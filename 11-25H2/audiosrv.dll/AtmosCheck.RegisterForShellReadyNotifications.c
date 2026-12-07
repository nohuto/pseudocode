/*
 * XREFs of ?RegisterForShellReadyNotifications@AtmosCheck@@AEAAJXZ
 * Callers:
 *     _lambda_258225dc8149c13e7939fe27cb58df84_::operator()
 * Callees:
 *     ??$AsWeak@UIAudioModeEffectsWatcher@@@WRL@Microsoft@@YAJPEAUIAudioModeEffectsWatcher@@PEAVWeakRef@01@@Z
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??1?$function@$$A6AXAEBW4BluetoothLEAudioSupportedState@Internal@Audio@Bluetooth@Microsoft@@@Z@wistd@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_fffdd67f5b4eebb7058611dc1826387e_::_lambda_fffdd67f5b4eebb7058611dc1826387e_
 *     wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_0893001ece54ed50f96071394aa5c4e1__void_
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AtmosCheck::RegisterForShellReadyNotifications(wil::details **this)
{
  __int64 *v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 *v6; // rax
  wil::details **v7; // rax
  struct wil::details::wnf_subscription_state_base *v8; // rdx
  wil::details *v10; // [rsp+20h] [rbp-59h] BYREF
  __int64 v11; // [rsp+28h] [rbp-51h] BYREF
  AtmosCheck *v12; // [rsp+30h] [rbp-49h] BYREF
  __int64 v13; // [rsp+38h] [rbp-41h] BYREF
  WNF_STATE_NAME v14; // [rsp+48h] [rbp-31h] BYREF
  _BYTE v15[120]; // [rsp+50h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v12 = (AtmosCheck *)this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v12);
  v11 = 0LL;
  v10 = (wil::details *)&v11;
  v2 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v10);
  v3 = Microsoft::WRL::AsWeak<IAudioModeEffectsWatcher>((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this, v2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 3453LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_11;
  }
  v14.Value = 0LL;
  v3 = (*(__int64 (__fastcall **)(struct IAudioPolicyManager *, WNF_STATE_NAME *))(*(_QWORD *)g_PolicyManager + 392LL))(
         g_PolicyManager,
         &v14);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 3456LL;
    goto LABEL_5;
  }
  if ( !this[34] )
  {
    v6 = lambda_fffdd67f5b4eebb7058611dc1826387e_::_lambda_fffdd67f5b4eebb7058611dc1826387e_(&v13, &v11, (__int64)this);
    wistd::function_void___cdecl_void__::function_void___cdecl_void____lambda_0893001ece54ed50f96071394aa5c4e1__void_(
      (__int64)v15,
      v6);
    v7 = (wil::details **)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(&v10, &v14, (__int64)v15);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      this + 34,
      v7);
    if ( v10 )
    {
      wil::details::delete_wnf_subscription_state(v10, v8);
    }
    wistd::function<void (enum Microsoft::Bluetooth::Audio::Internal::BluetoothLEAudioSupportedState const &)>::~function<void (enum Microsoft::Bluetooth::Audio::Internal::BluetoothLEAudioSupportedState const &)>((__int64)v15);
  }
  v4 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v12);
  return v4;
}
