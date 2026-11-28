/*
 * XREFs of ?_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ @ 0x180143B68
 * Callers:
 *     ?_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z @ 0x180143384 (-_Initialize@COperationStatusTileRateChart@@AEAAJPEAUHWND__@@@Z.c)
 *     ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ @ 0x1803C1B60 (-ThemeChange@COperationStatusTileRateChart@@QEAAXXZ.c)
 *     ?_ProcessDPIChangedEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x1803C71B4 (-_ProcessDPIChangedEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAA_NXZ @ 0x18020DB80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@deta.c)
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
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetImpl'::`2'::impl) )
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
