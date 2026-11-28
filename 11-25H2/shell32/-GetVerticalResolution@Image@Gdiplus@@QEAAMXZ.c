/*
 * XREFs of ?GetVerticalResolution@Image@Gdiplus@@QEAAMXZ @ 0x180437FF8
 * Callers:
 *     ?GetResolution@CImageData@@UEAAJPEAK0@Z @ 0x180437DF0 (-GetResolution@CImageData@@UEAAJPEAK0@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x180438820 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

float __fastcall Gdiplus::Image::GetVerticalResolution(Gdiplus::Image *this)
{
  int ImageVerticalResolution; // eax
  float v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0.0;
  ImageVerticalResolution = GdipGetImageVerticalResolution(*((_QWORD *)this + 1), &v4);
  if ( ImageVerticalResolution )
    *((_DWORD *)this + 4) = ImageVerticalResolution;
  return v4;
}
