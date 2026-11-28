/*
 * XREFs of TcpDisconnectTcb @ 0x140084F08
 * Callers:
 *     TcpTlConnectionDisconnectCalloutRoutine @ 0x140084ED0 (TcpTlConnectionDisconnectCalloutRoutine.c)
 *     InetInspectInjectDisconnect @ 0x140119AB0 (InetInspectInjectDisconnect.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpTcbSend @ 0x14002F6C0 (TcpTcbSend.c)
 *     TcpDisconnectTcbComplete @ 0x140032890 (TcpDisconnectTcbComplete.c)
 *     TcpEnqueueTcbSend @ 0x140033130 (TcpEnqueueTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     InetInspectDisconnect @ 0x1400340C8 (InetInspectDisconnect.c)
 *     TcpTcbSignalNotificationChannelEvent @ 0x14003616C (TcpTcbSignalNotificationChannelEvent.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x140037C1C (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpCloseTcb @ 0x140083E10 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1400841A4 (TcpShutdownTcb.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1400A6AC0 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     McTemplateK0pqzx_EtwWriteTransfer @ 0x140106BE4 (McTemplateK0pqzx_EtwWriteTransfer.c)
 *     TcpScheduleNotificationChannelWorkItemTcb @ 0x140113770 (TcpScheduleNotificationChannelWorkItemTcb.c)
 *     TcpDisconnectTcbSendRequestComplete @ 0x140123830 (TcpDisconnectTcbSendRequestComplete.c)
 *     McTemplateK0pqp_EtwWriteTransfer @ 0x14013FDE0 (McTemplateK0pqp_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall TcpDisconnectTcb(__int64 SpinLock, __int64 a2, char a3)
{
  __int64 v3; // r15
  KIRQL v7; // al
  int v8; // r8d
  int v9; // edx
  __int16 v10; // cx
  int v11; // ecx
  __int64 Pool2; // rax
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // r9d
  int v17; // esi
  int v18; // eax
  unsigned __int64 MicrosecondCount; // rax
  __int64 v20; // rdx
  KIRQL v22; // dl
  int v23; // r8d
  const wchar_t *v24; // rcx
  int v25; // edi
  int v26; // esi
  KIRQL v27; // al
  int v28; // ecx
  char v29; // [rsp+28h] [rbp-B1h]
  KIRQL NewIrql[8]; // [rsp+70h] [rbp-69h] BYREF
  __int64 v31; // [rsp+78h] [rbp-61h] BYREF
  _QWORD v32[12]; // [rsp+80h] [rbp-59h] BYREF
  __int128 v33; // [rsp+E0h] [rbp+7h] BYREF

  v31 = 0LL;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v8 = *(_DWORD *)(SpinLock + 112);
  LOBYTE(v9) = v7;
  NewIrql[0] = v7;
  if ( v8 == 2 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 804) < 0) && (byte_1402339C1 & 0x20) != 0 )
    {
      v33 = (unsigned __int64)SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_INJECT_FAILED,
        (unsigned int)&v33,
        SpinLock,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0);
    }
    TcpShutdownTcb((unsigned int *)SpinLock, -1073741536, 0, 18);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql[0]);
    TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
    goto LABEL_32;
  }
  v10 = *(_WORD *)(SpinLock + 804);
  if ( (v10 & 8) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v7);
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *(char *)(SpinLock + 804) < 0) && (byte_1402339C3 & 0x10) != 0 )
    {
      v33 = (unsigned __int64)SpinLock;
      McTemplateK0pqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_SILENTMODE,
        (unsigned int)&v33,
        SpinLock,
        1,
        a2);
    }
    goto LABEL_32;
  }
  if ( a3 && (*(_DWORD *)(SpinLock + 124) & 2) != 0 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || (v10 & 0x80u) != 0) && (byte_1402339C1 & 0x20) != 0 )
    {
      v33 = (unsigned __int64)SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DISCONNECT_TCB_INJECT_FAILED,
        (unsigned int)&v33,
        SpinLock,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0,
        0);
      LOBYTE(v9) = NewIrql[0];
    }
LABEL_44:
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
LABEL_32:
    v13 = -1073741436;
    goto LABEL_24;
  }
  if ( dword_140229424 && (!TcpipTraceFiltersExist || (v10 & 0x80u) != 0) )
  {
    v33 = 0LL;
    if ( (byte_1402339C1 & 0x20) != 0 )
    {
      v33 = (unsigned __int64)SpinLock;
      v24 = L"injected";
      if ( !a3 )
        v24 = L"issued";
      McTemplateK0pqzx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v9,
        (unsigned int)&v33,
        SpinLock,
        v8,
        (__int64)v24,
        *(_QWORD *)(a2 + 40));
      LOBYTE(v9) = NewIrql[0];
    }
  }
  if ( *(_QWORD *)(SpinLock + 680) )
    goto LABEL_44;
  if ( *(_QWORD *)(SpinLock + 40) )
  {
    TcpTcbSignalNotificationChannelEvent(SpinLock, 1u, 0, 0);
    LOBYTE(v23) = 1;
    TcpScheduleNotificationChannelWorkItemTcb(SpinLock, 0, v23, 0, 0LL);
    LOBYTE(v9) = NewIrql[0];
  }
  if ( _bittest((const signed __int32 *)(SpinLock + 808), 8u) && !a3 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(SpinLock + 8)) <= 1 )
      __fastfail(0xEu);
    v25 = InetInspectDisconnect(SpinLock, *(_QWORD *)(SpinLock + 904), a2, (__int64)&v31);
    if ( v25 != 1 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql[0]);
      if ( v25 == 2 )
      {
        v13 = 259;
      }
      else
      {
        TcpDereferenceTcb(SpinLock);
        v13 = -1073741790;
      }
      goto LABEL_24;
    }
    TcpDereferenceTcb(SpinLock);
    LOBYTE(v9) = NewIrql[0];
  }
  v11 = *(_DWORD *)(SpinLock + 112);
  if ( ((v11 - 3) & 0xFFFFFFFA) != 0 || v11 == 8 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v9);
    if ( (*(_DWORD *)(SpinLock + 120) & 0x100) != 0 )
      v13 = -1073741299;
    else
      v13 = (*(_DWORD *)(SpinLock + 120) & 0x200) != 0 ? -1073741247 : -1073741436;
  }
  else
  {
    Pool2 = ExAllocatePool2(64LL, 40LL, 1380213588LL);
    *(_QWORD *)(SpinLock + 680) = Pool2;
    if ( Pool2 )
    {
      LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
      v13 = 259;
      v14 = *(_QWORD *)(*(_QWORD *)(SpinLock + 24) + 128LL);
      --*(_DWORD *)(v14 + 192 * v3 + 16);
      **(_QWORD **)(SpinLock + 680) = *(_QWORD *)a2;
      *(_QWORD *)(*(_QWORD *)(SpinLock + 680) + 8LL) = *(_QWORD *)(a2 + 8);
      *(_DWORD *)(*(_QWORD *)(SpinLock + 680) + 20LL) = 259;
      *(_DWORD *)(*(_QWORD *)(SpinLock + 680) + 16LL) = 1;
      v15 = *(_QWORD *)(a2 + 48);
      if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v14 = v15 / -10000;
        *(_DWORD *)(*(_QWORD *)(SpinLock + 680) + 32LL) = v15 / -10000;
      }
      if ( !*(_QWORD *)(a2 + 40) )
      {
LABEL_15:
        v16 = *(_DWORD *)(SpinLock + 112);
        if ( (unsigned int)(v16 - 3) > 1 )
        {
          if ( v16 != 7 )
            goto LABEL_21;
          v17 = 9;
          if ( !dword_140229424
            || TcpipTraceFiltersExist && *(char *)(SpinLock + 804) >= 0
            || (byte_1402339C1 & 0x40) == 0 )
          {
LABEL_20:
            *(_DWORD *)(SpinLock + 112) = v17;
            KeQuerySystemTimePrecise(SpinLock + 888);
LABEL_21:
            v18 = *(_DWORD *)(SpinLock + 120);
            if ( (v18 & 0x100000) != 0 )
            {
              **(_BYTE **)(SpinLock + 552) |= 8u;
            }
            else
            {
              if ( (v18 & 0x200000) == 0 )
              {
                MicrosecondCount = TcpQueryMicrosecondCount(v3, 0);
                TcpTcbSend((char *)SpinLock, NewIrql[0], v3, MicrosecondCount / 0x3E8);
                goto LABEL_24;
              }
              ***(_BYTE ***)(SpinLock + 656) |= 8u;
            }
            v22 = NewIrql[0];
            goto LABEL_29;
          }
          v16 = 7;
        }
        else
        {
          v17 = 5;
          if ( !dword_140229424
            || TcpipTraceFiltersExist && *(char *)(SpinLock + 804) >= 0
            || (byte_1402339C1 & 0x40) == 0 )
          {
            goto LABEL_20;
          }
        }
        v29 = *(_DWORD *)(SpinLock + 140);
        v33 = (unsigned __int64)SpinLock;
        McTemplateK0qqqp_EtwWriteTransfer(
          (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
          v14,
          (__int64)&v33,
          v16,
          v17,
          v29,
          SpinLock);
        goto LABEL_20;
      }
      memset(v32, 0, 0x58uLL);
      ++*(_DWORD *)(*(_QWORD *)(SpinLock + 680) + 16LL);
      v32[0] = TcpDisconnectTcbSendRequestComplete;
      v32[2] = *(_QWORD *)(SpinLock + 680);
      v32[4] = *(_QWORD *)(a2 + 24);
      LODWORD(v32[5]) = *(_DWORD *)(a2 + 32);
      v32[6] = *(_QWORD *)(a2 + 40);
      v26 = TcpEnqueueTcbSend((unsigned __int16 *)SpinLock, (__int64)v32, a3, NewIrql, 0, 1);
      if ( v26 >= 0 )
      {
        v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        v28 = *(_DWORD *)(SpinLock + 124);
        NewIrql[0] = v27;
        if ( (v28 & 2) == 0 )
        {
          LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
          goto LABEL_15;
        }
      }
      else
      {
        TcpDisconnectTcbSendRequestComplete((PVOID)v32[2]);
        v27 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
        NewIrql[0] = v27;
        if ( *(_QWORD *)(SpinLock + 680) )
        {
          TcpDisconnectTcbComplete((PKSPIN_LOCK)SpinLock, v26);
          v27 = NewIrql[0];
        }
      }
      v22 = v27;
LABEL_29:
      KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v22);
      goto LABEL_24;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, NewIrql[0]);
    v13 = -1073741801;
  }
LABEL_24:
  if ( v31 )
  {
    LOBYTE(v20) = 1;
    NetioDereferenceNetBufferList(v31, v20);
  }
  return v13;
}
