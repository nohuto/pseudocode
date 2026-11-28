/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1_@?1???$make_wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_PO_POWER_BUTTON_STATE@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@@23@@Z@SAJU4@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801E3F30
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@U_PO_POWER_BUTTON_STATE@@@?$wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@@details@wil@@QEAAXPEBU_PO_POWER_BUTTON_STATE@@K@Z @ 0x1801B3500 (--$InternalCallback@U_PO_POWER_BUTTON_STATE@@@-$wnf_subscription_state@U_PO_POWER_BUTTON_STATE@@.c)
 */

__int64 __fastcall `wil::details::make_wnf_subscription_state<_PO_POWER_BUTTON_STATE>'::`2'::_lambda_1_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        __int64 a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<_PO_POWER_BUTTON_STATE>::InternalCallback<_PO_POWER_BUTTON_STATE>(
      a4,
      (__int64)a5,
      a6);
  return 0LL;
}
