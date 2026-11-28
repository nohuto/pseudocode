/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1_@?1???$make_wnf_subscription_state@U_EA_EVENT_HEADER@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_EA_EVENT_HEADER@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_EA_EVENT_HEADER@@@23@@Z@SAJU4@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180251E00
 * Callers:
 *     <none>
 * Callees:
 *     ??$InternalCallback@U_EA_EVENT_HEADER@@@?$wnf_subscription_state@U_EA_EVENT_HEADER@@@details@wil@@QEAAXPEBU_EA_EVENT_HEADER@@K@Z @ 0x180251EBC (--$InternalCallback@U_EA_EVENT_HEADER@@@-$wnf_subscription_state@U_EA_EVENT_HEADER@@@details@wil.c)
 */

__int64 __fastcall `wil::details::make_wnf_subscription_state<_EA_EVENT_HEADER>'::`2'::_lambda_1_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        int a2,
        PWNF_TYPE_ID a3,
        PVOID a4,
        const void *a5,
        ULONG a6)
{
  if ( a2 )
    wil::details::wnf_subscription_state<_EA_EVENT_HEADER>::InternalCallback<_EA_EVENT_HEADER>(a4, a5, a6);
  return 0LL;
}
