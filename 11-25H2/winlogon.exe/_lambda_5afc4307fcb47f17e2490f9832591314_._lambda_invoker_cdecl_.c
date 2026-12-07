/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_5afc4307fcb47f17e2490f9832591314_@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DeclareHang@CallWithHangTimeout@@AEAAXXZ
 */

void __fastcall _lambda_5afc4307fcb47f17e2490f9832591314_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  CallWithHangTimeout::DeclareHang(Context);
}
