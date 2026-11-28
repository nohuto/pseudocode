/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_19_::_lambda_2___::_lambda_call__Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_19_::_lambda_2___ @ 0x1801DC3C8
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_1_::dtor$7 @ 0x18037585A (_Microsoft--Diagnostics--UserManager--GetXuidForUserContext_--_1_--dtor$7.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DC40C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_19_::_lambda_2___::_lambda_call__Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_19_::_lambda_2___(
        __int64 a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( !RevertToSelf() )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x2D8,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        v1);
  }
}
