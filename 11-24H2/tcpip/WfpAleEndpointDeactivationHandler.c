/*
 * XREFs of WfpAleEndpointDeactivationHandler @ 0x140102558
 * Callers:
 *     RawCloseEndpoint @ 0x1401022C8 (RawCloseEndpoint.c)
 *     TcpCloseListener @ 0x14010245C (TcpCloseListener.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14005A000 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A180 (AleReleaseEndpointLock.c)
 *     AleNotifyEndpointDeactivate @ 0x14005A488 (AleNotifyEndpointDeactivate.c)
 *     WfpAleDisableWaitRef @ 0x14005A5B0 (WfpAleDisableWaitRef.c)
 */

void __fastcall WfpAleEndpointDeactivationHandler(__int64 a1, int a2, __int64 a3)
{
  int v4; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_DWORD *)(a3 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v4 & 4) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a3 + 352) + 32LL) + 36LL));
  if ( (unsigned int)(a2 - 3) > 2 || (unsigned int)AleNotifyEndpointDeactivate(a3, a1, a2) != 259 )
  {
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a3, &LockHandle, (__int64)"WfpAleEndpointDeactivationHandler");
    WfpAleDisableWaitRef(a3 + 128);
    AleReleaseEndpointLock(a3, &LockHandle);
  }
}
