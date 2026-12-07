/*
 * XREFs of MiWakeModifiedPageWriter
 * Callers:
 *     MiAdjustModifiedPageLoad
 *     MiFlushAllPagesWorker
 *     MiFlushAllStoreSwapPages
 *     MiInsertPageInList
 *     MiInsertPagesInList
 *     MiObtainFreePages
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 */

LONG __fastcall MiWakeModifiedPageWriter(__int64 a1, __int64 a2)
{
  if ( a2 == -1 )
  {
    if ( *(_DWORD *)(a1 + 740) )
    {
      KeSetEvent((PRKEVENT)(a1 + 744), 0, 0);
    }
    if ( *(_DWORD *)(a1 + 768) != 18 && ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 1000)) )
    {
      KeSetActualBasePriorityThread(*(_QWORD *)(a1 + 992), 18);
      ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 1000));
    }
  }
  else
  {
    *(_QWORD *)(a1 + 776) = a2;
  }
  return KeSetEvent((PRKEVENT)(a1 + 784), 0, 0);
}
