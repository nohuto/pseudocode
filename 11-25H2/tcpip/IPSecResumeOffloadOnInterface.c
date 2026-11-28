/*
 * XREFs of IPSecResumeOffloadOnInterface @ 0x140109CA8
 * Callers:
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1401098A0 (IPSecNlClientTaskOffloadChangeIndication.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x14005C640 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x14005C6B0 (WfpAcquireFastWriteLock.c)
 *     IPSecSearchItomInterfaceOnLuid @ 0x140109DC8 (IPSecSearchItomInterfaceOnLuid.c)
 *     IPSecDestroyItomIf @ 0x140140F24 (IPSecDestroyItomIf.c)
 */

void __fastcall IPSecResumeOffloadOnInterface(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rbx
  _DWORD *v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  WfpAcquireFastWriteLock(&gItomIfdbLock, &LockState);
  v2 = IPSecSearchItomInterfaceOnLuid(a1);
  v8 = v2;
  v4 = v2;
  if ( v2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 24));
    ++gIPSecIfdbEpoch;
    if ( gWfpPerProContext )
    {
      v5 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v5 == 4 )
        *v5 = 0;
    }
    NdisReleaseRWLock(gItomIfdbLock, &LockState);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 16), &LockHandle);
    *(_DWORD *)(v4 + 124) = gIPSecIfdbEpoch;
    *(_DWORD *)(v4 + 128) = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 24), 0xFFFFFFFF) == 1 )
      IPSecDestroyItomIf(&v8);
  }
  else
  {
    WfpReportSysErrorAsNtStatus(v3, (int)"IPSecResumeOffloadOnInterface", -1073741823);
    WfpReleaseFastWriteLock(&gItomIfdbLock, &LockState);
  }
}
