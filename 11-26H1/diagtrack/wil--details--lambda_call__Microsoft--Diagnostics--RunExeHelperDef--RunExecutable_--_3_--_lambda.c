/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_3_::_lambda_2___::_lambda_call__Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_3_::_lambda_2___ @ 0x180359328
 * Callers:
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$25 @ 0x18038D42B (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$25.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::details::lambda_call__Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_3_::_lambda_2___::_lambda_call__Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_3_::_lambda_2___(
        __int64 a1)
{
  unsigned __int64 **v1; // rax
  unsigned __int64 *v2; // rdx
  unsigned __int64 *v3; // rcx

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v1 = *(unsigned __int64 ***)a1;
    v2 = **(unsigned __int64 ***)a1;
    if ( v2 )
    {
      v1 = *(unsigned __int64 ***)(a1 + 8);
      v3 = *v1;
      if ( *v1 )
      {
        if ( v3 != (unsigned __int64 *)-1LL )
          LODWORD(v1) = QueryProcessCycleTime(v3, v2);
      }
    }
  }
  return (int)v1;
}
