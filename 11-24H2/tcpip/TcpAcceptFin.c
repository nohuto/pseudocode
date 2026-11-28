/*
 * XREFs of TcpAcceptFin @ 0x140035A40
 * Callers:
 *     TcpAllowFin @ 0x1400359A8 (TcpAllowFin.c)
 *     TcpDeliverInput @ 0x1400A68C0 (TcpDeliverInput.c)
 *     TcpInjectReceive @ 0x1400B0010 (TcpInjectReceive.c)
 *     TcpDeliverReceive @ 0x1400B0464 (TcpDeliverReceive.c)
 * Callees:
 *     TcpTcbDelay @ 0x14002DCF0 (TcpTcbDelay.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x14003616C (TcpTcbSignalNotificationChannelEvent.c)
 *     TcpCreateTimeWaitTcb @ 0x140036264 (TcpCreateTimeWaitTcb.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x140037C1C (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpTcbHeaderSend @ 0x1400A9E68 (TcpTcbHeaderSend.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall TcpAcceptFin(__int64 SpinLock, __int64 a2)
{
  int v3; // ecx
  int v4; // ecx
  bool v5; // zf
  char v6; // [rsp+28h] [rbp-80h]
  char v7; // [rsp+28h] [rbp-80h]
  _QWORD v8[2]; // [rsp+40h] [rbp-68h] BYREF
  __int128 v9; // [rsp+50h] [rbp-58h]
  __int128 v10; // [rsp+60h] [rbp-48h]
  __int128 v11; // [rsp+70h] [rbp-38h]
  __int64 v12; // [rsp+80h] [rbp-28h] BYREF
  __int64 v13; // [rsp+88h] [rbp-20h]

  *(_DWORD *)(SpinLock + 120) |= 0x40u;
  ++*(_DWORD *)(SpinLock + 528);
  if ( *(_QWORD *)(SpinLock + 40) )
  {
    LOBYTE(a2) = 1;
    TcpTcbSignalNotificationChannelEvent(SpinLock, a2, 0LL, 0LL);
    v8[0] = *(_QWORD *)(SpinLock + 40);
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v8[1] = 0LL;
    NetioNcmTlObjectRequest(v8, 2LL);
    a2 = v11;
    if ( (*(_BYTE *)(v11 + 32) & 1) == 0 )
    {
      *(_BYTE *)(v11 + 32) |= 1u;
      *(_QWORD *)(a2 + 40) = 0LL;
      if ( _InterlockedIncrement64((volatile signed __int64 *)(SpinLock + 8)) <= 1 )
        __fastfail(0xEu);
      NetioInsertWorkQueue(&TcpNotificationChannelTcbWorkQueue, a2);
    }
  }
  v3 = *(_DWORD *)(SpinLock + 112);
  if ( v3 == 4 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 804) < 0) && (byte_1402339C1 & 0x40) != 0 )
    {
      v6 = *(_DWORD *)(SpinLock + 140);
      v13 = 0LL;
      v12 = SpinLock;
      McTemplateK0qqqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        a2,
        (unsigned int)&v12,
        4,
        7,
        v6,
        SpinLock);
    }
    v5 = (*(_BYTE *)(SpinLock + 795) & 0x10) == 0;
    *(_DWORD *)(SpinLock + 112) = 7;
    if ( v5 )
    {
      *(_DWORD *)(SpinLock + 120) |= 0x1000u;
      TcpTcbDelay(SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
    }
    KeQuerySystemTimePrecise(SpinLock + 888);
  }
  else
  {
    v4 = v3 - 5;
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        TcpCreateTimeWaitTcb(SpinLock);
        TcpTcbHeaderSend((PKSPIN_LOCK)SpinLock);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      }
    }
    else
    {
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 804) < 0) && (byte_1402339C1 & 0x40) != 0 )
      {
        v7 = *(_DWORD *)(SpinLock + 140);
        v13 = 0LL;
        v12 = SpinLock;
        McTemplateK0qqqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          a2,
          (unsigned int)&v12,
          5,
          8,
          v7,
          SpinLock);
      }
      *(_DWORD *)(SpinLock + 112) = 8;
      KeQuerySystemTimePrecise(SpinLock + 888);
      *(_DWORD *)(SpinLock + 120) |= 0x1000u;
      TcpTcbDelay(SpinLock, HIDWORD(KeGetPcr()[1].LockArray));
    }
  }
}
