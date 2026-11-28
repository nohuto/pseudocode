/*
 * XREFs of UdpEndpointProcessNotificationChannelSetup @ 0x140157A10
 * Callers:
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x140157DD0 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     UdpEndpointProcessNotificationChannelTeardown @ 0x140157B64 (UdpEndpointProcessNotificationChannelTeardown.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

void __fastcall UdpEndpointProcessNotificationChannelSetup(__int64 a1, __int64 a2)
{
  char v4; // r14
  int v5; // esi
  unsigned int ProcessId; // eax
  struct _KEVENT *v7; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v9[8]; // [rsp+40h] [rbp-40h] BYREF

  memset(v9, 0, sizeof(v9));
  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_QWORD *)(a1 + 184) )
  {
    v5 = -1073741269;
  }
  else
  {
    ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 48));
    v9[1] = a1;
    LODWORD(v9[3]) = ProcessId;
    v9[6] = a2;
    v9[4] = UdpNcmCallbacks;
    v9[2] = a2 + 16;
    BYTE2(v9[7]) = 0;
    v5 = NetioNcmTlObjectRequest(v9, 0LL);
    if ( v5 >= 0 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 16)) <= 1 )
        __fastfail(0xEu);
      RtlAcquireWriteLock(a1, &LockHandle);
      *(_QWORD *)(a1 + 184) = v9[0];
      if ( (*(_DWORD *)(a1 + 24) & 4) == 0 )
      {
        v4 = 1;
        *(_BYTE *)(a2 + 32) = 1;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v4 )
        UdpEndpointProcessNotificationChannelTeardown(a1);
    }
  }
  v7 = *(struct _KEVENT **)(a2 + 40);
  if ( v7 )
    KeSetEvent(v7, 0, 0);
  if ( v5 < 0 )
    ExFreePoolWithTag((PVOID)a2, 0x57456455u);
}
