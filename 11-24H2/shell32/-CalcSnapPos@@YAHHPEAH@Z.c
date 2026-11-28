/*
 * XREFs of ?CalcSnapPos@@YAHHPEAH@Z @ 0x180360BA0
 * Callers:
 *     ?ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z @ 0x180362148 (-ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CalcSnapPos(unsigned int a1, unsigned int *a2)
{
  int v2; // r8d
  unsigned int near **v3; // r11
  unsigned int v4; // r9d
  unsigned int v5; // r10d
  int v6; // eax

  v2 = -1;
  v3 = &g_rguSnapSpots;
  *a2 = -1;
  v4 = 0;
  v5 = a1;
  while ( v2 < 0 )
  {
    v6 = *(_DWORD *)v3 - a1;
    if ( v6 < 0 )
      v6 = a1 - *(_DWORD *)v3;
    if ( (float)(7.0 / (float)g_sSlider.cy) >= (float)((float)v6 / 160.0) )
    {
      v2 = *(_DWORD *)v3;
      *a2 = v4;
    }
    ++v4;
    v3 = (unsigned int near **)((char *)v3 + 4);
    if ( v4 >= 8 )
    {
      if ( v2 < 0 )
        return v5;
      return (unsigned int)v2;
    }
  }
  return (unsigned int)v2;
}
