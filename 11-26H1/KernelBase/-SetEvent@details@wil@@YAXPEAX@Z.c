/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18017CAF0
 * Callers:
 *     ??R?$__func@V_lambda_1_@?6??on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z@$$A6AXAEBUon_last_process_promotion_payload@4@@Z@__function@wistd@@UEAAXAEBUon_last_process_promotion_payload@fc@@@Z @ 0x18017BA40 (--R-$__func@V_lambda_1_@-6--on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z@$$A6AXA.c)
 * Callees:
 *     SetEvent @ 0x1800B7D40 (SetEvent.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18013AED4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  __int64 v2; // r8
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D8, v2, v3);
}
