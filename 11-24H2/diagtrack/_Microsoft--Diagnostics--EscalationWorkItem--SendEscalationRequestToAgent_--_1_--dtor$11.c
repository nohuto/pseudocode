/*
 * XREFs of _Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestToAgent_::_1_::dtor$11 @ 0x180358A8E
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::EscalationWorkItem::SendEscalationRequestToAgent_::_1_::dtor_11(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 84) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 84) &= ~2u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(a2 + 384));
  }
}
