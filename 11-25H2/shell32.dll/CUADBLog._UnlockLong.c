/*
 * XREFs of ?_UnlockLong@CUADBLog@@IEAAJXZ
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ
 *     ?CleanUpLog@CUADBLog@@QEAAJXZ
 *     ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z
 * Callees:
 *     ?_ProcessQueuedDeletesAndRenames@CUADBLog@@IEAAJXZ
 */

__int64 __fastcall CUADBLog::_UnlockLong(CUADBLog *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  CUADBLog *v2; // rbx

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  v2 = this;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v2 + 8));
  LODWORD(v2) = CUADBLog::_ProcessQueuedDeletesAndRenames(v2);
  LeaveCriticalSection(v1);
  return (unsigned int)v2;
}
