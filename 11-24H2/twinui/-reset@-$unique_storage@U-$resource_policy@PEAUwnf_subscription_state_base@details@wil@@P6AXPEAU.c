/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x180046994
 * Callers:
 *     ?v_OnUnsubscribeFromServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x180046960 (-v_OnUnsubscribeFromServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180047130 (-UnsubscribeFromServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Destroy@LauncherContract@@UEAAXXZ @ 0x180110A40 (-Destroy@LauncherContract@@UEAAXXZ.c)
 *     ?UnsubscribeFromServices@EnterpriseChromeServiceProvider@@UEAAJPEAUIServiceProvider@@@Z @ 0x1801DB6C0 (-UnsubscribeFromServices@EnterpriseChromeServiceProvider@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?v_OnUnsubscribeFromServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x18027CFD0 (-v_OnUnsubscribeFromServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@StoreFrontHelper@@UEAAJPEAUIServiceProvider@@@Z @ 0x18034A800 (-UnsubscribeFromServices@StoreFrontHelper@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?UnsubscribeFromServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z @ 0x18035D9D0 (-UnsubscribeFromServices@CAudioFlyoutController@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??1CHardwareButtonFlyout@@QEAA@XZ @ 0x180370DD8 (--1CHardwareButtonFlyout@@QEAA@XZ.c)
 * Callees:
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x180046A00 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
        Concurrency::details::_RefCounter **a1,
        Concurrency::details::_RefCounter *a2)
{
  Concurrency::details::_RefCounter *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    Concurrency::details::_RefCounter::_Destroy(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
