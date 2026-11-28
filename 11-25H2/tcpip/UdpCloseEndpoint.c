/*
 * XREFs of UdpCloseEndpoint @ 0x140085AB8
 * Callers:
 *     UdpActivateEndpointBindRequestComplete @ 0x140082940 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpTlProviderMessageCalloutRoutine @ 0x140083C30 (UdpTlProviderMessageCalloutRoutine.c)
 *     UdpTlProviderCloseEndpointCalloutRoutine @ 0x140085A90 (UdpTlProviderCloseEndpointCalloutRoutine.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x140085D90 (UdpCreateEndpointWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x14008A6A8 (UdpCreateEndpoint.c)
 *     UdpCreateAndActivateEndpointCreateRequestComplete @ 0x140157750 (UdpCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140011920 (SOCKADDR_SIZE.c)
 *     AleAcquireEndpointLockEx @ 0x14005A080 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14005A200 (AleReleaseEndpointLock.c)
 *     AleNotifyEndpointDeactivate @ 0x14005A508 (AleNotifyEndpointDeactivate.c)
 *     WfpAleDisableWaitRef @ 0x14005A630 (WfpAleDisableWaitRef.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x14007D9D0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x140082E40 (UdpCloseEndpointWorkQueueRoutine.c)
 *     McTemplateK0qbr0qp_EtwWriteTransfer @ 0x1401172D8 (McTemplateK0qbr0qp_EtwWriteTransfer.c)
 *     UdpEndpointSignalNotificationChannelEvent @ 0x140122614 (UdpEndpointSignalNotificationChannelEvent.c)
 *     UdpScheduleNotificationChannelTeardownRequest @ 0x140157ED8 (UdpScheduleNotificationChannelTeardownRequest.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall UdpCloseEndpoint(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  KIRQL v5; // r14
  ADDRESS_FAMILY v6; // si
  char v7; // dl
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rcx
  UCHAR v11; // al
  __int64 v12; // rdx
  int v13; // eax
  __int64 v15; // rdi
  int v16; // eax
  struct _KLOCK_QUEUE_HANDLE v17; // [rsp+40h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-1h] BYREF
  _QWORD v19[2]; // [rsp+70h] [rbp+17h] BYREF
  _QWORD v20[2]; // [rsp+80h] [rbp+27h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
    ;
  *(_DWORD *)(a1 + 24) |= 0x100000u;
  if ( (*(_DWORD *)(a1 + 24) & 1) != 0 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    v5 = KfRaiseIrql(2u);
    if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 24) & 0x20) != 0 )
      {
        v6 = 23;
        v7 = 1;
      }
      else
      {
        v7 = 0;
        v6 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL);
      }
      v8 = *(unsigned __int16 *)(a1 + 168);
      v9 = *(_QWORD *)(a1 + 104);
      v10 = *(_QWORD *)(a1 + 40);
      v19[1] = 0LL;
      v19[0] = a1;
      InetFormatLocalSockAddrAtDispatchLevel(v10, v7, v9, v8);
      v11 = SOCKADDR_SIZE(v6);
      McTemplateK0qbr0qp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_CLOSE_ENDPOINT_BOUND,
        (unsigned int)v19,
        v11,
        v12,
        0,
        a1);
    }
    KeLowerIrql(v5);
  }
  else if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    v20[1] = 0LL;
    v20[0] = a1;
    McTemplateK0qbr0qp_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&UDP_CLOSE_ENDPOINT_UNBOUND,
      (unsigned int)v20,
      0,
      0LL,
      0,
      a1);
  }
  if ( a2 )
  {
    *(_QWORD *)(a1 + 216) = *a2;
    *(_QWORD *)(a1 + 224) = a2[1];
  }
  else
  {
    *(_QWORD *)(a1 + 216) = 0LL;
  }
  v13 = *(_DWORD *)(a1 + 24);
  if ( (v13 & 4) != 0 )
  {
    v15 = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(a1 + 24) = v13 & 0xFFFFFFFB;
    if ( v15 )
    {
      v16 = *(_DWORD *)(v15 + 48);
      memset(&v17, 0, sizeof(v17));
      if ( (v16 & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v15 + 352) + 32LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate(v15, a1, 4) != 259 )
      {
        AleAcquireEndpointLockEx((PKSPIN_LOCK)v15, &v17, (__int64)"WfpAleEndpointDeactivationHandler");
        WfpAleDisableWaitRef(v15 + 128);
        AleReleaseEndpointLock(v15, &v17);
      }
    }
    if ( *(_QWORD *)(a1 + 184) )
    {
      LOBYTE(v4) = 1;
      UdpEndpointSignalNotificationChannelEvent(a1, v4);
      UdpScheduleNotificationChannelTeardownRequest(a1);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&UdpCloseEndpointWorkQueue, a1 + 208);
  }
  else
  {
    *(_QWORD *)(a1 + 208) = 0LL;
    UdpCloseEndpointWorkQueueRoutine((_QWORD *)(a1 + 208));
  }
  return 259LL;
}
