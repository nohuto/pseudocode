/*
 * XREFs of GreGetBitmapBitsSize
 * Callers:
 *     ?GrepIcmQueryBrushBitmap@@YAHAEAVXDCOBJ@@PEAUHBRUSH__@@PEAUtagBITMAPINFO@@PEAXPEAK4PEAH@Z
 *     ?xxxDIBtoBMP@@YAPEAUHBITMAP__@@PEAUtagBITMAPINFOHEADER@@PEAUHPALETTE__@@K@Z
 *     NtGdiCreateDIBSection
 *     NtGdiCreateSessionMappedDIBSection
 *     NtGdiGetDIBitsInternal
 *     NtGdiIcmBrushInfo
 * Callees:
 *     ?noOverflowCJSCAN@@YAKKGGK@Z
 */

__int64 __fastcall GreGetBitmapBitsSize(struct tagBITMAPINFO *a1)
{
  DWORD biCompression; // eax
  int v3; // ecx
  LONG biHeight; // r9d
  unsigned __int64 v5; // r8
  __int64 result; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // r8

  if ( a1->bmiHeader.biSize == 12 )
  {
    return noOverflowCJSCAN(
             LOWORD(a1->bmiHeader.biWidth),
             a1->bmiHeader.biHeight,
             HIWORD(a1->bmiHeader.biHeight),
             HIWORD(a1->bmiHeader.biWidth));
  }
  biCompression = a1->bmiHeader.biCompression;
  if ( biCompression > 0xA )
  {
    return a1->bmiHeader.biSizeImage;
  }
  v3 = 1033;
  if ( !_bittest(&v3, biCompression) )
  {
    return a1->bmiHeader.biSizeImage;
  }
  biHeight = a1->bmiHeader.biHeight;
  v5 = (((unsigned int)a1->bmiHeader.biWidth * a1->bmiHeader.biPlanes * (unsigned __int64)a1->bmiHeader.biBitCount + 31) >> 3) & 0x1FFFFFFFFFFFFFFCLL;
  result = 0LL;
  if ( v5 <= 0xFFFFFFFF )
  {
    v7 = (unsigned int)-biHeight;
    if ( biHeight >= 0 )
    {
      v7 = (unsigned int)biHeight;
    }
    v8 = v7 * v5;
    if ( v8 > 0xFFFFFFFF )
    {
      LODWORD(v8) = 0;
    }
    return (unsigned int)v8;
  }
  return result;
}
