/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_fe166ee785c77a0b82d43104ca244eaa_@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DeclareHang@CallWithHangTimeout@@AEBAXXZ
 */

void __fastcall _lambda_fe166ee785c77a0b82d43104ca244eaa_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  CallWithHangTimeout::DeclareHang(Context);
}
