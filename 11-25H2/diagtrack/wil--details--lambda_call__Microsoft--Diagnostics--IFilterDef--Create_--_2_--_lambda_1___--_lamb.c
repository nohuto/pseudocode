/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::IFilterDef::Create_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::IFilterDef::Create_::_2_::_lambda_1___ @ 0x1800F6C30
 * Callers:
 *     _Microsoft::Diagnostics::IFilterDef::Create_::_1_::dtor$0 @ 0x18035D365 (_Microsoft--Diagnostics--IFilterDef--Create_--_1_--dtor$0.c)
 * Callees:
 *     _Microsoft::Diagnostics::IFilterDef::Create_::_2_::_lambda_1_::operator() @ 0x1800F7144 (_Microsoft--Diagnostics--IFilterDef--Create_--_2_--_lambda_1_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::IFilterDef::Create_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::IFilterDef::Create_::_2_::_lambda_1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return Microsoft::Diagnostics::IFilterDef::Create_::_2_::_lambda_1_::operator()();
  }
  return result;
}
