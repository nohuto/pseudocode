/*
 * XREFs of KiDeferredReadyThread
 * Callers:
 *     KiDirectSwitchThread
 *     KiFastReadyThread
 *     KiNormalPriorityReadyScan
 *     KiQuantumEnd
 *     KiScanSharedReadyThreads
 *     KiSetThreadSchedulingGroup
 * Callees:
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 */

__int64 __fastcall KiDeferredReadyThread(struct _KPRCB *a1, __int64 a2, __int64 *a3)
{
  __int64 *v4; // rbx
  char v5; // di
  __int64 *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  KiDeferredReadySingleThread(a1, a2, (__int64 *)&v7, a3);
  v4 = v7;
  if ( v7 )
  {
    v5 = 1;
    v7 = (__int64 *)*v7;
    do
    {
      KiDeferredReadySingleThread(a1, (__int64)(v4 - 27), (__int64 *)&v7, 0LL);
      v4 = v7;
      ++v5;
      if ( v7 )
      {
        v7 = (__int64 *)*v7;
      }
      if ( (v5 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch((char *)&a1->DeferredDispatchInterrupts);
      }
    }
    while ( v4 );
  }
  return KiFlushSoftwareInterruptBatch((char *)&a1->DeferredDispatchInterrupts);
}
