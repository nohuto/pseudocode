/*
 * XREFs of WfpVpnHandleCalloutNotify
 * Callers:
 *     WfpVpnCalloutNotifyV4
 *     WfpVpnCalloutNotifyV6
 * Callees:
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 */

__int64 __fastcall WfpVpnHandleCalloutNotify(int a1, _BYTE *a2, _QWORD *a3)
{
  _LOCK_STATE_EX v7; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v7);
  if ( a1 )
  {
    *a2 = 0;
    *a3 = 0LL;
  }
  else
  {
    *a2 = 1;
    *a3 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v7);
  return 0LL;
}
