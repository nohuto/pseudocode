/*
 * XREFs of ?_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z
 *     ?_ProcessDPIChangedEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z
 *     ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ
 */

void __fastcall COperationStatusTileRateChart::_UpdateChartViewThemeState(COperationStatusTileRateChart *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 183);
  if ( v2 )
  {
    CloseThemeData(v2);
    *((_QWORD *)this + 183) = 0LL;
  }
  *((_QWORD *)this + 183) = OpenThemeData(*((HWND *)this + 3), L"CHARTVIEW");
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
  {
    v3 = (void *)*((_QWORD *)this + 185);
    if ( v3 )
    {
      CloseThemeData(v3);
      *((_QWORD *)this + 185) = 0LL;
    }
    *((_QWORD *)this + 185) = OpenThemeData(*((HWND *)this + 3), L"TASKDIALOG");
  }
}
