/*
 * XREFs of ?unsubscribe_from_services@CopilotHotkeyManager@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58381341@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID63706612@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CompleteExtendedSignalTest@CopilotHotkeyManager@@AEAAXXZ
 *     ?reset@?$com_ptr_t@UIMMNotificationClient@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUregistry_watcher_state@23@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z
 *     ?SendPressAndHoldStopSignalIfNeeded@CopilotHotkeyManager@@AEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CopilotHotkeyManager::unsubscribe_from_services(
        CopilotHotkeyManager *this,
        struct IServiceProvider *a2)
{
  char IsEnabled; // al
  __int64 *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 26) )
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_58381341>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58381341>::GetImpl'::`2'::impl);
    v4 = (__int64 *)*((_QWORD *)this + 14);
    v5 = *v4;
    v6 = *((unsigned int *)this + 26);
    if ( IsEnabled )
    {
      v7 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v5 + 32))(v4, v6);
      v8 = retaddr;
      if ( v7 < 0 )
      {
        v9 = 419LL;
LABEL_7:
        wil::details::in1diag3::_Log_Hr(
          v8,
          v9,
          (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
          (const char *)(unsigned int)v7);
      }
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v5 + 64))(v4, v6);
      v8 = retaddr;
      if ( v7 < 0 )
      {
        v9 = 423LL;
        goto LABEL_7;
      }
    }
    *((_DWORD *)this + 26) = 0;
  }
  if ( *((_DWORD *)this + 27) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 104LL))(*((_QWORD *)this + 18));
    *((_DWORD *)this + 27) = 0;
  }
  CopilotHotkeyManager::SendPressAndHoldStopSignalIfNeeded((CopilotHotkeyManager *)((char *)this - 16));
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID63706612>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID63706612>::GetImpl'::`2'::impl) )
  {
    CopilotHotkeyManager::CompleteExtendedSignalTest((CopilotHotkeyManager *)((char *)this - 16));
  }
  if ( *((_QWORD *)this + 73) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 71) + 56LL))(*((_QWORD *)this + 71));
    *((_QWORD *)this + 73) = 0LL;
  }
  wil::com_ptr_t<IMMNotificationClient,wil::err_exception_policy>::reset((__int64 *)this + 71);
  if ( *((_QWORD *)this + 74) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 72) + 56LL))(*((_QWORD *)this + 72));
    *((_QWORD *)this + 74) = 0LL;
  }
  wil::com_ptr_t<IMMNotificationClient,wil::err_exception_policy>::reset((__int64 *)this + 72);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
    (void (__fastcall ****)(_QWORD, __int64))this + 83,
    0LL);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CopilotKeyAccessibilityRemap>::GetImpl'::`2'::impl) )
  {
    wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::reset(
      (wil::details::registry_watcher_state **)this + 76,
      0LL);
    v10 = *((_QWORD *)this + 75);
    *((_QWORD *)this + 75) = 0LL;
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
}
