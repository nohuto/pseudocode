/*
 * XREFs of ??1TimeTravelDebuggingManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EBCC0
 * Callers:
 *     ??1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801EB83C (--1EscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::EscalationEngine::EscalationEngine_::_1_::dtor$8 @ 0x180370156 (_Microsoft--Diagnostics--EscalationEngine--EscalationEngine_--_1_--dtor$8.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x1801439DC (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::TimeTravelDebuggingManager::~TimeTravelDebuggingManager(
        Microsoft::Diagnostics::TimeTravelDebuggingManager *this)
{
  _TP_TIMER *v2; // rcx

  _Mtx_destroy_in_situ((Microsoft::Diagnostics::TimeTravelDebuggingManager *)((char *)this + 80));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::TimeTravelDebuggingManager *)((char *)this + 48));
  v2 = (_TP_TIMER *)*((_QWORD *)this + 1);
  if ( v2 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v2);
  if ( *(_QWORD *)this )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(*(PTP_TIMER *)this);
}
