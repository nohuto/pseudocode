/*
 * XREFs of WfpVpnNrptTriggerHandlerThread
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     RoReferenceEx
 *     WfpAcquireFastWriteLock
 *     WfpIncrementTriggerCountAndQ
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpReleaseFastWriteLock
 */

void __fastcall WfpVpnNrptTriggerHandlerThread(char *StartContext)
{
  void *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // r8
  bool v5; // zf
  char v6; // al
  _DWORD v7[16]; // [rsp+30h] [rbp-40h] BYREF
  _LOCK_STATE_EX v8; // [rsp+80h] [rbp+10h] BYREF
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
    nrptLookupTimestamp = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    if ( nrptRefCount )
    {
      if ( !vpnConnected && !WfpPoolAllocNonPaged(0x10uLL, 'npvA', &v9) )
      {
        v9[2] = 1;
        if ( RoReferenceEx(&workItemRef) )
        {
          NetioInsertWorkQueue((__int64)&appTriggerWorkQueue, v4);
        }
        else
        {
          WfpPoolFree((void **)&v9);
        }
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
