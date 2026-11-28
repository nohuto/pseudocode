/*
 * XREFs of ?SliderPosFromViewMode@@YAHIH@Z @ 0x180361B90
 * Callers:
 *     ?_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z @ 0x18018BF30 (-_OnCreate@CViewSlider@@AEAA_JPEAUHWND__@@@Z.c)
 *     ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ @ 0x180360C18 (-ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ.c)
 *     ?ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z @ 0x180362148 (-ViewModeFromSliderPos@@YAHHPEAW4FOLDERVIEWMODE@@PEAHH@Z.c)
 *     ?_MouseWheel@@YAJPEAUIUnknown@@H@Z @ 0x180362698 (-_MouseWheel@@YAJPEAUIUnknown@@H@Z.c)
 * Callees:
 *     floor @ 0x180237790 (floor.c)
 *     ?SliderPosFromIconSize@@YAHHHHHH@Z @ 0x180361AD4 (-SliderPosFromIconSize@@YAHHHHHH@Z.c)
 */

__int64 __fastcall SliderPosFromViewMode(int a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  double v10; // xmm0_8
  int v11; // ecx
  __int64 v12; // rdx
  __int64 v13; // rax
  double v14; // xmm0_8

  v2 = 0;
  v4 = a1 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( !v6 )
      {
        v14 = DOUBLE_99_2;
        return (unsigned int)(160 - (int)floor(v14));
      }
      v7 = v6 - 1;
      if ( !v7 )
      {
        v14 = DOUBLE_120_0;
        return (unsigned int)(160 - (int)floor(v14));
      }
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 != 1 )
            return v2;
          goto LABEL_8;
        }
        v14 = DOUBLE_140_8;
        return (unsigned int)(160 - (int)floor(v14));
      }
    }
  }
LABEL_8:
  v10 = floor(78.40000000000001);
  v11 = 0;
  v12 = 0LL;
  if ( !g_fMetricsCalculated )
    return (unsigned int)SliderPosFromIconSize(a2, v12, 160 - (int)v10);
  v13 = 0LL;
  while ( (unsigned int)v12 < 4 )
  {
    if ( v11 )
      return v2;
    if ( a2 == *(_DWORD *)((char *)&g_rgnSnapSizes + v13) )
    {
      v2 = *(_DWORD *)((char *)&g_rguSnapSpots + v13);
      v11 = 1;
    }
    v12 = (unsigned int)(v12 + 1);
    v13 += 4LL;
  }
  if ( !v11 )
    return (unsigned int)SliderPosFromIconSize(a2, v12, 160 - (int)v10);
  return v2;
}
