/*
 * XREFs of ?SubscribeToColorOverrideStateChange@DesktopBlueLightReductionManager@@AEAAXXZ
 * Callers:
 *     ?RuntimeClassInitialize@DesktopBlueLightReductionManager@@QEAAJXZ
 * Callees:
 *     ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall DesktopBlueLightReductionManager::SubscribeToColorOverrideStateChange(
        Concurrency::details::_RefCounter **this)
{
  int v2; // eax
  Concurrency::details::_RefCounter *v3; // [rsp+20h] [rbp-39h] BYREF
  _BYTE v4[8]; // [rsp+28h] [rbp-31h] BYREF
  _QWORD v5[13]; // [rsp+30h] [rbp-29h] BYREF
  _QWORD *v6; // [rsp+98h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v5[0] = off_18078C3F8;
  v5[1] = this;
  v6 = v5;
  v3 = 0LL;
  v2 = wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
         &WNF_DX_COLOR_OVERRIDE_STATE_CHANGE,
         (__int64)v4,
         0,
         (WNF_USER_SUBSCRIPTION ***)&v3);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1084LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)v2,
      (int)v3);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 23,
    &v3);
  if ( v3 )
  {
    Concurrency::details::_RefCounter::_Destroy(v3);
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v6 + 24LL))(v6);
  }
}
