/*
 * XREFs of ??1CMmcssTask@@QEAA@XZ
 * Callers:
 *     ??1CComposition@@MEAA@XZ
 *     ??1CGlobalManipulationManager@@EEAA@XZ
 *     ??1CGlobalMit@@UEAA@XZ
 *     ??1CGlobalSurfaceManager@@MEAA@XZ
 *     ??_GCMmcssTask@@QEAAPEAXI@Z
 * Callees:
 *     ?UnloadRuntime@CMmcssTask@@AEAAXXZ
 */

void __fastcall CMmcssTask::~CMmcssTask(CMmcssTask *this)
{
  CMmcssTask::UnloadRuntime(this);
  DeleteCriticalSection((LPCRITICAL_SECTION)this);
}
