/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::SevilleTenant::Enable_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::SevilleTenant::Enable_::_2_::_lambda_1___ @ 0x1802E6608
 * Callers:
 *     _Microsoft::Diagnostics::SevilleTenant::Enable_::_1_::dtor$1 @ 0x180378DDF (_Microsoft--Diagnostics--SevilleTenant--Enable_--_1_--dtor$1.c)
 * Callees:
 *     _Microsoft::Diagnostics::SevilleTenant::Enable_::_2_::_lambda_1_::operator() @ 0x1802E66E0 (_Microsoft--Diagnostics--SevilleTenant--Enable_--_2_--_lambda_1_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::SevilleTenant::Enable_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::SevilleTenant::Enable_::_2_::_lambda_1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return Microsoft::Diagnostics::SevilleTenant::Enable_::_2_::_lambda_1_::operator()();
  }
  return result;
}
