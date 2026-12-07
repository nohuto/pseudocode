/*
 * XREFs of ?_LockLong@CUADBLog@@IEAAXXZ
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ
 *     ?CleanUpLog@CUADBLog@@QEAAJXZ
 *     ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z
 * Callees:
 *     <none>
 */

void __fastcall CUADBLog::_LockLong(CUADBLog *this)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
}
