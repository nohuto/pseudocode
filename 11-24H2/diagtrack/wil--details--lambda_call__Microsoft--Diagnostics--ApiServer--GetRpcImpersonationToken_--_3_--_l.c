/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken_::_3_::_lambda_1___ @ 0x1802E9720
 * Callers:
 *     _Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken_::_1_::dtor$0 @ 0x1803638C5 (_Microsoft--Diagnostics--ApiServer--GetRpcImpersonationToken_--_1_--dtor$0.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken_::_3_::_lambda_1___(
        __int64 a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( RpcRevertToSelf() )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x176,
        (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
        v1);
  }
}
