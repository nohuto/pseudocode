/*
 * XREFs of ?Revert@CMmcssTask@@QEAAXXZ
 * Callers:
 *     ?Clone@CMmcssTask@@QEBAJPEAV1@@Z
 *     ?ProcessComposition@CComposition@@QEAAXXZ
 *     ?Run@CGlobalMit@@MEAAKXZ
 *     ?Set@CMmcssTask@@QEAAJPEBUDWM_MMTASK@@_N@Z
 *     ?UpdateMMCSSTask@CKst@@EEAAJXZ
 *     _CGlobalManipulationManager::ManipulationThreadMain_::_35_::_lambda_3_::_lambda_invoker_cdecl_
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CMmcssTask::Revert(_RTL_CRITICAL_SECTION *this)
{
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx

  EnterCriticalSection(this);
  DebugInfo = this[1].DebugInfo;
  if ( DebugInfo && *(_QWORD *)&DebugInfo[2].Flags )
  {
    ((void (*)(void))this[1].LockSemaphore)();
    *(_QWORD *)&this[1].DebugInfo[2].Flags = 0LL;
  }
  LOBYTE(this[2].DebugInfo) = 0;
  LeaveCriticalSection(this);
}
