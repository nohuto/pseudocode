/*
 * XREFs of WfpVpnSetStateDisconnected
 * Callers:
 *     KfdDispatchDevCtl
 * Callees:
 *     memset
 *     RoReferenceEx
 *     WfpAcquireFastWriteLock
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
 */

__int64 __fastcall WfpVpnSetStateDisconnected(_QWORD *a1, int a2)
{
  __int64 v4; // rdi
  __int64 v5; // r8
  _DWORD v7[16]; // [rsp+20h] [rbp-40h] BYREF
  _LOCK_STATE_EX v8; // [rsp+80h] [rbp+20h] BYREF
  _DWORD *v9; // [rsp+90h] [rbp+30h] BYREF

  v9 = 0LL;
  LODWORD(v4) = 0;
  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  memset(v7, 0, sizeof(v7));
  *a1 = 0LL;
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v8);
  vpnConnected = 0;
  if ( globalTriggerCount )
  {
    if ( a2 )
    {
      v4 = WfpPoolAllocNonPaged(0x10uLL, 'npvA', &v9);
      if ( !v4 )
      {
        v9[2] = 0;
        if ( RoReferenceEx(&workItemRef) )
        {
          NetioInsertWorkQueue((__int64)&appTriggerWorkQueue, v5);
          v7[8] = globalTriggerCount;
          v7[0] = 11;
          FwppLogVpnEvent((__int64)v7);
        }
        else
        {
          WfpPoolFree((void **)&v9);
        }
      }
    }
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v8);
  return (unsigned int)v4;
}
