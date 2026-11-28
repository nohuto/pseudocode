/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_1___ @ 0x180190080
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_1_::dtor$1 @ 0x1803554F0 (_Microsoft--Diagnostics--EscalationWorkItem--Execute_--_1_--dtor$1.c)
 * Callees:
 *     _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_1_::operator() @ 0x180286A20 (_Microsoft--Diagnostics--EscalationWorkItem--Execute_--_3_--_lambda_1_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_1___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_1_::operator()(a1);
  }
  return result;
}
