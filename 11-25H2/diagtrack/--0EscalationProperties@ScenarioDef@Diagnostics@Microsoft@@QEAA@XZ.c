/*
 * XREFs of ??0EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801220A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::ScenarioDef::EscalationProperties *__fastcall Microsoft::Diagnostics::ScenarioDef::EscalationProperties::EscalationProperties(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *result; // rax

  *(_OWORD *)this = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 7LL;
  *(_WORD *)this = 0;
  *((_QWORD *)this + 4) = 0LL;
  *((_WORD *)this + 22) = 0;
  result = this;
  *((_DWORD *)this + 10) = 10000;
  return result;
}
