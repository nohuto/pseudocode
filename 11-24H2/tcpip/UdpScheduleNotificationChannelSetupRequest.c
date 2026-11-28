/*
 * XREFs of UdpScheduleNotificationChannelSetupRequest @ 0x140157E1C
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x14007F370 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x140037260 (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     UdpDereferenceEndpoint @ 0x140083360 (UdpDereferenceEndpoint.c)
 *     RtlAcquireWriteLock @ 0x1400BEA80 (RtlAcquireWriteLock.c)
 *     McTemplateK0ppqqj_EtwWriteTransfer @ 0x14012FCF8 (McTemplateK0ppqqj_EtwWriteTransfer.c)
 *     McTemplateK0pqqbr1qh_EtwWriteTransfer @ 0x1401577F8 (McTemplateK0pqqbr1qh_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall UdpScheduleNotificationChannelSetupRequest(__int64 a1, __int64 a2, struct _KLOCK_QUEUE_HANDLE *a3)
{
  unsigned __int8 ProcessId; // al
  int v7; // ecx
  __int64 v8; // rax
  __int64 Pool2; // rbx
  unsigned int v10; // ebx
  __int16 v11; // cx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rbx
  unsigned int v15; // eax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-39h]
  __int64 v18; // [rsp+28h] [rbp-31h]
  __int64 v19; // [rsp+30h] [rbp-29h]
  char v20; // [rsp+30h] [rbp-29h]
  struct _KEVENT Event; // [rsp+50h] [rbp-9h] BYREF
  GUID v22; // [rsp+68h] [rbp+Fh] BYREF
  GUID v23; // [rsp+78h] [rbp+1Fh] BYREF

  memset(&Event, 0, sizeof(Event));
  if ( dword_140229424 && (byte_1402339C3 & 0x10) != 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 48));
    v7 = *(_DWORD *)(a1 + 24);
    *(_QWORD *)v22.Data4 = 0LL;
    v20 = ProcessId;
    v8 = *(_QWORD *)(a1 + 184);
    *(_QWORD *)&v22.Data1 = a1;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&UDP_CREATE_NOTIFICATION_CHANNEL_REQUEST,
      (__int64)&v22,
      a1,
      v8,
      (v7 & 4) != 0,
      v20,
      0,
      0,
      0,
      *(_QWORD *)&Event.Header.Lock,
      Event.Header.WaitListHead.Flink,
      Event.Header.WaitListHead.Blink);
  }
  if ( *(_QWORD *)(a1 + 184) || (*(_DWORD *)(a1 + 24) & 4) == 0 )
  {
    v10 = -1073741637;
  }
  else
  {
    Pool2 = ExAllocatePool2(64LL, 80LL, 1464165461LL);
    if ( Pool2 )
    {
      KeInitializeEvent(&Event, NotificationEvent, 0);
      *(_QWORD *)(Pool2 + 8) = a1;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 16)) <= 1 )
        __fastfail(0xEu);
      *(_QWORD *)(Pool2 + 40) = &Event;
      *(_OWORD *)(Pool2 + 16) = *(_OWORD *)(a2 + 16);
      KeReleaseInStackQueuedSpinLock(a3);
      if ( dword_140229424 && (byte_1402339C3 & 0x10) != 0 )
      {
        v11 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL);
        if ( v11 == 2 || (v12 = *(_QWORD *)(a1 + 104)) == 0 )
          v13 = 0LL;
        else
          v13 = **(_QWORD **)(v12 + 16);
        *(_QWORD *)v22.Data4 = 0LL;
        *(_QWORD *)&v22.Data1 = a1;
        HIDWORD(v19) = HIDWORD(v13);
        McTemplateK0pqqbr1qh_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v13, &v22, a1);
      }
      NetioInsertWorkQueue(&UdpNotificationChannelEndpointWorkQueue, Pool2);
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      RtlAcquireWriteLock(a1, a3);
      v14 = *(_QWORD *)(a1 + 184);
      UdpDereferenceEndpoint(a1);
      v10 = v14 == 0 ? 0xC00000BB : 0;
    }
    else
    {
      v10 = -1073741801;
    }
  }
  if ( dword_140229424 && (byte_1402339C3 & 0x10) != 0 )
  {
    v15 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 48));
    *(_QWORD *)v23.Data4 = 0LL;
    LODWORD(v19) = v10;
    LODWORD(v18) = v15;
    Timeout = *(PLARGE_INTEGER *)(a1 + 184);
    *(_QWORD *)&v23.Data1 = a1;
    McTemplateK0ppqqj_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_CREATE_NOTIFICATION_CHANNEL_REQUEST_PROCESSED,
      &v23,
      a1,
      Timeout,
      v18,
      v19,
      a2 + 16);
  }
  KeReleaseInStackQueuedSpinLock(a3);
  return v10;
}
