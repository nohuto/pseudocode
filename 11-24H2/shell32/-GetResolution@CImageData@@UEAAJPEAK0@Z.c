/*
 * XREFs of ?GetResolution@CImageData@@UEAAJPEAK0@Z @ 0x18042F970
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x180199368 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     ?GetFlags@Image@Gdiplus@@QEAAIXZ @ 0x18042F79C (-GetFlags@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetHorizontalResolution@Image@Gdiplus@@QEAAMXZ @ 0x18042F7F4 (-GetHorizontalResolution@Image@Gdiplus@@QEAAMXZ.c)
 *     ?GetVerticalResolution@Image@Gdiplus@@QEAAMXZ @ 0x18042FB78 (-GetVerticalResolution@Image@Gdiplus@@QEAAMXZ.c)
 */

__int64 __fastcall CImageData::GetResolution(Gdiplus::Image **this, unsigned int *a2, unsigned int *a3)
{
  int v7; // eax
  _DWORD *v8; // rdx
  __int64 v9; // rcx
  _DWORD *v10; // r8
  unsigned int v11; // esi
  __int16 Flags; // r12
  int HorizontalResolution; // r14d
  int VerticalResolution; // r15d
  HDC DC; // rax
  HDC v16; // rbp

  if ( !a2 && !a3 )
    return 2147942487LL;
  v7 = CImageData::_EnsureImage((CImageData *)this);
  v11 = v7;
  if ( a2 )
    *v8 = 0;
  if ( a3 )
    *v10 = 0;
  if ( v7 >= 0 )
  {
    Flags = Gdiplus::Image::GetFlags(*(Gdiplus::Image **)(v9 + 104));
    HorizontalResolution = (int)Gdiplus::Image::GetHorizontalResolution(this[13]);
    VerticalResolution = (int)Gdiplus::Image::GetVerticalResolution(this[13]);
    if ( !_(this + 18, &ImageFormatTIFF) || (Flags & 0x1000) == 0 || HorizontalResolution == VerticalResolution )
    {
      DC = GetDC(0LL);
      v16 = DC;
      if ( DC )
      {
        HorizontalResolution = GetDeviceCaps(DC, 88);
        VerticalResolution = GetDeviceCaps(v16, 90);
        ReleaseDC(0LL, v16);
      }
    }
    if ( a2 )
      *a2 = HorizontalResolution;
    if ( a3 )
      *a3 = VerticalResolution;
    if ( a2 && !*a2 || a3 && !*a3 )
      return (unsigned int)-2147467259;
  }
  return v11;
}
