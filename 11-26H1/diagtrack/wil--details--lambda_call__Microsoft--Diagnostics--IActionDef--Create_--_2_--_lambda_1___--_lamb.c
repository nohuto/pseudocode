/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::IActionDef::Create_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::IActionDef::Create_::_2_::_lambda_1___ @ 0x1801666F0
 * Callers:
 *     _Microsoft::Diagnostics::IActionDef::Create_::_1_::dtor$0 @ 0x180374AD5 (_Microsoft--Diagnostics--IActionDef--Create_--_1_--dtor$0.c)
 * Callees:
 *     _Microsoft::Diagnostics::IActionDef::Create_::_2_::_lambda_1_::operator() @ 0x180166130 (_Microsoft--Diagnostics--IActionDef--Create_--_2_--_lambda_1_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::IActionDef::Create_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::IActionDef::Create_::_2_::_lambda_1___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return Microsoft::Diagnostics::IActionDef::Create_::_2_::_lambda_1_::operator()((__int64 *)a1, a2, a3, a4);
  }
  return result;
}
