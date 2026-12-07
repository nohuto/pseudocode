/*
 * XREFs of TcpDisconnectTcb
 * Callers:
 *     InetInspectInjectDisconnect
 *     TcpTlConnectionDisconnectCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     InetInspectDisconnect
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     McTemplateK0pqp_EtwWriteTransfer
 *     McTemplateK0pqzx_EtwWriteTransfer
 *     McTemplateK0qqqp_EtwWriteTransfer
 *     memset
 *     TcpCloseTcb
 *     TcpDereferenceTcb
 *     TcpDisconnectTcbComplete
 *     TcpDisconnectTcbSendRequestComplete
 *     TcpEnqueueTcbSend
 *     TcpQueryMicrosecondCount
 *     TcpScheduleNotificationChannelWorkItemTcb
 *     TcpShutdownTcb
 *     TcpTcbSend
 *     TcpTcbSignalNotificationChannelEvent
 */

__int64 __fastcall TcpDisconnectTcb(LARGE_INTEGER *SpinLock, __int64 a2, char a3)
{
  __int64 v3; // r15
  KIRQL v7; // al
  ULONG LowPart; // r8d
  __int64 v9; // rdx
  __int16 v10; // cx
  ULONG v11; // ecx
  PVOID Pool2; // rax
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // r9d
  int v17; // esi
  ULONG v18; // eax
  unsigned __int64 MicrosecondCount; // rax
  __int64 v20; // rdx
  KIRQL v22; // dl
  const wchar_t *v23; // rcx
  __int64 v24; // rdx
  int v25; // edi
  int v26; // eax
  int v27; // esi
  KIRQL v28; // al
  LONG v29; // ecx
  char HighPart; // [rsp+28h] [rbp-B1h]
  KIRQL NewIrql[8]; // [rsp+70h] [rbp-69h] BYREF
  __int64 v32; // [rsp+78h] [rbp-61h] BYREF
  _QWORD v33[12]; // [rsp+80h] [rbp-59h] BYREF
  unsigned __int128 v34; // [rsp+E0h] [rbp+7h] BYREF

  v32 = 0LL;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&SpinLock->QuadPart);
  LowPart = SpinLock[14].LowPart;
  LOBYTE(v9) = v7;
  NewIrql[0] = v7;
  if ( LowPart == 2 )
  {
    if ( dword_140229424
      && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0)
      && (unk_1402338A1 & 0x20) != 0 )
    {
      v34 = (unsigned __int64)SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DISCONNECT_TCB_INJECT_FAILED,
        (const GUID *)&v34,
        SpinLock,
        0LL,
        0LL,
        0LL,
        0,
        0LL,
        0,
        0,
        0,
        0);
    }
    TcpShutdownTcb((PKSPIN_LOCK)&SpinLock->QuadPart, -1073741536, 0, 0x12u);
    KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, NewIrql[0]);
    TcpCloseTcb((unsigned __int16 *)SpinLock, 0LL);
    goto LABEL_32;
  }
  v10 = WORD2(SpinLock[100].QuadPart);
  if ( (v10 & 8) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, v7);
    if ( dword_140229424
      && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0)
      && (unk_1402338A3 & 0x10) != 0 )
    {
      v34 = (unsigned __int64)SpinLock;
      McTemplateK0pqp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_SILENTMODE,
        (const GUID *)&v34,
        SpinLock,
        1,
        a2);
    }
    goto LABEL_32;
  }
  if ( a3 && (SpinLock[15].HighPart & 2) != 0 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || (v10 & 0x80u) != 0) && (unk_1402338A1 & 0x20) != 0 )
    {
      v34 = (unsigned __int64)SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DISCONNECT_TCB_INJECT_FAILED,
        (const GUID *)&v34,
        SpinLock,
        0LL,
        0LL,
        0LL,
        0,
        0LL,
        0,
        0,
        0,
        0);
      LOBYTE(v9) = NewIrql[0];
    }
LABEL_44:
    KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, v9);
