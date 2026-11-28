/*
 * XREFs of wil::details::lambda_call__Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_2___::_lambda_call__Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_2___ @ 0x18015FA20
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::Execute_::_1_::dtor$2 @ 0x1803748D2 (_Microsoft--Diagnostics--EscalationWorkItem--Execute_--_1_--dtor$2.c)
 * Callees:
 *     ?MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x180160358 (-MarkEscalationPhaseComplete@ScenarioInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall wil::details::lambda_call__Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_2___::_lambda_call__Microsoft::Diagnostics::EscalationWorkItem::Execute_::_3_::_lambda_2___(
        _BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    Microsoft::Diagnostics::ScenarioInst::MarkEscalationPhaseComplete(*(Microsoft::Diagnostics::ScenarioInst **)(*(_QWORD *)a1 + 600LL));
  }
}
