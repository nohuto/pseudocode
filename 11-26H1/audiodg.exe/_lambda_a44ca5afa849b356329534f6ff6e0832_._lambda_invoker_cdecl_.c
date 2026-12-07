/*
 * XREFs of _lambda_a44ca5afa849b356329534f6ff6e0832_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?PauseInternal@CAudioPump_Dsp@@AEAAJXZ
 */

void __fastcall lambda_a44ca5afa849b356329534f6ff6e0832_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE Instance,
        CAudioPump_Dsp *Context,
        PTP_TIMER Timer)
{
  CAudioPump_Dsp::PauseInternal(Context);
}
