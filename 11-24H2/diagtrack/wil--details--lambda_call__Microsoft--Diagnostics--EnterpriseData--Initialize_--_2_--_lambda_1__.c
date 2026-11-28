/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::EnterpriseData::Initialize_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EnterpriseData::Initialize_::_2_::_lambda_1___ @ 0x180227ED8
 * Callers:
 *     _Microsoft::Diagnostics::EnterpriseData::Initialize_::_1_::dtor$0 @ 0x18036C858 (_Microsoft--Diagnostics--EnterpriseData--Initialize_--_1_--dtor$0.c)
 * Callees:
 *     _Microsoft::Diagnostics::EnterpriseData::Initialize_::_2_::_lambda_1_::operator() @ 0x180228070 (_Microsoft--Diagnostics--EnterpriseData--Initialize_--_2_--_lambda_1_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::EnterpriseData::Initialize_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EnterpriseData::Initialize_::_2_::_lambda_1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return Microsoft::Diagnostics::EnterpriseData::Initialize_::_2_::_lambda_1_::operator()();
  }
  return result;
}
