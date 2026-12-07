/*
 * XREFs of ?GetFrameCount@Image@Gdiplus@@QEAAIPEBU_GUID@@@Z
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall Gdiplus::Image::GetFrameCount(Gdiplus::Image *this, const struct _GUID *a2)
{
  int FrameCount; // eax
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  FrameCount = GdipImageGetFrameCount(*((_QWORD *)this + 1), (__int64)a2, (__int64)&v5);
  if ( FrameCount )
  {
    *((_DWORD *)this + 4) = FrameCount;
  }
  return v5;
}
