/*
 * XREFs of ??0EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801679B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::ScenarioDef::EscalationProperties *__fastcall Microsoft::Diagnostics::ScenarioDef::EscalationProperties::EscalationProperties(
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties *this)
{
  std::wstring::wstring(this);
  *((_DWORD *)this + 10) = 10000;
  *((_QWORD *)this + 4) = 0LL;
  *((_WORD *)this + 22) = 0;
  return this;
}
