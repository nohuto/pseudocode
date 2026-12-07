/*
 * XREFs of ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?s_CreateInstance@COperationStatusTileRateChart@@SAJKPEAVCChartView@@W4OPERATION_TYPE@@PEAUHWND__@@PEAPEAV1@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 *     ?_CanFitWaterlineCaption@COperationStatusTileRateChart@@AEAA_NXZ
 *     ?_CreateOverlay@COperationStatusTileRateChart@@AEAA_NPEAUHWND__@@@Z
 *     ?_CreateRefreshTimer@COperationStatusTileRateChart@@AEAAJXZ
 *     ?_IncreaseScale@COperationStatusTileRateChart@@AEAAXW4IncreaseScaleOptions@1@N@Z
 *     ?_InitializeAccessibilityHelper@COperationStatusTileRateChart@@AEAAJXZ
 *     ?_InitializeBaselineSeries@COperationStatusTileRateChart@@AEAAJXZ
 *     ?_InitializeColors@COperationStatusTileRateChart@@AEAAXXZ
 *     ?_InitializeProgressSeries@COperationStatusTileRateChart@@AEAAJXZ
 *     ?_InitializeRateSeries@COperationStatusTileRateChart@@AEAAJXZ
 *     ?_InitializeSmoothers@COperationStatusTileRateChart@@AEAAJXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SetDataAxis@COperationStatusTileRateChart@@AEAAJXZ
 *     ?_SetStyle@COperationStatusTileRateChart@@AEAAXXZ
 *     ?_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ
 *     ?AllowDarkModeForWindow@SetDarkModeForWindows@@QEAAJPEAUHWND__@@_NK@Z
 *     ?GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 */

__int64 __fastcall COperationStatusTileRateChart::_Initialize(COperationStatusTileRateChart *this, HWND hWnd)
{
  HWND v4; // rcx
  int v5; // eax
  COperationStatusTileRateChart *v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  int RefreshTimer; // eax
  HRESULT v11; // eax
  __int64 v12; // rcx
  unsigned __int8 v13; // al
  int SystemFont; // eax
  int v15; // eax
  bool CanFitWaterlineCaption; // al
  HWND v17; // rcx
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v22; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (HWND)*((_QWORD *)this + 3);
  if ( !v4 || !IsWindow(v4) )
  {
    v9 = 4720LL;
    goto LABEL_25;
  }
  v5 = COperationStatusTileRateChart::_InitializeAccessibilityHelper(this);
  v7 = v5;
  if ( v5 < 0 )
  {
    v8 = (unsigned int)v5;
    v9 = 4723LL;
LABEL_26:
    wil::details::in1diag3::_Log_Hr(retaddr, v9, (__int64)"shell\\shell32\\operationstatusmgr.cpp", (const char *)v8);
    return v7;
  }
  RefreshTimer = COperationStatusTileRateChart::_CreateRefreshTimer(v6);
  v7 = RefreshTimer;
  if ( RefreshTimer < 0 )
  {
    v8 = (unsigned int)RefreshTimer;
    v9 = 4726LL;
    goto LABEL_26;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    SetDarkModeForWindows::AllowDarkModeForWindow(
      (COperationStatusTileRateChart *)((char *)this + 2096),
      *((_QWORD *)this + 3),
      1,
      3u);
    v11 = SetWindowTheme(*((HWND *)this + 3), L"Explorer", 0LL);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4731LL,
        (__int64)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v11);
    }
    v13 = ShouldAppsUseDarkMode(v12);
    SendMessageW(*((HWND *)this + 3), 0x31Au, (v13 ^ 1LL) - 4, 3LL);
  }
  COperationStatusTileRateChart::_UpdateChartViewThemeState(this);
  COperationStatusTileRateChart::_InitializeColors(this);
  if ( !COperationStatusTileRateChart::_CreateOverlay(this, hWnd) )
  {
    v9 = 4741LL;
LABEL_25:
    v8 = 2147500037LL;
    v7 = -2147467259;
    goto LABEL_26;
  }
  v7 = 0;
  SendMessageW(*((HWND *)this + 3), 0x409u, 0LL, 1LL);
  COperationStatusTileRateChart::_SetStyle(this);
  SystemFont = COperationStatusTileRateChart::GetSystemFont(this, (HFONT *)this + 5);
  if ( SystemFont < 0 )
  {
    v8 = (unsigned int)SystemFont;
    v9 = 4745LL;
    goto LABEL_26;
  }
  v15 = COperationStatusTileRateChart::_InitializeSmoothers((struct CPhysicsSmoother **)this);
  v7 = v15;
  if ( v15 < 0 )
  {
    v8 = (unsigned int)v15;
    v9 = 4748LL;
    goto LABEL_26;
  }
  CanFitWaterlineCaption = COperationStatusTileRateChart::_CanFitWaterlineCaption(this);
  v17 = (HWND)*((_QWORD *)this + 3);
  *((_BYTE *)this + 64) = CanFitWaterlineCaption;
  v22 = 100;
  SHLogicalToPhysicalDPI(v17, 0LL, &v22);
  COperationStatusTileRateChart::_IncreaseScale((double *)this, 0, (double)v22);
  v18 = COperationStatusTileRateChart::_SetDataAxis((HWND *)this);
  v7 = v18;
  if ( v18 < 0 )
  {
    v8 = (unsigned int)v18;
    v9 = 4755LL;
    goto LABEL_26;
  }
  v19 = COperationStatusTileRateChart::_InitializeProgressSeries(this);
  v7 = v19;
  if ( v19 < 0 )
  {
    v8 = (unsigned int)v19;
    v9 = 4758LL;
    goto LABEL_26;
  }
  v20 = COperationStatusTileRateChart::_InitializeRateSeries(this);
  v7 = v20;
  if ( v20 < 0 )
  {
    v8 = (unsigned int)v20;
    v9 = 4761LL;
    goto LABEL_26;
  }
  return (unsigned int)COperationStatusTileRateChart::_InitializeBaselineSeries((LPARAM *)this);
}
