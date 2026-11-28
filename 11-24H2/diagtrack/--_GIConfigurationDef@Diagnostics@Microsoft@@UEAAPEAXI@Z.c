/*
 * XREFs of ??_GIConfigurationDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802945B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::IConfigurationDef *__fastcall Microsoft::Diagnostics::IConfigurationDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::IConfigurationDef *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IConfigurationDef::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::IConfigurationDef *)((char *)this + 16));
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x38);
  return this;
}
