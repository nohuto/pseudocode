/*
 * XREFs of WfpVpnNrptDpcHandler
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     RoReferenceEx
 *     WfpAcquireFastWriteLock
 *     WfpDecrementTriggerCountAndQ
 *     WfpReleaseFastWriteLock
 */

void __fastcall WfpVpnNrptDpcHandler(_KDPC *Dpc, char *DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  __int64 v5; // rcx
  __int64 v6; // r9
  _DWORD v7[18]; // [rsp+20h] [rbp-48h] BYREF
  _LOCK_STATE_EX v8; // [rsp+78h] [rbp+10h] BYREF

  *(_WORD *)&v8.OldIrql = 0;
  v8.Flags = 0;
  memset(v7, 0, 0x40uLL);
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v8);
  DeferredContext[176] = 0;
  if ( DeferredContext[208] && !DeferredContext[209] )
  {
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - nrptLookupTimestamp < -nrptIdleTime.QuadPart )
    {
      if ( RoReferenceEx((volatile signed __int32 *)DeferredContext + 45) )
      {
        KeSetTimer(
          (PKTIMER)(DeferredContext + 48),
          (LARGE_INTEGER)(nrptIdleTime.QuadPart + v6),
          (PKDPC)(DeferredContext + 112));
        DeferredContext[176] = 1;
      }
    }
    else
    {
      v7[0] = 8;
      if ( nrptRefCount == 1 )
      {
        nrptRefCount = 0;
        WfpDecrementTriggerCountAndQ(v5, (__int64)v7, 1);
      }
    }
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)DeferredContext + 45, 0xFFFFFFFE) == 3 )
  {
    KeSetEvent((PRKEVENT)(DeferredContext + 184), 0, 0);
  }
}
