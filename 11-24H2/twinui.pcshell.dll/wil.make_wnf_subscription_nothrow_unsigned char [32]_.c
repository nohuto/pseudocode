/*
 * XREFs of ??$make_wnf_subscription_nothrow@$$BY0CA@E@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEAY0CA@$$CBE@Z@wistd@@K@Z
 * Callers:
 *     ?Register@SystemEnvironmentObserver@KeyboardHosting@@QEAAJXZ
 * Callees:
 *     ??$make_wnf_subscription_state@$$BY0CA@E@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEAY0CA@$$CBE@Z@wistd@@KPEAPEAU?$wnf_subscription_state@$$BY0CA@E@01@@Z
 */

_QWORD *__fastcall wil::make_wnf_subscription_nothrow<unsigned char [32]>(
        _QWORD *a1,
        const WNF_STATE_NAME *a2,
        __int64 a3)
{
  WNF_USER_SUBSCRIPTION **v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  if ( (int)wil::details::make_wnf_subscription_state<unsigned char [32]>(a2, a3, a3, &v5) < 0 )
  {
    *a1 = 0LL;
  }
  else
  {
    *a1 = v5;
  }
  return a1;
}
