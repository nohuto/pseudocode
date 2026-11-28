/*
 * XREFs of WfpRemoveVpnAppSidTriggers @ 0x140166664
 * Callers:
 *     KfdDispatchDevCtl @ 0x1400F7210 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     WfpDestroyAppSidTable @ 0x140166098 (WfpDestroyAppSidTable.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x140168D94 (WfpVpnStartDisconnectDebounceTimer.c)
 */

__int64 __fastcall WfpRemoveVpnAppSidTriggers(_QWORD *a1)
{
  _RTL_DYNAMIC_HASH_TABLE *v1; // rbx
  struct _LOCK_STATE_EX v3; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  *(_WORD *)&v3.OldIrql = 0;
  v3.Flags = 0;
  WfpAcquireFastWriteLock(&appSidTableLock, &v3);
  v1 = appSidTable;
  numAppSidTableEntries = 0;
  appSidTable = 0LL;
  WfpReleaseFastWriteLock(&appSidTableLock, &v3);
  if ( v1 )
  {
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v3);
    WfpDestroyAppSidTable(v1);
    if ( !globalTriggerCount )
      WfpVpnStartDisconnectDebounceTimer();
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v3);
  }
  return 0LL;
}
