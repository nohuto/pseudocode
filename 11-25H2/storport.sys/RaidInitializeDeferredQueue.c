/*
 * XREFs of RaidInitializeDeferredQueue
 * Callers:
 *     NvmeAdapterConfigureResources
 *     NvmeAdapterInitializeWmi
 *     RaidAdapterConfigureResources
 *     RaidAdapterInitializeWmi
 * Callees:
 *     RaidAdjustDeferredQueueDepth
 */

__int64 __fastcall RaidInitializeDeferredQueue(__int64 a1, void *a2, __int64 a3, unsigned int a4, __int64 a5)
{
  if ( a4 < 0x20 )
  {
    return 3221225714LL;
  }
  *(_QWORD *)(a1 + 112) = a5;
  *(_WORD *)(a1 + 2) = a4;
  KeInitializeDpc((PRKDPC)(a1 + 8), (PKDEFERRED_ROUTINE)RaidDeferredQueueDpcRoutine, a2);
  return RaidAdjustDeferredQueueDepth((unsigned __int16 *)a1);
}
