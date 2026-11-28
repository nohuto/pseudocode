/*
 * XREFs of AleReleseDeactivateNotifyContext @ 0x14008A8D0
 * Callers:
 *     AleNotifyEndpointDeactivateComplete @ 0x14008A9A0 (AleNotifyEndpointDeactivateComplete.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14005A000 (AleAcquireEndpointLockEx.c)
 *     WfpAleDisableWaitRef @ 0x14005A5B0 (WfpAleDisableWaitRef.c)
 *     InetInspectDereferenceEndpoint @ 0x140082A50 (InetInspectDereferenceEndpoint.c)
 *     WfpPoolFree @ 0x14008A230 (WfpPoolFree.c)
 */

unsigned __int64 __fastcall AleReleseDeactivateNotifyContext(volatile signed __int32 *a1)
{
  unsigned __int64 result; // rax
  volatile signed __int32 *v2; // rsi
  KSPIN_LOCK *v3; // rdi
  void *v4; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = a1;
  result = (unsigned int)_InterlockedExchangeAdd(a1 + 1, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v2 = v6;
    v3 = (KSPIN_LOCK *)*((_QWORD *)v6 + 1);
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx(v3, &LockHandle, (__int64)"AleReleseDeactivateNotifyContext");
    WfpAleDisableWaitRef((__int64)(v3 + 16));
    v3[2] = 0LL;
    v4 = 0LL;
    if ( gAleDebugEnabled == 1 )
    {
      v4 = (void *)v3[3];
      v3[3] = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( gAleDebugEnabled == 1 )
    {
      if ( v4 )
        ExFreePoolWithTag(v4, 0);
    }
    InetInspectDereferenceEndpoint(*((volatile signed __int32 **)v2 + 2), *((_DWORD *)v2 + 6));
    return WfpPoolFree((void **)&v6);
  }
  return result;
}
