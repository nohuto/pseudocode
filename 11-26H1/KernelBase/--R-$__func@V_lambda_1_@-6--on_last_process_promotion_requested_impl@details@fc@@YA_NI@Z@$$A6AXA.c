/*
 * XREFs of ??R?$__func@V_lambda_1_@?6??on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z@$$A6AXAEBUon_last_process_promotion_payload@4@@Z@__function@wistd@@UEAAXAEBUon_last_process_promotion_payload@fc@@@Z @ 0x18017BA40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18017CAF0 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall wistd::__function::Z::__func<`fc::details::on_last_process_promotion_requested_impl'::`7'::_lambda_1_,fc::$$A6AXAEBUon_last_process_promotion_payload::Z::A_NI>::operator()(
        __int64 a1,
        _DWORD *a2)
{
  if ( a2[1] >= *(_DWORD *)(a1 + 16) )
    wil::details::SetEvent(**(wil::details ***)(a1 + 8), a2);
}
