/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::ApiServer::RegisterInterface_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ApiServer::RegisterInterface_::_2_::_lambda_1___ @ 0x1802E96F0
 * Callers:
 *     _Microsoft::Diagnostics::ApiServer::RegisterInterface_::_1_::dtor$2 @ 0x18037902B (_Microsoft--Diagnostics--ApiServer--RegisterInterface_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

RPC_STATUS __fastcall wil::details::lambda_call__Microsoft::Diagnostics::ApiServer::RegisterInterface_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ApiServer::RegisterInterface_::_2_::_lambda_1___(
        __int64 a1)
{
  RPC_STATUS result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return RpcServerUnregisterIfEx(*(RPC_IF_HANDLE *)a1, 0LL, 1);
  }
  return result;
}
