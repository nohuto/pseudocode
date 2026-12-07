/*
 * XREFs of ??$make_wnf_subscription_nothrow@H@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@K@Z
 * Callers:
 *     ?RegisterTransparencySystemPolicyChangeEvent@CWindowList@@AEAAJXZ
 * Callees:
 *     ??$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@KPEAPEAU?$wnf_subscription_state@H@01@@Z
 */

_QWORD *__fastcall wil::make_wnf_subscription_nothrow<int>(_QWORD *a1, __int64 a2, const struct std::nothrow_t *a3)
{
  void (__fastcall ***v5)(void *, __int64); // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  if ( (int)wil::details::make_wnf_subscription_state<int>((__int64)a1, a3, (ULONG)a3, &v5) < 0 )
  {
    *a1 = 0LL;
  }
  else
  {
    *a1 = v5;
  }
  return a1;
}
