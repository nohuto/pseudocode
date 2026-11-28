/*
 * XREFs of ??1LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802683C8
 * Callers:
 *     ??_ELastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180268400 (--_ELastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::~LastPowerSourceChangeTimeMetadata(
        Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata *)((char *)this + 24));
  *(_QWORD *)this = &Microsoft::Diagnostics::Metadata::`vftable';
}
