/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::Metadata::Create_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::Metadata::Create_::_2_::_lambda_1___ @ 0x1802A7D1C
 * Callers:
 *     _Microsoft::Diagnostics::Metadata::Create_::_1_::dtor$0 @ 0x180383D1C (_Microsoft--Diagnostics--Metadata--Create_--_1_--dtor$0.c)
 * Callees:
 *     _Microsoft::Diagnostics::Metadata::Create_::_2_::_lambda_1_::operator() @ 0x1802A7D3C (_Microsoft--Diagnostics--Metadata--Create_--_2_--_lambda_1_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::Metadata::Create_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::Metadata::Create_::_2_::_lambda_1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return Microsoft::Diagnostics::Metadata::Create_::_2_::_lambda_1_::operator()();
  }
  return result;
}
