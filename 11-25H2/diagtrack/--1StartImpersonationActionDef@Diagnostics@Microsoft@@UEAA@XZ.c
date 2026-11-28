/*
 * XREFs of ??1StartImpersonationActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013B1E0
 * Callers:
 *     ??_EGetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18013B1A0 (--_EGetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStartImpersonationActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801466B0 (--_GStartImpersonationActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GStopSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18031F500 (--_GStopSnapshotActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::StartImpersonationActionDef::~StartImpersonationActionDef(
        Microsoft::Diagnostics::StartImpersonationActionDef *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::StartImpersonationActionDef *)((char *)this + 160));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::StartImpersonationActionDef *)((char *)this + 128));
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
