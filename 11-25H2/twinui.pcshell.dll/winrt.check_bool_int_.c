/*
 * XREFs of ??$check_bool@H@winrt@@YAHHAEBUslim_source_location@impl@0@@Z
 * Callers:
 *     ?ExtractMonitorInfo@SearchAppPositionerHelpers@@YA?AUMonitorInfo@@AEBUtagRECT@@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Z
 *     ?StartXamlExplorerHostThread@SnapFlyoutHost@@AEAAXV?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?StartXamlHostThread@SharedDesktopBackgroundVisualHost@@AEAA_NXZ
 *     ?XamlHostThreadStartProc@SharedDesktopBackgroundVisualHost@@AEAAXXZ
 *     _lambda_0c8890f986995415a854c044c041a5fc_::_lambda_invoker_cdecl_
 * Callees:
 *     ?throw_last_error@winrt@@YAXAEBUslim_source_location@impl@1@@Z
 */

__int64 __fastcall winrt::check_bool<int>(unsigned int a1, winrt *a2)
{
  if ( !a1 )
  {
    winrt::throw_last_error(a2, a2);
  }
  return a1;
}
