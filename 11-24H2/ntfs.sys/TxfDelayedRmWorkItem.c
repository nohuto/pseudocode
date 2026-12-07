/*
 * XREFs of TxfDelayedRmWorkItem
 * Callers:
 *     TxfDelayedWorkItemRoutine
 * Callees:
 *     TxfAsynchronousRmShutdown
 *     TxfCriticalRmWorkItem
 *     TxfDeleteLinks
 *     TxfProcessDeferredAbortQueue
 *     TxfScavengeTxfIds
 */

void __fastcall TxfDelayedRmWorkItem(volatile signed __int32 *P)
{
  if ( (P[34] & 0x8004) != 0 )
  {
    _InterlockedAnd(P + 34, 0xFFFFFFFB);
    TxfAsynchronousRmShutdown((__int64)P);
  }
  if ( ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)P + 3) + 1016LL), 0) )
  {
    _InterlockedIncrement(P + 16);
    _InterlockedIncrement(P + 14);
    TxfCriticalRmWorkItem((__int64)P);
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)P + 3) + 1016LL));
  }
  if ( TxfDeleteLinks((__int64)P, 0x64u, 0, 1) )
  {
    TxfScavengeTxfIds((__int64)P);
  }
  TxfProcessDeferredAbortQueue((__int64)P, 1);
}
