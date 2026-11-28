/*
 * XREFs of ??_GTimeTriggerDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180149420
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::TimeTriggerDef *__fastcall Microsoft::Diagnostics::TimeTriggerDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::TimeTriggerDef *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::TimeTriggerDef *)((char *)this + 16));
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
