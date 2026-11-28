/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1_@?1???$make_wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUon_last_process_promotion_payload@fc@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@23@@Z@SAJU4@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180178CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@Uon_last_process_promotion_payload@fc@@@?$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@QEAAXPEBUon_last_process_promotion_payload@fc@@K@Z @ 0x18017937C (--$InternalCallback@Uon_last_process_promotion_payload@fc@@@-$wnf_subscription_state@Uon_last_pr.c)
 */

__int64 __fastcall `wil::details::make_wnf_subscription_state<fc::on_last_process_promotion_payload>'::`2'::_lambda_1_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<fc::on_last_process_promotion_payload>::InternalCallback<fc::on_last_process_promotion_payload>(
      a4,
      a5,
      a6);
  return 0LL;
}
