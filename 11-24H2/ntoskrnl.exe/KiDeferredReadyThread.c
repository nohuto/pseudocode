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

__int64 __fastcall KiDeferredReadyThread(struct _KPRCB *a1, __int64 a2, __int64 a3)
{
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  char v5; // di
  struct _SINGLE_LIST_ENTRY v7; // [rsp+30h] [rbp+8h] BYREF

  v7.Next = 0LL;
  KiDeferredReadySingleThread(a1, a2, &v7, a3);
  Next = v7.Next;
  if ( v7.Next )
  {
    v5 = 1;
    v7.Next = v7.Next->Next;
    do
    {
      KiDeferredReadySingleThread(a1, (__int64)&Next[-27], &v7, 0LL);
      Next = v7.Next;
      ++v5;
      if ( v7.Next )
      {
        v7.Next = v7.Next->Next;
      }
      if ( (v5 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch((char *)&a1->DeferredDispatchInterrupts);
      }
    }
    while ( Next );
  }
  return KiFlushSoftwareInterruptBatch((char *)&a1->DeferredDispatchInterrupts);
}
