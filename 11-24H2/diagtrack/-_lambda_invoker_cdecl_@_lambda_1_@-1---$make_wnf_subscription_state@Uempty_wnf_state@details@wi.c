/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1_@?1???$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@23@@Z@SAJU4@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801F9920
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$function@$$A6AXXZ@wistd@@QEBAXXZ @ 0x1801FBDB0 (--R-$function@$$A6AXXZ@wistd@@QEBAXXZ.c)
 */

__int64 __fastcall `wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>'::`2'::_lambda_1_::_lambda_invoker_cdecl_(
        WNF_STATE_NAME a1,
        __int64 a2,
        PWNF_TYPE_ID a3,
        char *a4)
{
  if ( (_DWORD)a2 )
    wistd::function<void (void)>::operator()(a4 + 16, a2, a3);
  return 0LL;
}
