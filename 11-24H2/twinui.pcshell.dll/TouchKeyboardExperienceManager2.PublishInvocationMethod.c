/*
 * XREFs of ?PublishInvocationMethod@TouchKeyboardExperienceManager2@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?InvokeIsPrimaryViewInvokedBySystemButton@TabTipAdapter@KeyboardHosting@@QEAA_NXZ
 *     ?IsManagedByOrganization@?$consume_Windows_Internal_Shell_TouchKeyboard_ITapInvokeSetting@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?UpdateInvocationMethodShellPreference@InvocationMethodTracker@KeyboardHosting@@QEAAXAEAUIShellPreferenceSink@2@_NW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@1@Z
 *     ?View@?$consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs@UIViewVisibilityChangedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 */

void __fastcall TouchKeyboardExperienceManager2::PublishInvocationMethod(TouchKeyboardExperienceManager2 *this)
{
  char v2; // bl
  KeyboardHosting::TabTipAdapter **v3; // r14
  __int64 *v4; // r15
  char v5; // di
  RTL_SRWLOCK *v6; // rsi
  char IsManagedByOrganization; // di
  int v8; // ebx
  char v9; // al
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  LODWORD(v10) = 0;
  v3 = (KeyboardHosting::TabTipAdapter **)((char *)this + 88);
  if ( *((_QWORD *)this + 20)
    && *v3
    && (v10 = 0LL,
        v4 = (__int64 *)((char *)this + 128),
        v2 = 1,
        !winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 16, &v10)) )
  {
    v5 = 0;
  }
  else
  {
    v5 = 1;
    v4 = (__int64 *)((char *)this + 128);
  }
  if ( (v2 & 1) != 0 && v10 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v10);
  }
  if ( !v5 )
  {
    v6 = (RTL_SRWLOCK *)*((_QWORD *)this + 20);
    IsManagedByOrganization = winrt::impl::consume_Windows_Internal_Shell_TouchKeyboard_ITapInvokeSetting<winrt::Windows::Internal::Shell::TouchKeyboard::ITapInvokeSetting>::IsManagedByOrganization(v4);
    v8 = winrt::impl::consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs<winrt::WindowsUdk::UI::Shell::IViewVisibilityChangedEventArgs>::View(v4);
    v9 = KeyboardHosting::TabTipAdapter::InvokeIsPrimaryViewInvokedBySystemButton(*v3);
    KeyboardHosting::InvocationMethodTracker::UpdateInvocationMethodShellPreference(
      v6,
      (__int64)this - 8,
      v9,
      v8,
      IsManagedByOrganization);
  }
}