LABEL_32:
    v13 = -1073741436;
    goto LABEL_24;
  }
  if ( dword_140229424 && (!TcpipTraceFiltersExist || (v10 & 0x80u) != 0) )
  {
    v34 = 0LL;
    if ( (unk_1402338A1 & 0x20) != 0 )
    {
      v34 = (unsigned __int64)SpinLock;
      v23 = L"injected";
      if ( !a3 )
      {
        v23 = L"issued";
      }
      McTemplateK0pqzx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v9,
        (const GUID *)&v34,
        SpinLock,
        LowPart,
        v23,
        *(_QWORD *)(a2 + 40));
      LOBYTE(v9) = NewIrql[0];
    }
  }
  if ( SpinLock[85].QuadPart )
  {
    goto LABEL_44;
  }
  if ( SpinLock[5].QuadPart )
  {
    TcpTcbSignalNotificationChannelEvent((__int64)SpinLock, 1u, 0, 0);
    TcpScheduleNotificationChannelWorkItemTcb((__int64)SpinLock, 0LL, 1, 0LL, 0LL);
    LOBYTE(v9) = NewIrql[0];
  }
  if ( _bittest((const signed __int32 *)&SpinLock[101], 8u) && !a3 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)&SpinLock[1]) <= 1 )
    {
      __fastfail(0xEu);
    }
    v25 = InetInspectDisconnect((__int64)SpinLock, SpinLock[113].QuadPart, a2, (__int64)&v32);
    if ( v25 != 1 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, NewIrql[0]);
      if ( v25 == 2 )
      {
        v13 = 259;
      }
      else
      {
        TcpDereferenceTcb((__int64)SpinLock, v20);
        v13 = -1073741790;
      }
      goto LABEL_24;
    }
    TcpDereferenceTcb((__int64)SpinLock, v24);
    LOBYTE(v9) = NewIrql[0];
  }
  v11 = SpinLock[14].LowPart;
  if ( ((v11 - 3) & 0xFFFFFFFA) != 0 || v11 == 8 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, v9);
    if ( (SpinLock[15].LowPart & 0x100) != 0 )
    {
      v13 = -1073741299;
    }
    else
    {
      v13 = (SpinLock[15].LowPart & 0x200) != 0 ? -1073741247 : -1073741436;
    }
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'RDcT');
    SpinLock[85].QuadPart = (LONGLONG)Pool2;
    if ( Pool2 )
    {
      LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
      v13 = 259;
      v14 = *(_QWORD *)(SpinLock[3].QuadPart + 128);
      --*(_DWORD *)(v14 + 192 * v3 + 16);
      *(_QWORD *)SpinLock[85].QuadPart = *(_QWORD *)a2;
      *(_QWORD *)(SpinLock[85].QuadPart + 8) = *(_QWORD *)(a2 + 8);
      *(_DWORD *)(SpinLock[85].QuadPart + 20) = 259;
      *(_DWORD *)(SpinLock[85].QuadPart + 16) = 1;
      v15 = *(_QWORD *)(a2 + 48);
      if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v14 = v15 / -10000;
        *(_DWORD *)(SpinLock[85].QuadPart + 32) = v15 / -10000;
      }
      if ( !*(_QWORD *)(a2 + 40) )
      {
LABEL_15:
        v16 = SpinLock[14].LowPart;
        if ( (unsigned int)(v16 - 3) > 1 )
        {
          if ( v16 != 7 )
          {
            goto LABEL_21;
          }
          v17 = 9;
          if ( !dword_140229424
            || TcpipTraceFiltersExist && (SpinLock[100].QuadPart & 0x8000000000LL) == 0
            || (unk_1402338A1 & 0x40) == 0 )
          {
LABEL_20:
            SpinLock[14].LowPart = v17;
            KeQuerySystemTimePrecise(SpinLock + 111);
LABEL_21:
            v18 = SpinLock[15].LowPart;
            if ( (v18 & 0x100000) != 0 )
            {
              *(_BYTE *)SpinLock[69].QuadPart |= 8u;
            }
            else
            {
              if ( (v18 & 0x200000) == 0 )
              {
                MicrosecondCount = TcpQueryMicrosecondCount(v3, 0);
                TcpTcbSend((PKSPIN_LOCK)&SpinLock->QuadPart, NewIrql[0], v3, MicrosecondCount / 0x3E8);
                goto LABEL_24;
              }
              **(_BYTE **)SpinLock[82].QuadPart |= 8u;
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
            || TcpipTraceFiltersExist && (SpinLock[100].QuadPart & 0x8000000000LL) == 0
            || (unk_1402338A1 & 0x40) == 0 )
          {
            goto LABEL_20;
          }
        }
        HighPart = SpinLock[17].HighPart;
        v34 = (unsigned __int64)SpinLock;
        McTemplateK0qqqp_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          v14,
          (const GUID *)&v34,
          v16,
          v17,
          HighPart,
          (char)SpinLock);
        goto LABEL_20;
      }
      memset(v33, 0, 0x58uLL);
      ++*(_DWORD *)(SpinLock[85].QuadPart + 16);
      v33[0] = TcpDisconnectTcbSendRequestComplete;
      v33[2] = SpinLock[85].QuadPart;
      v33[4] = *(_QWORD *)(a2 + 24);
      LODWORD(v33[5]) = *(_DWORD *)(a2 + 32);
      v33[6] = *(_QWORD *)(a2 + 40);
      v26 = TcpEnqueueTcbSend((PKSPIN_LOCK)&SpinLock->QuadPart, (__int64)v33, a3, NewIrql, 0, 1);
      v27 = v26;
      if ( v26 >= 0 )
      {
        v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&SpinLock->QuadPart);
        v29 = SpinLock[15].HighPart;
        NewIrql[0] = v28;
        if ( (v29 & 2) == 0 )
        {
          LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
          goto LABEL_15;
        }
      }
      else
      {
        TcpDisconnectTcbSendRequestComplete((unsigned int *)v33[2], (unsigned int)v26, 0LL);
        v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&SpinLock->QuadPart);
        NewIrql[0] = v28;
        if ( SpinLock[85].QuadPart )
        {
          TcpDisconnectTcbComplete((PKSPIN_LOCK)&SpinLock->QuadPart, v27);
          v28 = NewIrql[0];
        }
      }
      v22 = v28;
LABEL_29:
      KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, v22);
      goto LABEL_24;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, NewIrql[0]);
    v13 = -1073741801;
  }
LABEL_24:
  if ( v32 )
  {
    LOBYTE(v20) = 1;
    NetioDereferenceNetBufferList(v32, v20);
  }
  return v13;
}
