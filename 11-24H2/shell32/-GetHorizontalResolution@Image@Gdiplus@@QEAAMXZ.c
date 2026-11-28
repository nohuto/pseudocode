/*
 * XREFs of ?GetHorizontalResolution@Image@Gdiplus@@QEAAMXZ @ 0x18042F7F4
 * Callers:
 *     ?GetResolution@CImageData@@UEAAJPEAK0@Z @ 0x18042F970 (-GetResolution@CImageData@@UEAAJPEAK0@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1804303A0 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

float __fastcall Gdiplus::Image::GetHorizontalResolution(Gdiplus::Image *this)
{
  int ImageHorizontalResolution; // eax
  float v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0.0;
  ImageHorizontalResolution = GdipGetImageHorizontalResolution(*((_QWORD *)this + 1), &v4);
  if ( ImageHorizontalResolution )
    *((_DWORD *)this + 4) = ImageHorizontalResolution;
  return v4;
}
