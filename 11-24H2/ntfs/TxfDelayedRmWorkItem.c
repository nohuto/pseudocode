/*
 * XREFs of TxfDelayedRmWorkItem @ 0x140282D7C
 * Callers:
 *     TxfDelayedWorkItemRoutine @ 0x140103C50 (TxfDelayedWorkItemRoutine.c)
 * Callees:
 *     TxfAsynchronousRmShutdown @ 0x140102C70 (TxfAsynchronousRmShutdown.c)
 *     TxfDeleteLinks @ 0x1401ED2D0 (TxfDeleteLinks.c)
 *     TxfProcessDeferredAbortQueue @ 0x140282E18 (TxfProcessDeferredAbortQueue.c)
 *     TxfCriticalRmWorkItem @ 0x140283160 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x140295F4C (TxfScavengeTxfIds.c)
 */

__int64 __fastcall TxfDelayedRmWorkItem(volatile signed __int32 *P)
{
  __int64 v2; // rdx

  if ( (P[34] & 0x8004) != 0 )
  {
    _InterlockedAnd(P + 34, 0xFFFFFFFB);
    TxfAsynchronousRmShutdown((__int64)P);
  }
  if ( ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)P + 3) + 1016LL), 0) )
  {
    _InterlockedIncrement(P + 16);
    _InterlockedIncrement(P + 14);
    TxfCriticalRmWorkItem((PVOID)P);
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 1016LL));
  }
  if ( TxfDeleteLinks((__int64)P, 0x64u, 0, 1) )
    TxfScavengeTxfIds(P);
  LOBYTE(v2) = 1;
  return TxfProcessDeferredAbortQueue(P, v2);
}
