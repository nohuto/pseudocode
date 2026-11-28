/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_2_::_lambda_1___ @ 0x1800958F4
 * Callers:
 *     _Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_1_::dtor$2 @ 0x18036AC25 (_Microsoft--Diagnostics--ScriptFilter--IsSatisfied_--_1_--dtor$2.c)
 * Callees:
 *     _Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_2_::_lambda_1_::operator() @ 0x180095CF4 (_Microsoft--Diagnostics--ScriptFilter--IsSatisfied_--_2_--_lambda_1_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_2_::_lambda_1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_2_::_lambda_1_::operator()();
  }
  return result;
}
