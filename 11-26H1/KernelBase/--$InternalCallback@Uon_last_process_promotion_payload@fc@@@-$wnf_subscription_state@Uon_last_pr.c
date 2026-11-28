/*
 * XREFs of ??$InternalCallback@Uon_last_process_promotion_payload@fc@@@?$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@QEAAXPEBUon_last_process_promotion_payload@fc@@K@Z @ 0x18017937C
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_1_@?1???$make_wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUon_last_process_promotion_payload@fc@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@23@@Z@SAJU4@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180178CA0 (-_lambda_invoker_cdecl_@_lambda_1_@-1---$make_wnf_subscription_state@Uon_last_process_promotion_.c)
 * Callees:
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18011A4FC (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180124E00 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall wil::details::wnf_subscription_state<fc::on_last_process_promotion_payload>::InternalCallback<fc::on_last_process_promotion_payload>(
        __int64 a1,
        __int64 a2,
        int a3)
{
  __int64 v4; // rcx
  const char *v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a3 != 8 )
    return wil::details::in1diag3::Log_HrMsg(
             retaddr,
             (void *)0x39D,
             (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
             (const char *)0x8000FFFFLL,
             (unsigned __int64)"Inconsistent state data size in WNF callback",
             v5);
  v4 = *(_QWORD *)(a1 + 128);
  if ( !v4 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(0LL);
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL))(v4);
}
