/*
 * XREFs of ??1AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAA@XZ @ 0x1803130D4
 * Callers:
 *     ??_GAsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180313120 (--_GAsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovEndpointConfigInProc::~AsimovEndpointConfigInProc(
        Microsoft::Diagnostics::AsimovEndpointConfigInProc *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::AsimovEndpointConfigInProc *)((char *)this + 72));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::AsimovEndpointConfigInProc *)((char *)this + 40));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AsimovEndpointConfigInProc *)((char *)this + 8));
  *(_QWORD *)this = &Microsoft::Diagnostics::IConsumer::`vftable';
}
