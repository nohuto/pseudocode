/*
 * XREFs of ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ @ 0x180360C18
 * Callers:
 *     ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z @ 0x1803619A0 (-Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x1800CA8EC (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800CFAC0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x1801D5E2C (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 *     floor @ 0x180237790 (floor.c)
 *     floorf @ 0x18023779C (floorf.c)
 *     _o_log_0 @ 0x1802377B4 (_o_log_0.c)
 *     ?SliderPosFromIconSize@@YAHHHHHH@Z @ 0x180361AD4 (-SliderPosFromIconSize@@YAHHHHHH@Z.c)
 *     ?SliderPosFromViewMode@@YAHIH@Z @ 0x180361B90 (-SliderPosFromViewMode@@YAHIH@Z.c)
 */

void __fastcall CViewSlider::ComputeSnapSpotsAndSizes(HWND *this)
{
  int TextScaleFactorFromRegistry; // ebx
  int v3; // ebx
  int v4; // ebp
  int v5; // r9d
  int v6; // edi
  int v7; // ecx
  unsigned int v8; // edx
  int v9; // esi
  __int64 v10; // rax
  float v11; // xmm7_4
  double v12; // xmm8_8
  float v13; // xmm1_4
  float v14; // xmm0_4
  int v15; // eax
  int v16; // r8d
  int v17; // ecx
  unsigned int v18; // edx
  __int64 v19; // rax
  int v20; // ecx
  int v21; // r8d
  unsigned int v22; // edx
  __int64 v23; // rax
  int v24; // ecx
  int v25; // r8d
  unsigned int v26; // edx
  __int64 v27; // rax
  int v28; // [rsp+20h] [rbp-58h]

  g_fMetricsCalculated = 0;
  g_sButton = (struct tagSIZE)0x1E0000007DLL;
  g_sSlider = (struct tagSIZE)0xFF0000001BLL;
  g_sDefaultDropDown = (struct tagSIZE)0x1090000009ELL;
  g_nButtonPadding = 8;
  g_nStartX = 7;
  g_nSliderTop = 5;
  TextScaleFactorFromRegistry = AccessibilityHelpers::GetTextScaleFactorFromRegistry((AccessibilityHelpers *)this);
  g_sButton.cy = MulDiv(g_sButton.cy, TextScaleFactorFromRegistry, 100);
  g_sSlider.cy = MulDiv(g_sSlider.cy, TextScaleFactorFromRegistry, 100);
  g_sDefaultDropDown.cy = MulDiv(g_sDefaultDropDown.cy, TextScaleFactorFromRegistry, 100);
  g_nButtonPadding = MulDiv(g_nButtonPadding, TextScaleFactorFromRegistry, 100);
  g_nStartX = MulDiv(g_nStartX, TextScaleFactorFromRegistry, 100);
  g_nSliderTop = MulDiv(g_nSliderTop, TextScaleFactorFromRegistry, 100);
  SHLogicalToPhysicalDPI(this[5], &g_sButton);
  SHLogicalToPhysicalDPI(this[5], &g_sSlider);
  SHLogicalToPhysicalDPI(this[5], &g_sDefaultDropDown);
  SHLogicalToPhysicalDPI(this[5], &g_nButtonPadding, 0LL);
  SHLogicalToPhysicalDPI(this[5], &g_nStartX, 0LL);
  SHLogicalToPhysicalDPI(this[5], 0LL, &g_nSliderTop);
  v3 = 0;
  v4 = (int)floor(78.40000000000001);
  v6 = 160 - v4;
  v7 = 0;
  v8 = 0;
  v9 = g_fMetricsCalculated;
  if ( !g_fMetricsCalculated )
    goto LABEL_9;
  v10 = 0LL;
  while ( v8 < 4 )
  {
    if ( v7 )
      goto LABEL_13;
    if ( *(_DWORD *)((char *)&g_rgnSnapSizes + v10) == 256 )
    {
      v3 = *(_DWORD *)((char *)&g_rguSnapSpots + v10);
      v7 = 1;
    }
    ++v8;
    v10 += 4LL;
  }
  if ( !v7 )
  {
LABEL_9:
    v11 = o_log_0(16.0);
    v12 = o_log_0(256.0) - v11;
    v13 = o_log_0(256.0);
    v14 = v12 / (float)(v13 - v11);
    v3 = 0;
    v15 = (int)floorf((float)(v14 * (float)v4) + (float)v6);
    if ( v15 > 0 )
      v3 = v15;
    if ( v3 >= 160 )
      v3 = 160;
  }
LABEL_13:
  v16 = 0;
  LODWORD(g_rguSnapSpots) = v3;
  v17 = 0;
  v18 = 0;
  if ( !v9 )
    goto LABEL_21;
  v19 = 0LL;
  while ( v18 < 4 )
  {
    if ( v17 )
      goto LABEL_22;
    if ( *(_DWORD *)((char *)&g_rgnSnapSizes + v19) == 96 )
    {
      v16 = *(_DWORD *)((char *)&g_rguSnapSpots + v19);
      v17 = 1;
    }
    ++v18;
    v19 += 4LL;
  }
  if ( !v17 )
LABEL_21:
    v16 = SliderPosFromIconSize(96, v18, v6, v5, v28);
LABEL_22:
  v20 = 0;
  dword_180745714 = v16;
  v21 = 0;
  v22 = 0;
  if ( !v9 )
    goto LABEL_30;
  v23 = 0LL;
  while ( v22 < 4 )
  {
    if ( v20 )
      goto LABEL_31;
    if ( *(_DWORD *)((char *)&g_rgnSnapSizes + v23) == 48 )
    {
      v21 = *(_DWORD *)((char *)&g_rguSnapSpots + v23);
      v20 = 1;
    }
    ++v22;
    v23 += 4LL;
  }
  if ( !v20 )
LABEL_30:
    v21 = SliderPosFromIconSize(48, v22, v6, v5, v28);
LABEL_31:
  v24 = 0;
  dword_180745718 = v21;
  v25 = 0;
  v26 = 0;
  if ( !v9 )
    goto LABEL_39;
  v27 = 0LL;
  while ( v26 < 4 )
  {
    if ( v24 )
      goto LABEL_40;
    if ( *(_DWORD *)((char *)&g_rgnSnapSizes + v27) == 16 )
    {
      v25 = *(_DWORD *)((char *)&g_rguSnapSpots + v27);
      v24 = 1;
    }
    ++v26;
    v27 += 4LL;
  }
  if ( !v24 )
LABEL_39:
    v25 = SliderPosFromIconSize(16, v26, v6, v5, v28);
LABEL_40:
  dword_18074571C = v25;
  LODWORD(qword_180745720) = SliderPosFromViewMode(3u, 16);
  HIDWORD(qword_180745720) = SliderPosFromViewMode(4u, 16);
  dword_180745728 = SliderPosFromViewMode(6u, 48);
  dword_18074572C = SliderPosFromViewMode(8u, 32);
  g_fMetricsCalculated = 1;
}
