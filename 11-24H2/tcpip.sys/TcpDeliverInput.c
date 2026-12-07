/*
 * XREFs of TcpDeliverInput
 * Callers:
 *     TcpLeaveTcbDelivery
 *     TcpRequestReceive
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     TcpAcceptFin
 *     TcpAdvanceTcbRcvWnd
 *     TcpCovetNetBufferList
 *     TcpDeliverDataToClient
 *     TcpDeliverFinToClient
 *     TcpFlushDelay
 *     TcpFlushNetBufferLists
 *     TcpQueryMicrosecondCount
 *     TcpTotalAvailableTcbInput
 *     TcpTryToIncreaseTcbRcvWnd
 */

void __fastcall TcpDeliverInput(LARGE_INTEGER *SpinLock, KSPIN_LOCK *a2, char a3, KIRQL a4)
{
  __int64 v4; // r14
  unsigned __int64 MicrosecondCount; // rax
  ULONG LowPart; // ecx
  unsigned __int64 v11; // r12
  bool v12; // zf
  __int64 v13; // rsi
  __int64 v14; // rdx
  ULONG v15; // eax
  __int64 v16; // rcx
  __int64 *v17; // rax
  KSPIN_LOCK v18; // rcx
  KSPIN_LOCK v19; // rcx
  KSPIN_LOCK v20; // rdx
  unsigned int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rdx
  ULONG v24; // [rsp+60h] [rbp-29h]
  __int64 v25; // [rsp+70h] [rbp-19h] BYREF
  __int64 v26; // [rsp+78h] [rbp-11h] BYREF
  __int64 *v27; // [rsp+80h] [rbp-9h] BYREF
  __int64 *v28; // [rsp+88h] [rbp-1h] BYREF
  __int64 v29; // [rsp+90h] [rbp+7h] BYREF
  GUID v30; // [rsp+98h] [rbp+Fh] BYREF

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v26 = 0LL;
  v29 = 0LL;
  v28 = 0LL;
  MicrosecondCount = TcpQueryMicrosecondCount(v4, 0);
  LowPart = SpinLock[15].LowPart;
  v11 = MicrosecondCount / 0x3E8;
  if ( a2 == (KSPIN_LOCK *)&SpinLock[69] )
  {
    v12 = (LowPart & 0x100000) == 0;
  }
  else
  {
    v12 = (LowPart & 0x200000) == 0;
  }
  if ( !v12
    || !(a2[3] + a2[4])
    || (v25 = a2[6],
        v27 = (__int64 *)a2[7],
        a2[6] = 0LL,
        a2[7] = 0LL,
        TcpDeliverDataToClient((PKSPIN_LOCK)&SpinLock->QuadPart, (__int64)a2, &v25, (__int64 *)&v27, v4, v11)) )
  {
LABEL_5:
    v13 = v26;
    goto LABEL_6;
  }
  if ( !v25 )
  {
    TcpTryToIncreaseTcbRcvWnd((__int64)SpinLock, v4, 0);
    if ( (SpinLock[15].HighPart & 8) != 0 )
    {
      v15 = SpinLock[15].LowPart;
      if ( (v15 & 0x20) == 0 && !a2[10] )
      {
        if ( (v15 & 0x40) == 0 )
        {
          TcpAcceptFin(SpinLock, v14);
        }
        if ( SLOBYTE(SpinLock[15].LowPart) >= 0 && (SpinLock[15].QuadPart & 0x200000000LL) == 0 )
        {
          TcpDeliverFinToClient((PKSPIN_LOCK)&SpinLock->QuadPart);
        }
      }
    }
    goto LABEL_5;
  }
  if ( (int)TcpCovetNetBufferList((__int64)SpinLock, &v25, (__int64 *)&v27, &v26, &v29, &v28) < 0
    && (++*((_QWORD *)TcpipGlobalCountersEx + 32 * (unsigned __int64)(unsigned int)v4 + 18),
        SpinLock[15].HighPart &= ~8u,
        a2[4]) )
  {
    *v27 = v26;
    if ( a2[3] )
    {
      v17 = v28;
      v16 = v25;
      v13 = *v28;
      *v28 = 0LL;
    }
    else
    {
      v13 = v25;
      v16 = 0LL;
      v17 = 0LL;
    }
    a2[4] = 0LL;
  }
  else
  {
    v13 = v26;
    v16 = v25;
    v17 = v27;
  }
  a2[6] = v16;
  v18 = a2[4];
  a2[7] = (KSPIN_LOCK)v17;
  if ( v18 )
  {
    if ( dword_140229424
      && (!TcpipTraceFiltersExist || (SpinLock[100].QuadPart & 0x8000000000LL) != 0)
      && (unk_1402339C3 & 8) != 0 )
    {
      v24 = SpinLock[66].LowPart;
      *(_QWORD *)v30.Data4 = 0LL;
      *(_QWORD *)&v30.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DELIVERY_ACCEPT,
        &v30,
        SpinLock,
        a2,
        0LL,
        v18,
        0,
        0LL,
        0,
        0,
        0,
        v24);
    }
    *(_QWORD *)(*(_QWORD *)(SpinLock[3].QuadPart + 128) + 192 * v4 + 80) += a2[4];
    v19 = a2[4];
    a2[3] += v19;
    v20 = v19 + a2[9];
    if ( v20 )
    {
      TcpAdvanceTcbRcvWnd((__int64)SpinLock, v19 + *((_DWORD *)a2 + 18));
      v20 = 0LL;
    }
    a2[9] = v20;
    a2[4] = 0LL;
    if ( (SpinLock[97].LowPart & 0x20) != 0 )
    {
      v21 = TcpTotalAvailableTcbInput((__int64)SpinLock);
      v22 = *(_QWORD *)(SpinLock[116].QuadPart + 40);
      if ( *(_DWORD *)(v22 + 36) < v21 )
      {
        *(_DWORD *)(v22 + 36) = v21;
      }
    }
  }
  TcpTryToIncreaseTcbRcvWnd((__int64)SpinLock, v4, 0);
  if ( (SpinLock[15].LowPart & 0x60) == 0 && (SpinLock[15].QuadPart & 0x800000000LL) != 0 )
  {
    TcpAcceptFin(SpinLock, v23);
  }
LABEL_6:
  if ( a3 && (SpinLock[15].LowPart & 0x400000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&SpinLock->QuadPart);
    TcpFlushDelay(v4, (unsigned int)v11);
LABEL_9:
    KeLowerIrql(a4);
    goto LABEL_10;
  }
  if ( !*((_DWORD *)qword_14022D718 + 16 * (unsigned __int64)(unsigned int)v4) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&SpinLock->QuadPart);
    TcpFlushNetBufferLists(v4);
    goto LABEL_9;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)&SpinLock->QuadPart, a4);
LABEL_10:
  if ( v13 )
  {
    NetioDereferenceNetBufferListChain(v13, 0LL);
  }
}
