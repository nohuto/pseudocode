/*
 * XREFs of ??1StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18014405C
 * Callers:
 *     ??1RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180134810 (--1RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_ERunExeHelperDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180144020 (--_ERunExeHelperDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18031DA90 (--_GRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_EEnableRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180321C90 (--_EEnableRADARActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::~StopTimeTravelDebuggingActionDef(
        Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef *)((char *)this + 128));
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
