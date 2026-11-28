/*
 * XREFs of ?SliderPosFromIconSize@@YAHHHHHH@Z @ 0x180361AD4
 * Callers:
 *     ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ @ 0x180360C18 (-ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ.c)
 *     ?SliderPosFromViewMode@@YAHIH@Z @ 0x180361B90 (-SliderPosFromViewMode@@YAHIH@Z.c)
 * Callees:
 *     floorf @ 0x18023779C (floorf.c)
 *     _o_log_0 @ 0x1802377B4 (_o_log_0.c)
 */

__int64 __fastcall SliderPosFromIconSize(int a1, __int64 a2, int a3)
{
  float v5; // xmm6_4
  double v6; // xmm7_8
  unsigned int v7; // ebx
  float v8; // xmm1_4
  float v9; // xmm0_4
  int v10; // ecx

  v5 = o_log_0(16.0);
  v6 = o_log_0((double)a1) - v5;
  v7 = 160;
  v8 = o_log_0(256.0);
  v9 = v6 / (float)(v8 - v5);
  v10 = (int)floorf((float)(v9 * (float)(160 - a3)) + (float)a3);
  if ( v10 <= 0 )
    v10 = 0;
  if ( v10 < 160 )
    return (unsigned int)v10;
  return v7;
}
