/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_3_::_lambda_1___ @ 0x1800D9484
 * Callers:
 *     _Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_1_::dtor$2 @ 0x18036D152 (_Microsoft--Diagnostics--EscalationEngine--WorkerCallback_--_1_--dtor$2.c)
 * Callees:
 *     _Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_3_::_lambda_1_::operator() @ 0x1800D9654 (_Microsoft--Diagnostics--EscalationEngine--WorkerCallback_--_3_--_lambda_1_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_3_::_lambda_1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return Microsoft::Diagnostics::EscalationEngine::WorkerCallback_::_3_::_lambda_1_::operator()();
  }
  return result;
}
