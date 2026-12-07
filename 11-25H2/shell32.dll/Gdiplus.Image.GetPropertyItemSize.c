/*
 * XREFs of ?GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z
 * Callers:
 *     ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z
 *     ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z
 *     ?Decode@CImageData@@UEAAJKKK@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall Gdiplus::Image::GetPropertyItemSize(Gdiplus::Image *this, __int64 a2)
{
  int PropertyItemSize; // eax
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  PropertyItemSize = GdipGetPropertyItemSize(*((_QWORD *)this + 1), a2, (__int64)&v5);
  if ( PropertyItemSize )
  {
    *((_DWORD *)this + 4) = PropertyItemSize;
  }
  return v5;
}
