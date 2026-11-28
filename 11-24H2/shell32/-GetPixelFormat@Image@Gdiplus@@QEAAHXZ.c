/*
 * XREFs of ?GetPixelFormat@Image@Gdiplus@@QEAAHXZ @ 0x180119430
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180118D40 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?GetPixelFormat@CImageData@@UEAAJPEAH@Z @ 0x18042F870 (-GetPixelFormat@CImageData@@UEAAJPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall Gdiplus::Image::GetPixelFormat(Gdiplus::Image *this)
{
  int ImagePixelFormat; // eax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  ImagePixelFormat = GdipGetImagePixelFormat(*((_QWORD *)this + 1), &v4);
  if ( ImagePixelFormat )
    *((_DWORD *)this + 4) = ImagePixelFormat;
  return v4;
}
