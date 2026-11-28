/*
 * XREFs of WfpRemoveVpnSecurityDescriptorTrigger @ 0x140166794
 * Callers:
 *     KfdDispatchDevCtl @ 0x1400F7210 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     WfpDecrementTriggerCountAndQ @ 0x140135234 (WfpDecrementTriggerCountAndQ.c)
 *     WfpFreeSecurityDescriptorEntry @ 0x140166360 (WfpFreeSecurityDescriptorEntry.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x140168D94 (WfpVpnStartDisconnectDebounceTimer.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall WfpRemoveVpnSecurityDescriptorTrigger(_QWORD *a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // rax
  __int64 *v4; // rcx
  _QWORD v6[8]; // [rsp+20h] [rbp-40h] BYREF
  struct _LOCK_STATE_EX v7; // [rsp+70h] [rbp+10h] BYREF
  void *v8; // [rsp+78h] [rbp+18h] BYREF

  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
  memset(v6, 0, sizeof(v6));
  *a1 = 0LL;
  WfpAcquireFastWriteLock(&Lock, &v7);
  v2 = qword_14022C6A0;
  qword_14022C6A0 = 0LL;
  WfpReleaseFastWriteLock(&Lock, &v7);
  if ( v2 )
  {
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v7);
    while ( *(_QWORD *)v2 != v2 )
    {
      v3 = *(_QWORD **)(v2 + 8);
      if ( *v3 != v2 || (v4 = (__int64 *)v3[1], (_QWORD *)*v4 != v3) )
        __fastfail(3u);
      *(_QWORD *)(v2 + 8) = v4;
      *v4 = v2;
      v8 = v3;
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 36));
      LODWORD(v6[0]) = 6;
      v6[3] = *(_QWORD *)(v2 + 24);
      WfpDecrementTriggerCountAndQ((__int64)v4, (__int64)v6, 0);
      WfpPoolFree(&v8);
    }
    WfpFreeSecurityDescriptorEntry((void **)v2);
    if ( !globalTriggerCount )
      WfpVpnStartDisconnectDebounceTimer();
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v7);
  }
  return 0LL;
}
