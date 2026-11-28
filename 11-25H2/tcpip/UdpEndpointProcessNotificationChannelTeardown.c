/*
 * XREFs of UdpEndpointProcessNotificationChannelTeardown @ 0x140157944
 * Callers:
 *     UdpEndpointProcessNotificationChannelSetup @ 0x1401577F0 (UdpEndpointProcessNotificationChannelSetup.c)
 *     UdpNotificationChannelEndpointWorkQueueRoutine @ 0x140157BB0 (UdpNotificationChannelEndpointWorkQueueRoutine.c)
 * Callees:
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x140037260 (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall UdpEndpointProcessNotificationChannelTeardown(__int64 a1)
{
  int v2; // eax
  __int64 v4; // [rsp+20h] [rbp-B8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-88h] BYREF
  _QWORD v6[8]; // [rsp+70h] [rbp-68h] BYREF
  _QWORD v7[2]; // [rsp+B0h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v6, 0, sizeof(v6));
  RtlAcquireWriteLock(a1, &LockHandle);
  LODWORD(v6[3]) = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 48));
  v6[0] = *(_QWORD *)(a1 + 184);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( dword_140229424 && (byte_1402338A3 & 0x10) != 0 )
  {
    v2 = (*(_DWORD *)(a1 + 24) >> 2) & 1;
    v7[1] = 0LL;
    v4 = *(_QWORD *)(a1 + 184);
    v7[0] = a1;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&UDP_DETACH_NOTIFICATION_CHANNEL,
      (__int64)v7,
      a1,
      v4,
      v2,
      0,
      0,
      0,
      0,
      LockHandle.LockQueue.Next,
      LockHandle.LockQueue.Lock,
      *(_QWORD *)&LockHandle.OldIrql);
  }
  return NetioNcmTlObjectRequest(v6, 1LL);
}
