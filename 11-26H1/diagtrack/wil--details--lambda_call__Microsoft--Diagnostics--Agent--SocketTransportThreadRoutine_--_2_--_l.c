/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::Agent::SocketTransportThreadRoutine_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::Agent::SocketTransportThreadRoutine_::_2_::_lambda_1___ @ 0x18026BD10
 * Callers:
 *     _Microsoft::Diagnostics::Agent::SocketTransportThreadRoutine_::_1_::dtor$0 @ 0x180380CED (_Microsoft--Diagnostics--Agent--SocketTransportThreadRoutine_--_1_--dtor$0.c)
 * Callees:
 *     _Microsoft::Diagnostics::Agent::SocketTransportThreadRoutine_::_2_::_lambda_1_::operator() @ 0x18026BF04 (_Microsoft--Diagnostics--Agent--SocketTransportThreadRoutine_--_2_--_lambda_1_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::Agent::SocketTransportThreadRoutine_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::Agent::SocketTransportThreadRoutine_::_2_::_lambda_1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return Microsoft::Diagnostics::Agent::SocketTransportThreadRoutine_::_2_::_lambda_1_::operator()();
  }
  return result;
}
