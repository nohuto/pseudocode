/*
 * XREFs of ??$box_value@_N$0A@@winrt@@YA?AUIInspectable@Foundation@Windows@0@AEB_N@Z
 * Callers:
 *     ?HandleCloseWindow@SwitcherCommandingBridge@@AEAA?AUValueSet@Collections@Foundation@Windows@winrt@@AEBU?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@3456@@Z
 *     ?HandleSwitchToWindow@SwitcherCommandingBridge@@AEAA?AUValueSet@Collections@Foundation@Windows@winrt@@AEBU?$IMapView@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@3456@@Z
 *     ?InvokeSystemComposer@CopilotHotkeyManager@@QEAAXPEBG@Z
 *     ?MarshalObjectToPropertySet@SearchAppActivatedEventArgs@implementation@Shell@UI@WindowsUdk@winrt@@QEAAXAEBUPropertySet@Collections@Foundation@Windows@6@@Z
 *     ?SetDashboardButtonEnabled@DashboardTaskbarSettings@@YAX_N@Z
 *     UnderlayInstance::OnInitializingAsync$_ResumeCoro$1
 * Callees:
 *     ?make@?$reference_traits@_N@impl@winrt@@SA@_N@Z
 */

__int64 *__fastcall winrt::box_value<bool,0>(__int64 *a1, char *a2)
{
  winrt::impl::reference_traits<bool>::make(a1, *a2);
  return a1;
}
