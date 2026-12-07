/*
 * XREFs of UdpCloseEndpoint
 * Callers:
 *     UdpActivateEndpointBindRequestComplete
 *     UdpCreateAndActivateEndpointCreateRequestComplete
 *     UdpCreateEndpoint
 *     UdpCreateEndpointWorkQueueRoutine
 *     UdpTlProviderCloseEndpointCalloutRoutine
 *     UdpTlProviderMessageCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     AleAcquireEndpointLockEx
 *     AleNotifyEndpointDeactivate
 *     AleReleaseEndpointLock
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     McTemplateK0qbr0qp_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     UdpCloseEndpointWorkQueueRoutine
 *     UdpEndpointSignalNotificationChannelEvent
 *     UdpScheduleNotificationChannelTeardownRequest
 *     WfpAleDisableWaitRef
 */

__int64 __fastcall UdpCloseEndpoint(__int64 a1, _QWORD *a2)
{
  KIRQL v4; // r14
  ADDRESS_FAMILY v5; // si
  char v6; // dl
  USHORT v7; // r9
  __int64 v8; // r8
  __int64 v9; // rcx
  UCHAR v10; // al
  __int64 v11; // rdx
  int v12; // eax
  __int64 v14; // rdi
  int v15; // eax
  _KLOCK_QUEUE_HANDLE v16; // [rsp+40h] [rbp-19h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-1h] BYREF
  GUID v18; // [rsp+70h] [rbp+17h] BYREF
  GUID v19; // [rsp+80h] [rbp+27h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
  while ( *(_DWORD *)(a1 + 8) )
  {
    ;
  }
  *(_DWORD *)(a1 + 24) |= 0x100000u;
  if ( (*(_DWORD *)(a1 + 24) & 1) != 0 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    v4 = KfRaiseIrql(2u);
    if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 24) & 0x20) != 0 )
      {
        v5 = 23;
        v6 = 1;
      }
      else
      {
        v6 = 0;
        v5 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL);
      }
      v7 = *(_WORD *)(a1 + 168);
      v8 = *(_QWORD *)(a1 + 104);
      v9 = *(_QWORD *)(a1 + 40);
      *(_QWORD *)v18.Data4 = 0LL;
      *(_QWORD *)&v18.Data1 = a1;
      InetFormatLocalSockAddrAtDispatchLevel(v9, v6, v8, v7);
      v10 = SOCKADDR_SIZE(v5);
      McTemplateK0qbr0qp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_CLOSE_ENDPOINT_BOUND,
        &v18,
        v10,
        v11,
        0,
        a1);
    }
    KeLowerIrql(v4);
  }
  else if ( dword_140229424 && (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
  {
    *(_QWORD *)v19.Data4 = 0LL;
    *(_QWORD *)&v19.Data1 = a1;
    McTemplateK0qbr0qp_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_CLOSE_ENDPOINT_UNBOUND,
      &v19,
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
  v12 = *(_DWORD *)(a1 + 24);
  if ( (v12 & 4) != 0 )
  {
    v14 = *(_QWORD *)(a1 + 72);
    *(_DWORD *)(a1 + 24) = v12 & 0xFFFFFFFB;
    if ( v14 )
    {
      v15 = *(_DWORD *)(v14 + 48);
      memset(&v16, 0, sizeof(v16));
      if ( (v15 & 4) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v14 + 352) + 32LL) + 36LL));
      }
      if ( (unsigned int)AleNotifyEndpointDeactivate(v14, a1, 4) != 259 )
      {
        AleAcquireEndpointLockEx((PKSPIN_LOCK)v14, &v16, (__int64)"WfpAleEndpointDeactivationHandler");
        WfpAleDisableWaitRef(v14 + 128);
        AleReleaseEndpointLock(v14, &v16);
      }
    }
    if ( *(_QWORD *)(a1 + 184) )
    {
      UdpEndpointSignalNotificationChannelEvent(a1, 1u);
      UdpScheduleNotificationChannelTeardownRequest(a1);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&UdpCloseEndpointWorkQueue, a1 + 208);
  }
  else
  {
    *(_QWORD *)(a1 + 208) = 0LL;
    UdpCloseEndpointWorkQueueRoutine((_QWORD *)(a1 + 208));
  }
  return 259LL;
}
