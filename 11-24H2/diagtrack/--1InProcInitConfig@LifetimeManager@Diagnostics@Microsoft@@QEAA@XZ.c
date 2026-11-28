/*
 * XREFs of ??1InProcInitConfig@LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801CC798
 * Callers:
 *     ?StandaloneAgentMain@@YAXXZ @ 0x1801CE3BC (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x1801CE56C (-StandaloneMain@@YAXXZ.c)
 *     ?SvcInit@@YAJXZ @ 0x1801CEA00 (-SvcInit@@YAJXZ.c)
 *     _StandaloneMain_::_1_::dtor$6 @ 0x18036633D (_StandaloneMain_--_1_--dtor$6.c)
 *     _SvcInit_::_1_::dtor$11 @ 0x180366361 (_SvcInit_--_1_--dtor$11.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::LifetimeManager::InProcInitConfig::~InProcInitConfig(
        Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *)((char *)this + 144));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *)((char *)this + 112));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *)((char *)this + 80));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::LifetimeManager::InProcInitConfig *)((char *)this + 32));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(this);
}
