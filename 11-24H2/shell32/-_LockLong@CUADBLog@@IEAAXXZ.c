/*
 * XREFs of ?_LockLong@CUADBLog@@IEAAXXZ @ 0x18004A788
 * Callers:
 *     ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z @ 0x180049B7C (-GetFileTime@CUADBLog@@QEAA-AU_FILETIME@@PEBG@Z.c)
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180049E04 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x18004A184 (-GetRelevance@CUADBLog@@QEAAMPEBG@Z.c)
 *     ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18004A398 (-_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?CleanUpLog@CUADBLog@@QEAAJXZ @ 0x180510CCC (-CleanUpLog@CUADBLog@@QEAAJXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x18051190C (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x180511BBC (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CUADBLog::_LockLong(CUADBLog *this)
{
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
}
