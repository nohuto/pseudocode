/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::ITraceProfileDef::Create_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ITraceProfileDef::Create_::_2_::_lambda_1___ @ 0x18018FF00
 * Callers:
 *     _Microsoft::Diagnostics::ITraceProfileDef::Create_::_1_::dtor$0 @ 0x180360E04 (_Microsoft--Diagnostics--ITraceProfileDef--Create_--_1_--dtor$0.c)
 * Callees:
 *     _Microsoft::Diagnostics::ITraceProfileDef::Create_::_2_::_lambda_1_::operator() @ 0x1802839A0 (_Microsoft--Diagnostics--ITraceProfileDef--Create_--_2_--_lambda_1_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::ITraceProfileDef::Create_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ITraceProfileDef::Create_::_2_::_lambda_1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return Microsoft::Diagnostics::ITraceProfileDef::Create_::_2_::_lambda_1_::operator()(a1);
  }
  return result;
}
