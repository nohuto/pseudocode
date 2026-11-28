/*
 * XREFs of ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ @ 0x1803C1B60
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803BFBF0 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ @ 0x180143B68 (-_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ @ 0x1801B7DE4 (-_UpdateProgressThemeState@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z @ 0x1801E13E0 (-GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x18020DB80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@deta.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x1803C90F8 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 */

void __fastcall COperationStatusTileRateChart::ThemeChange(COperationStatusTileRateChart *this)
{
  void *v2; // rcx
  unsigned int *v3; // rdi
  HRESULT ThemeColor; // eax
  HRESULT v5; // eax
  unsigned int BackgroundStdColor; // eax
  __int64 v7; // rax
  DirectUI::Element *v8; // rcx
  unsigned int ForegroundStdColor; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  COperationStatusTileRateChart::_UpdateChartViewThemeState(this);
  COperationStatusTileRateChart::_UpdateProgressThemeState(this);
  v2 = (void *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    DeleteObject(v2);
    *((_QWORD *)this + 5) = 0LL;
  }
  COperationStatusTileRateChart::GetSystemFont(this, (HFONT *)this + 5);
  v3 = (unsigned int *)((char *)this + 200);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    ThemeColor = GetThemeColor(*((HTHEME *)this + 185), 1, 0, 3802, (COLORREF *)this + 50);
    if ( ThemeColor < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x118E,
        (int)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)ThemeColor);
    v5 = GetThemeColor(*((HTHEME *)this + 185), 1, 0, 3803, (COLORREF *)this + 51);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x118F,
        (int)"shell\\shell32\\operationstatusmgr.cpp",
        (const char *)(unsigned int)v5);
  }
  else
  {
    BackgroundStdColor = DirectUI::Element::GetBackgroundStdColor(*((DirectUI::Element **)this + 1));
    v7 = ARGBColorFromEnumI(BackgroundStdColor);
    v8 = (DirectUI::Element *)*((_QWORD *)this + 1);
    *v3 = v7 & 0xFFFFFF;
    ForegroundStdColor = DirectUI::Element::GetForegroundStdColor(v8);
    *((_DWORD *)this + 51) = ARGBColorFromEnumI(ForegroundStdColor) & 0xFFFFFF;
  }
  COperationStatusTileRateChart::_UpdateColors(this, *((_DWORD *)this + 515), *v3);
  COperationStatusTileRateChart::_RefreshCore((HWND *)this, *((_BYTE *)this + 2029) != 0 ? 2 : 0);
}
