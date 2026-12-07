/*
 * XREFs of ??1CGlobalManipulationManager@@EEAA@XZ
 * Callers:
 *     ??_ECGlobalManipulationManager@@EEAAPEAXI@Z
 * Callees:
 *     ??1CManipulationManager@@MEAA@XZ
 *     ??1CMmcssTask@@QEAA@XZ
 *     ?ShutDownManipulationThread@CManipulationManager@@IEAAXXZ
 */

void __fastcall CGlobalManipulationManager::~CGlobalManipulationManager(CGlobalManipulationManager *this)
{
  *(_QWORD *)this = &CGlobalManipulationManager::`vftable';
  CManipulationManager::ShutDownManipulationThread(this);
  CMmcssTask::~CMmcssTask((CGlobalManipulationManager *)((char *)this + 312));
  CManipulationManager::~CManipulationManager(this);
}
