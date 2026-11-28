/*
 * XREFs of ?GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z @ 0x180437D5C
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180113480 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z @ 0x180438C60 (-_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z.c)
 *     ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z @ 0x180438F30 (-_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall Gdiplus::Image::GetPropertyItemSize(Gdiplus::Image *this, __int64 a2)
{
  int PropertyItemSize; // eax
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0;
  PropertyItemSize = GdipGetPropertyItemSize(*((_QWORD *)this + 1), a2, &v5);
  if ( PropertyItemSize )
    *((_DWORD *)this + 4) = PropertyItemSize;
  return v5;
}
