/*
 * XREFs of ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ
 *     ?InitializeForShellExperience@CHostedApplicationActivationManager@@UEAAJAEBU_GUID@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@@Z
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ
 *     ?RuntimeClassInitialize@LauncherContract@@QEAAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@@Z
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ
 *     ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z
 *     ?v_OnSubscribeToServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z
 *     _lambda_db1df62ae06f0ef0254980fa6ab22e26_::operator()
 * Callees:
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 */

Concurrency::details::_RefCounter **__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
        Concurrency::details::_RefCounter **a1,
        Concurrency::details::_RefCounter **a2)
{
  Concurrency::details::_RefCounter *v4; // rbp
  Concurrency::details::_RefCounter *v5; // r14
  DWORD LastError; // ebx

  if ( a1 != a2 )
  {
    v4 = *a1;
    v5 = *a2;
    if ( *a1 )
    {
      LastError = GetLastError();
      Concurrency::details::_RefCounter::_Destroy(v4);
      SetLastError(LastError);
    }
    *a1 = v5;
    *a2 = 0LL;
  }
  return a1;
}
