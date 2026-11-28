/*
 * XREFs of UdpCheckAndDeplumbWakePattern @ 0x1400833DC
 * Callers:
 *     UdpBindEndpointInspectComplete @ 0x140082AE0 (UdpBindEndpointInspectComplete.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x140082E40 (UdpCloseEndpointWorkQueueRoutine.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     InetWakeReleasePort @ 0x140136C24 (InetWakeReleasePort.c)
 */

void __fastcall UdpCheckAndDeplumbWakePattern(__int64 a1)
{
  bool v1; // zf
  __int64 v3; // rax
  __int64 v4; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v1 = (*(_DWORD *)(a1 + 24) & 0x8000) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v1 )
  {
    v3 = *(_QWORD *)(a1 + 104);
    LODWORD(v4) = 0;
    if ( v3 )
      v4 = *(_QWORD *)(v3 + 8);
    InetWakeReleasePort(
      *(unsigned __int16 *)(a1 + 168),
      *(_QWORD *)(a1 + 40),
      *(_QWORD *)(a1 + 112),
      v4,
      (__int64)UdpWakePortPool);
    RtlAcquireWriteLock(a1, &LockHandle);
    *(_DWORD *)(a1 + 24) &= 0xFFFE7FFF;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
