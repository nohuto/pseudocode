/*
 * XREFs of WfpVpnSetStateDisconnected @ 0x140168EB0
 * Callers:
 *     KfdDispatchDevCtl @ 0x1400F6F70 (KfdDispatchDevCtl.c)
 * Callees:
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C630 (WfpAcquireFastWriteLock.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpVpnSetStateDisconnected(_QWORD *a1, int a2)
{
  unsigned int v4; // edi
  __int64 v5; // rax
  __int64 v6; // r8
  _DWORD v8[16]; // [rsp+20h] [rbp-40h] BYREF
  struct _LOCK_STATE_EX v9; // [rsp+80h] [rbp+20h] BYREF
  _DWORD *v10; // [rsp+90h] [rbp+30h] BYREF

  v10 = 0LL;
  v4 = 0;
  *(_WORD *)&v9.OldIrql = 0;
  v9.Flags = 0;
  memset(v8, 0, sizeof(v8));
  *a1 = 0LL;
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v9);
  vpnConnected = 0;
  if ( globalTriggerCount )
  {
    if ( a2 )
    {
      v5 = WfpPoolAllocNonPaged(16LL, 0x6E707641u, (__int64 *)&v10);
      v4 = v5;
      if ( !v5 )
      {
        v10[2] = 0;
        if ( RoReferenceEx(&workItemRef) )
        {
          NetioInsertWorkQueue(&appTriggerWorkQueue, v6);
          v8[8] = globalTriggerCount;
          v8[0] = 11;
          FwppLogVpnEvent(v8);
        }
        else
        {
          WfpPoolFree((void **)&v10);
        }
      }
    }
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v9);
  return v4;
}
