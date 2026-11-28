/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_2_::_lambda_2___::_lambda_call__Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_2_::_lambda_2___ @ 0x1801A14F4
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_1_::dtor$1 @ 0x18036CAA4 (_Microsoft--Diagnostics--EscalationWorkItem--CreateAgentEscalationRequestMessages_--_1_--dtor$1.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DC40C (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_2_::_lambda_2___::_lambda_call__Microsoft::Diagnostics::EscalationWorkItem::CreateAgentEscalationRequestMessages_::_2_::_lambda_2___(
        __int64 a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( !RevertToSelf() )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x793,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        v1);
  }
}
