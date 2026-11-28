/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_40_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_40_::_lambda_1___ @ 0x180343088
 * Callers:
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$7 @ 0x18037CE62 (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::lambda_call__Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_40_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_40_::_lambda_1___(
        __int64 a1)
{
  BOOL result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return DestroyEnvironmentBlock(**(LPVOID **)a1);
  }
  return result;
}
