/*
 * XREFs of _lambda_27ffc4f27c89750b73dd50f8af6b1d3e_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseBamExemption@CProcess@@IEAAXXZ
 */

void __fastcall lambda_27ffc4f27c89750b73dd50f8af6b1d3e_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE Instance,
        void **Context,
        PTP_TIMER Timer)
{
  CProcess::ReleaseBamExemption(Context);
}
