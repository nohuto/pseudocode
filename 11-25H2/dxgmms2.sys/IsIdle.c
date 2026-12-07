/*
 * XREFs of IsIdle
 * Callers:
 *     ?VidMmFlushPagingQueue@@YAXPEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_PAGING_QUEUE@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall IsIdle(__int64 a1, __int64 a2)
{
  unsigned __int64 *v3; // rdi
  int v4; // eax
  bool v5; // bl

  v3 = (unsigned __int64 *)(a1 + 184);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  v3[1] = (unsigned __int64)KeGetCurrentThread();
  v4 = *(_DWORD *)(a2 + 104);
  v5 = !v4 || v4 == 2 && *(_QWORD *)(a2 + 32) == a2 + 32;
  v3[1] = 0LL;
  ExReleasePushLockExclusiveEx(v3, 0);
  KeLeaveCriticalRegion();
  return v5;
}
