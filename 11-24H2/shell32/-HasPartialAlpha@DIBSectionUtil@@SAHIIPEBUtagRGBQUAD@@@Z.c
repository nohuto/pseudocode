/*
 * XREFs of ?HasPartialAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z @ 0x1805377FC
 * Callers:
 *     ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z @ 0x180537A8C (-RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall DIBSectionUtil::HasPartialAlpha(unsigned int a1, unsigned int a2, const struct tagRGBQUAD *a3)
{
  BOOL v3; // r9d
  BOOL v4; // r10d
  unsigned __int64 v5; // r11
  unsigned int v6; // eax
  BYTE *p_rgbReserved; // rcx
  BYTE *v8; // rdx
  unsigned int v9; // eax

  v3 = 0;
  v4 = 0;
  v5 = a2 * (unsigned __int64)a1;
  if ( v5 <= 0xFFFFFFFF )
  {
    v6 = 0;
    if ( (_DWORD)v5 )
    {
      p_rgbReserved = &a3->rgbReserved;
      v8 = &a3->rgbReserved;
      while ( !v4 )
      {
        v4 = *v8 != 0;
        ++v6;
        v8 += 4;
        if ( v6 >= (unsigned int)v5 )
        {
          if ( !v4 )
            return v3;
          break;
        }
      }
      v9 = 0;
      do
      {
        if ( v3 )
          break;
        v3 = *p_rgbReserved != 0xFFu;
        ++v9;
        p_rgbReserved += 4;
      }
      while ( v9 < (unsigned int)v5 );
    }
  }
  return v3;
}
