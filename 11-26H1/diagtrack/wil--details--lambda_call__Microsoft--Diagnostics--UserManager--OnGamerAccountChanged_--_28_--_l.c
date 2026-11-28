/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::UserManager::OnGamerAccountChanged_::_28_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UserManager::OnGamerAccountChanged_::_28_::_lambda_1___ @ 0x18024F918
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::OnGamerAccountChanged_::_1_::dtor$3 @ 0x18037EDDD (_Microsoft--Diagnostics--UserManager--OnGamerAccountChanged_--_1_--dtor$3.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DC40C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::UserManager::OnGamerAccountChanged_::_28_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UserManager::OnGamerAccountChanged_::_28_::_lambda_1___(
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
        (void *)0x409,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        v1);
  }
}
