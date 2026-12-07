/*
 * XREFs of ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ
 * Callers:
 *     ?Show@CViewSlider@@QEAAXPEAUIFolderView2@@PEBUtagRECT@@PEAUHWND__@@@Z
 * Callees:
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z
 *     ?SliderPosFromIconSize@@YAHHHHHH@Z
 *     ?SliderPosFromViewMode@@YAHIH@Z
 *     _o_log_0
 *     floor
 *     floorf
 */

void __fastcall CViewSlider::ComputeSnapSpotsAndSizes(HWND *this)
{
  int TextScaleFactorFromRegistry; // ebx
  int v3; // ebx
  int v4; // ebp
  int v5; // edi
  int v6; // ecx
  unsigned int v7; // edx
  int v8; // esi
  __int64 v9; // rax
  float v10; // xmm7_4
  double v11; // xmm8_8
  float v12; // xmm1_4
  float v13; // xmm0_4
  int v14; // eax
  int v15; // r8d
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rax
  int v19; // ecx
  int v20; // r8d
  __int64 v21; // rdx
  __int64 v22; // rax
  int v23; // ecx
  int v24; // r8d
  __int64 v25; // rdx
  __int64 v26; // rax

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
  v5 = 160 - v4;
  v6 = 0;
  v7 = 0;
  v8 = g_fMetricsCalculated;
  if ( !g_fMetricsCalculated )
  {
    goto LABEL_9;
  }
  v9 = 0LL;
  while ( v7 < 4 )
  {
    if ( v6 )
    {
      goto LABEL_13;
    }
    if ( g_rgnSnapSizes[v9] == 256 )
    {
      v3 = *(_DWORD *)((char *)&g_rguSnapSpots + v9 * 4);
      v6 = 1;
    }
    ++v7;
    ++v9;
  }
  if ( !v6 )
  {
LABEL_9:
    v10 = o_log_0(16.0);
    v11 = o_log_0(256.0) - v10;
    v12 = o_log_0(256.0);
    v13 = v11 / (float)(v12 - v10);
    v3 = 0;
    v14 = (int)floorf((float)(v13 * (float)v4) + (float)v5);
    if ( v14 > 0 )
    {
      v3 = v14;
    }
    if ( v3 >= 160 )
    {
      v3 = 160;
    }
  }
LABEL_13:
  v15 = 0;
  LODWORD(g_rguSnapSpots) = v3;
  v16 = 0;
  v17 = 0LL;
  if ( !v8 )
  {
    goto LABEL_21;
  }
  v18 = 0LL;
  while ( (unsigned int)v17 < 4 )
  {
    if ( v16 )
    {
      goto LABEL_22;
    }
    if ( g_rgnSnapSizes[v18] == 96 )
    {
      v15 = *(_DWORD *)((char *)&g_rguSnapSpots + v18 * 4);
      v16 = 1;
    }
    v17 = (unsigned int)(v17 + 1);
    ++v18;
  }
  if ( !v16 )
  {
LABEL_21:
    v15 = SliderPosFromIconSize(96, v17, v5);
  }
LABEL_22:
  v19 = 0;
  dword_180745714 = v15;
  v20 = 0;
  v21 = 0LL;
  if ( !v8 )
  {
    goto LABEL_30;
  }
  v22 = 0LL;
  while ( (unsigned int)v21 < 4 )
  {
    if ( v19 )
    {
      goto LABEL_31;
    }
    if ( g_rgnSnapSizes[v22] == 48 )
    {
      v20 = *(_DWORD *)((char *)&g_rguSnapSpots + v22 * 4);
      v19 = 1;
    }
    v21 = (unsigned int)(v21 + 1);
    ++v22;
  }
  if ( !v19 )
  {
LABEL_30:
    v20 = SliderPosFromIconSize(48, v21, v5);
  }
LABEL_31:
  v23 = 0;
  dword_180745718 = v20;
  v24 = 0;
  v25 = 0LL;
  if ( !v8 )
  {
    goto LABEL_39;
  }
  v26 = 0LL;
  while ( (unsigned int)v25 < 4 )
  {
    if ( v23 )
    {
      goto LABEL_40;
    }
    if ( g_rgnSnapSizes[v26] == 16 )
    {
      v24 = *(_DWORD *)((char *)&g_rguSnapSpots + v26 * 4);
      v23 = 1;
    }
    v25 = (unsigned int)(v25 + 1);
    ++v26;
  }
  if ( !v23 )
  {
LABEL_39:
    v24 = SliderPosFromIconSize(16, v25, v5);
  }
LABEL_40:
  dword_18074571C = v24;
  LODWORD(qword_180745720) = SliderPosFromViewMode(3, 16);
  HIDWORD(qword_180745720) = SliderPosFromViewMode(4, 16);
  dword_180745728 = SliderPosFromViewMode(6, 48);
  dword_18074572C = SliderPosFromViewMode(8, 32);
  g_fMetricsCalculated = 1;
}
