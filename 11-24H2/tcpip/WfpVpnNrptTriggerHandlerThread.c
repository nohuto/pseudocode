/*
 * XREFs of WfpVpnNrptTriggerHandlerThread @ 0x140168AE0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x14004F644 (RoReferenceEx.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x14005C5C0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C630 (WfpAcquireFastWriteLock.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 *     WfpIncrementTriggerCountAndQ @ 0x140132C84 (WfpIncrementTriggerCountAndQ.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall WfpVpnNrptTriggerHandlerThread(char *StartContext)
{
  void *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // r8
  bool v5; // zf
  char v6; // al
  _DWORD v7[16]; // [rsp+30h] [rbp-40h] BYREF
  struct _LOCK_STATE_EX v8; // [rsp+80h] [rbp+10h] BYREF
  _DWORD *v9; // [rsp+88h] [rbp+18h] BYREF

  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  memset(v7, 0, sizeof(v7));
  v2 = (void *)*((_QWORD *)StartContext + 4);
  v9 = 0LL;
  KeWaitForSingleObject(v2, Executive, 0, 0, 0LL);
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v8);
  while ( !StartContext[24] )
  {
    nrptLookupTimestamp = MEMORY[0xFFFFF78000000008];
    if ( nrptRefCount )
    {
      if ( !vpnConnected && !WfpPoolAllocNonPaged(16LL, 0x6E707641u, (__int64 *)&v9) )
      {
        v9[2] = 1;
        if ( RoReferenceEx(&workItemRef) )
          NetioInsertWorkQueue(&appTriggerWorkQueue, v4);
        else
          WfpPoolFree((void **)&v9);
      }
    }
    else
    {
      nrptRefCount = 1;
      v7[0] = 7;
      WfpIncrementTriggerCountAndQ(v3, v7, 1);
    }
    v5 = StartContext[176] == 0;
    v6 = StartContext[209];
    StartContext[209] = 0;
    if ( v5 )
    {
      if ( RoReferenceEx((volatile signed __int32 *)StartContext + 45) )
      {
        KeSetTimer((PKTIMER)(StartContext + 48), nrptIdleTime, (PKDPC)(StartContext + 112));
        StartContext[176] = 1;
      }
    }
    else if ( v6 )
    {
      KeSetTimer((PKTIMER)(StartContext + 48), nrptIdleTime, (PKDPC)(StartContext + 112));
    }
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v8);
    KeWaitForSingleObject(*((PVOID *)StartContext + 4), Executive, 0, 0, 0LL);
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v8);
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v8);
}
