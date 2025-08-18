#include <iostream>
#include <opencv2/opencv.hpp>

using namespace cv;
using namespace std;

int main(int argc, char *argv[])
{
    //读取图片
   Mat img = imread("C:/Users/cole/Pictures/cole.jpg");
   imshow("1",img);
   //转换hsv格式
   Mat hsv;
   cvtColor(img,hsv,COLOR_BGR2HSV);
   imshow("2",hsv);
   //截取范围抠图
   Mat mask;
   inRange(hsv,Scalar(100,43,46),Scalar(124,255,255),mask);
   imshow("3",mask);
   //取反
   bitwise_not(mask,mask);
   imshow("4",mask);
   //生成底片
   Mat redback = Mat::zeros(img.size(),img.type());
   redback =Scalar(0,0,220);//bgr
   imshow("5",redback);
   //图片拷贝
   img.copyTo(redback,mask);
   imshow("6",redback);

   waitKey(0);
   return 0;
}
