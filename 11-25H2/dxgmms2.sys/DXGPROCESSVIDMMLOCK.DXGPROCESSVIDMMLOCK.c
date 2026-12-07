/*
 * XREFs of ??0DXGPROCESSVIDMMLOCK@@QEAA@PEAVDXGPROCESS@@@Z
 * Callers:
 *     ?VidMmCompleteAsyncUnpin@@YAXPEAVVIDMM_GLOBAL@@PEAPEAUVIDMM_ALLOC@@PEAVDXGPUSHLOCKBASE@@@Z
 * Callees:
 *     ?LogEvent@DXGPUSHLOCK@@IEAAXXZ
 */

DXGPROCESSVIDMMLOCK *__fastcall DXGPROCESSVIDMMLOCK::DXGPROCESSVIDMMLOCK(
        DXGPROCESSVIDMMLOCK *this,
        struct _KTHREAD **a2)
{
  DXGPUSHLOCK *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8

  *(_QWORD *)this = a2;
  if ( a2 )
  {
    v3 = (DXGPUSHLOCK *)(a2 + 23);
    if ( a2[24] == KeGetCurrentThread() )
    {
      *(_QWORD *)this = 0LL;
    }
    else
    {
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v3, 0) )
      {
        DXGPUSHLOCK::LogEvent(v3, v4, v5);
        ExAcquirePushLockExclusiveEx((PULONG_PTR)v3, 0);
      }
      *((_QWORD *)v3 + 1) = KeGetCurrentThread();
    }
  }
  return this;
}
