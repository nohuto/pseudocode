/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::UserManager::AddNewUsers_::_23_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UserManager::AddNewUsers_::_23_::_lambda_1___ @ 0x1801FB634
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::AddNewUsers_::_1_::dtor$3 @ 0x1803693F7 (_Microsoft--Diagnostics--UserManager--AddNewUsers_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::UserManager::AddNewUsers_::_23_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::UserManager::AddNewUsers_::_23_::_lambda_1___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    WTSFreeMemory(**(PVOID **)a1);
  }
}
