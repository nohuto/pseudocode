/*
 * XREFs of WfpAleEndpointDeactivationHandler
 * Callers:
 *     RawCloseEndpoint
 *     TcpCloseListener
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleNotifyEndpointDeactivate
 *     AleReleaseEndpointLock
 *     WfpAleDisableWaitRef
 */

void __fastcall WfpAleEndpointDeactivationHandler(__int64 a1, int a2, __int64 a3)
{
  int v4; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_DWORD *)(a3 + 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (v4 & 4) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a3 + 352) + 32LL) + 36LL));
  }
  if ( (unsigned int)(a2 - 3) > 2 || (unsigned int)AleNotifyEndpointDeactivate(a3, a1, a2) != 259 )
  {
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a3, &LockHandle, (__int64)"WfpAleEndpointDeactivationHandler");
    WfpAleDisableWaitRef(a3 + 128);
    AleReleaseEndpointLock(a3, &LockHandle);
  }
}
