/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_3_::_lambda_1___ @ 0x18018A08C
 * Callers:
 *     _Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_1_::dtor$2 @ 0x180358E4D (_Microsoft--Diagnostics--EscalationEngine--WorkerCallback_--_1_--dtor$2.c)
 * Callees:
 *     _Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_3_::_lambda_1_::operator() @ 0x18006E600 (_Microsoft--Diagnostics--EscalationEngine--WorkerCallback_--_3_--_lambda_1_--operator().c)
 */

int __fastcall wil::details::lambda_call__Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_3_::_lambda_1___(
        __int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_3_::_lambda_1_::operator()((__int64 **)a1);
  }
  return result;
}
