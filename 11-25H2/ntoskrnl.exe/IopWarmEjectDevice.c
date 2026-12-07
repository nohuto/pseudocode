/*
 * XREFs of IopWarmEjectDevice
 * Callers:
 *     PnpProcessCompletedEject
 * Callees:
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     NtInitiatePowerAction
 *     PnpSetPowerVetoEvent
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 */

__int64 __fastcall IopWarmEjectDevice(_QWORD *a1, SYSTEM_POWER_STATE a2)
{
  __int64 v4; // rdx
  NTSTATUS v5; // ebx
  __int64 v6; // r8

  KeWaitForSingleObject(&IopWarmEjectLock, Executive, 0, 0, 0LL);
  PpDevNodeLockTree(1);
  IopWarmEjectPdo = (__int64)a1;
  PpDevNodeUnlockTree(1);
  v5 = NtInitiatePowerAction(PowerActionWarmEject, a2, 3u, 0);
  if ( v5 == STATUS_PRIVILEGE_NOT_HELD )
  {
    PnpSetPowerVetoEvent(7, v4, v6, a1, 12, 0LL);
  }
  PpDevNodeLockTree(1);
  if ( IopWarmEjectPdo )
  {
    if ( v5 >= 0 )
    {
      v5 = STATUS_UNSUCCESSFUL;
    }
    IopWarmEjectPdo = 0LL;
  }
  PpDevNodeUnlockTree(1);
  KeSetEvent(&IopWarmEjectLock, 0, 0);
  return (unsigned int)v5;
}
