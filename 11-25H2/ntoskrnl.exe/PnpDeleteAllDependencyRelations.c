/*
 * XREFs of PnpDeleteAllDependencyRelations
 * Callers:
 *     IopDeleteDevice
 *     PnpRemoveLockedDeviceNode
 * Callees:
 *     PipAddDependentsToRebuildPowerRelationsQueue
 *     PipDeleteAllDependencyRelations
 *     PipProcessRebuildPowerRelationsQueue
 *     PnpAcquireDependencyRelationsLock
 *     PnpReleaseDependencyRelationsLock
 */

__int64 __fastcall PnpDeleteAllDependencyRelations(_QWORD *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( a1 )
  {
    PnpAcquireDependencyRelationsLock(1);
    if ( *(_QWORD *)(a1[39] + 80LL) )
    {
      PipAddDependentsToRebuildPowerRelationsQueue((__int64)a1);
      PipDeleteAllDependencyRelations(a1);
      PnpReleaseDependencyRelationsLock();
      PipProcessRebuildPowerRelationsQueue();
    }
    else
    {
      PnpReleaseDependencyRelationsLock();
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}
