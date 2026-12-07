/*
 * XREFs of IPSecResumeOffloadOnInterface
 * Callers:
 *     IPSecNlClientTaskOffloadChangeIndication
 * Callees:
 *     IPSecDestroyItomIf
 *     IPSecSearchItomInterfaceOnLuid
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WfpReportSysErrorAsNtStatus
 */

void __fastcall IPSecResumeOffloadOnInterface(_QWORD *a1)
{
  volatile signed __int32 *v2; // rax
  __int64 v3; // rcx
  volatile signed __int32 *v4; // rbx
  _DWORD *v5; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  _LOCK_STATE_EX LockState; // [rsp+58h] [rbp+10h] BYREF
  volatile signed __int32 *v8; // [rsp+68h] [rbp+20h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireFastWriteLock(&gItomIfdbLock, &LockState);
  v2 = (volatile signed __int32 *)IPSecSearchItomInterfaceOnLuid(a1);
  v8 = v2;
  v4 = v2;
  if ( v2 )
  {
    _InterlockedIncrement(v2 + 6);
    ++gIPSecIfdbEpoch;
    if ( gWfpPerProContext )
    {
      v5 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v5 == 4 )
      {
        *v5 = 0;
      }
    }
    NdisReleaseRWLock(gItomIfdbLock, &LockState);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v4 + 2, &LockHandle);
    *((_DWORD *)v4 + 31) = gIPSecIfdbEpoch;
    *((_DWORD *)v4 + 32) = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( _InterlockedExchangeAdd(v4 + 6, 0xFFFFFFFF) == 1 )
    {
      IPSecDestroyItomIf((PVOID *)&v8);
    }
  }
  else
  {
    WfpReportSysErrorAsNtStatus(v3, "IPSecResumeOffloadOnInterface", -1073741823);
    WfpReleaseFastWriteLock(&gItomIfdbLock, &LockState);
  }
}
