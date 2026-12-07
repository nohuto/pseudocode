/*
 * XREFs of _lambda_f1dbf5b859cb21575d425ff426ee0110_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?HandlePTPEvent@KST@InputTraceLogging@@SAXXZ
 *     ?ProcessMouseQueue@CPTPProcessor@@SAXXZ
 */

void __fastcall lambda_f1dbf5b859cb21575d425ff426ee0110_::_lambda_invoker_cdecl_(void *a1)
{
  InputTraceLogging::KST::HandlePTPEvent();
  CPTPProcessor::ProcessMouseQueue();
}
