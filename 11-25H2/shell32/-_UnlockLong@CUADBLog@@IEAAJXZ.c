/*
 * XREFs of ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x180079060
 * Callers:
 *     ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z @ 0x1800786CC (-GetFileTime@CUADBLog@@QEAA-AU_FILETIME@@PEBG@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180078954 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x180078CD4 (-GetRelevance@CUADBLog@@QEAAMPEBG@Z.c)
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180078EE8 (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?CleanUpLog@CUADBLog@@QEAAJXZ @ 0x18052128C (-CleanUpLog@CUADBLog@@QEAAJXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x180521ECC (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x18052217C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     ?_ProcessQueuedDeletesAndRenames@CUADBLog@@IEAAJXZ @ 0x18007971C (-_ProcessQueuedDeletesAndRenames@CUADBLog@@IEAAJXZ.c)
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
