/*
 * XREFs of PiDqQueryUnlock
 * Callers:
 *     PiDqDispatch
 *     PiDqIrpCancel
 *     PiDqIrpQueryCreate
 *     PiDqIrpQueryGetResult
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiDqObjectManagerServiceActionQueue
 *     PiDqQueryApplyObjectEvent
 *     PiDqQuerySerializeActionQueue
 * Callees:
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall PiDqQueryUnlock(__int64 a1)
{
  volatile signed __int64 *v1; // rbx
  signed __int64 v2; // rax
  signed __int64 v3; // rdx

  v1 = (volatile signed __int64 *)(a1 + 64);
  _m_prefetchw((const void *)(a1 + 64));
  v2 = *(_QWORD *)(a1 + 64);
  v3 = v2 - 16;
  if ( (v2 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
  {
    v3 = 0LL;
  }
  if ( (v2 & 2) != 0 || v2 != _InterlockedCompareExchange64(v1, v3, v2) )
  {
    ExfReleasePushLock(v1);
  }
  KeAbPostRelease((ULONG_PTR)v1);
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
