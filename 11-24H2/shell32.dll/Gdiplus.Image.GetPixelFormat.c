/*
 * XREFs of ?GetPixelFormat@Image@Gdiplus@@QEAAHXZ
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z
 *     ?GetPixelFormat@CImageData@@UEAAJPEAH@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall Gdiplus::Image::GetPixelFormat(Gdiplus::Image *this)
{
  int ImagePixelFormat; // eax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  ImagePixelFormat = GdipGetImagePixelFormat(*((_QWORD *)this + 1), (__int64)&v4);
  if ( ImagePixelFormat )
  {
    *((_DWORD *)this + 4) = ImagePixelFormat;
  }
  return v4;
}
