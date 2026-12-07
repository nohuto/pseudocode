/*
 * XREFs of ?stoi@std@@YAHAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@PEA_KH@Z
 * Callers:
 *     ?GetForLaunchUri@LaunchUriData@implementation@Shell@Internal@Windows@winrt@@SA?AV?$unique_ptr@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@AEBUUri@Foundation@56@@Z
 *     ?GetInvokeTypeFromContextAndAnimationProperties@DashboardManager@implementation@Shell@Internal@Windows@winrt@@AEAAXUhstring@6@UShellViewAnimationProperties@3UI@WindowsUdk@6@AEAV?$optional@W4DashboardInvokeType@Dashboard@Shell@UI@WindowsUdk@winrt@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?GetTargetAppExtensionHelper@CopilotHotkeyManager@@AEAA?AUPropertyDetails@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPropertySet@Collections@Foundation@Windows@winrt@@@Z
 *     _lambda_a633ee89d8cf9a236f931c9a8239c1eb_::operator()
 *     _lambda_c7290c30ec47d7757cb91e8c530bb00f_::operator()
 *     GetColorFromColorString
 *     KeyboardHosting::_anonymous_namespace_::GetColorFromColorString
 * Callees:
 *     <none>
 */

int __fastcall std::stoi(wchar_t *String, wchar_t *a2)
{
  _DWORD *v3; // rax
  _DWORD *v4; // rdi
  int result; // eax
  wchar_t *EndPtr; // [rsp+38h] [rbp+10h] BYREF

  EndPtr = a2;
  v3 = (_DWORD *)_o__errno();
  v4 = v3;
  if ( *((_QWORD *)String + 3) > 7uLL )
  {
    String = *(wchar_t **)String;
  }
  EndPtr = 0LL;
  *v3 = 0;
  result = wcstol(String, &EndPtr, 10);
  if ( String == EndPtr )
  {
    result = std::_Xinvalid_argument((__int64)"invalid stoi argument");
    __debugbreak();
  }
  if ( *v4 == 34 )
  {
    result = std::_Xout_of_range((__int64)"stoi argument out of range");
    __debugbreak();
  }
  return result;
}
