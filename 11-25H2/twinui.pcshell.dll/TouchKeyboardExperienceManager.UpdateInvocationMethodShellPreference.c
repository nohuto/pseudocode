/*
 * XREFs of ?UpdateInvocationMethodShellPreference@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callers:
 *     _lambda_535cda81f56102f1b27ac51931f97a4c_::operator()
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InvokeIsPrimaryViewInvokedBySystemButton@TabTipAdapter@KeyboardHosting@@QEAA_NXZ
 *     ?IsManagedByOrganization@?$consume_Windows_Internal_Shell_TouchKeyboard_ITapInvokeSetting@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?RememberInputAppRequestedShow@InvocationMethodTracker@KeyboardHosting@@QEAA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@_NW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@0@Z
 *     ?SetShellPreference@TabTipAdapter@KeyboardHosting@@QEAAJPEAUHSTRING__@@0@Z
 *     ?View@?$consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs@UIViewVisibilityChangedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 */

void __fastcall TouchKeyboardExperienceManager::UpdateInvocationMethodShellPreference(
        TouchKeyboardExperienceManager *this)
{
  RTL_SRWLOCK *v2; // rsi
  __int64 *v3; // rbx
  char IsManagedByOrganization; // di
  char v5; // al
  KeyboardHosting::TabTipAdapter *v6; // rbx
  int v7; // eax
  HSTRING v8; // [rsp+30h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-30h] BYREF
  HSTRING v10; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (RTL_SRWLOCK *)*((_QWORD *)this + 275);
  v3 = (__int64 *)((char *)this + 2176);
  IsManagedByOrganization = winrt::impl::consume_Windows_Internal_Shell_TouchKeyboard_ITapInvokeSetting<winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting>::IsManagedByOrganization((__int64 *)this + 272);
  LODWORD(v3) = winrt::impl::consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs<winrt::WindowsUdk::UI::Shell::IViewVisibilityChangedEventArgs>::View(v3);
  v5 = KeyboardHosting::TabTipAdapter::InvokeIsPrimaryViewInvokedBySystemButton(*((KeyboardHosting::TabTipAdapter **)this
                                                                                + 72));
  KeyboardHosting::InvocationMethodTracker::RememberInputAppRequestedShow(
    v2,
    (const wchar_t **)&hstringHeader,
    v5,
    (int)v3,
    IsManagedByOrganization);
  if ( *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] )
  {
    winrt::hstring::hstring((struct winrt::impl::shared_hstring_header **)&v8, (__int64)&hstringHeader);
    v6 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 72);
    v10 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"InvocationMethod", 0x11u, 0x10u);
    v7 = KeyboardHosting::TabTipAdapter::SetShellPreference(v6, v10, v8);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        6634LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v8);
  }
}
