/*
 * XREFs of TcpInjectReceive @ 0x1400B03D0
 * Callers:
 *     InetInspectInjectReceive @ 0x1400B0380 (InetInspectInjectReceive.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpNetBufferListChainDelay @ 0x14002D890 (TcpNetBufferListChainDelay.c)
 *     TcpDelayOrScheduleAck @ 0x14002EBD0 (TcpDelayOrScheduleAck.c)
 *     TcpTotalInOrderTcbInput @ 0x140035A00 (TcpTotalInOrderTcbInput.c)
 *     TcpAcceptFin @ 0x140035A40 (TcpAcceptFin.c)
 *     TcpDeliverFinToClient @ 0x140035D10 (TcpDeliverFinToClient.c)
 *     TcpFlushNetBufferLists @ 0x140037340 (TcpFlushNetBufferLists.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1400A6E80 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1400A6F80 (TcpAdvanceTcbRcvWnd.c)
 *     TcpFlushDelay @ 0x1400A9E30 (TcpFlushDelay.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1400AFB00 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpDeliverReceive @ 0x1400B0824 (TcpDeliverReceive.c)
 *     TcpSelectUrgentTcbDelivery @ 0x1400E9960 (TcpSelectUrgentTcbDelivery.c)
 *     WPP_SF_qD @ 0x1401351E0 (WPP_SF_qD.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall TcpInjectReceive(PKSPIN_LOCK SpinLock, char a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  KIRQL v9; // al
  unsigned int LockArray_high; // ebp
  KIRQL v11; // r13
  __int64 v12; // rbx
  char *v13; // r13
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rbx
  PKSPIN_LOCK v16; // rsi
  unsigned __int64 v17; // rax
  __int64 v18; // r12
  unsigned int v19; // r14d
  __int64 v20; // rdx
  char *v21; // rax
  unsigned __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  char v26; // r8
  __int64 v27; // rcx
  KIRQL v28; // [rsp+74h] [rbp-74h]
  GUID v30; // [rsp+88h] [rbp-60h] BYREF
  GUID v31; // [rsp+98h] [rbp-50h] BYREF

  v9 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v11 = v9;
  v28 = v9;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v12 = MEMORY[0xFFFFF78000000008];
    v13 = (char *)TimerTable + 240 * LockArray_high;
    if ( MEMORY[0xFFFFF78000000008] != *((_QWORD *)v13 + 3) )
    {
      *((_QWORD *)v13 + 2) = TcpConvertPerformanceCounterToMicroseconds((__int64)TimerTable + 240 * LockArray_high);
      *((_QWORD *)v13 + 3) = v12;
    }
    v14 = *((_QWORD *)v13 + 2);
    v11 = v28;
  }
  else
  {
    v14 = TcpConvertPerformanceCounterToMicroseconds(0LL);
  }
  v15 = v14 / 0x3E8;
  if ( (*((_DWORD *)SpinLock + 31) & 2) == 0 )
  {
    if ( a2 )
      v16 = (PKSPIN_LOCK)TcpSelectUrgentTcbDelivery(SpinLock);
    else
      v16 = SpinLock + 69;
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402338A3 & 8) != 0 )
    {
      *(_QWORD *)v31.Data4 = 0LL;
      *(_QWORD *)&v31.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DELIVERY_INJECTING_DATA,
        &v31,
        SpinLock,
        v16,
        0LL,
        a5,
        0,
        a6,
        0,
        0,
        0,
        0);
    }
    v16[10] -= a6 + a5;
    if ( a6 < 0 )
      v16[9] += a6;
    v17 = v16[11];
    v18 = a6 - v17;
    if ( v17 && a6 > 0 )
    {
      if ( v17 < a6 )
        v16[11] = 0LL;
      else
        v16[11] = v17 - a6;
    }
    if ( a5 )
    {
      if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
        __fastfail(0xEu);
      TcpDeliverReceive(SpinLock, a5, LockArray_high, v15, 1);
    }
    else
    {
      if ( v18 > 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10LL,
            &WPP_fc3cd616abed323a4f521f7662fb6da6_Traceguids,
            SpinLock,
            v18);
        }
        TcpAdvanceTcbRcvWnd((__int64)SpinLock, v18);
        *((_DWORD *)SpinLock + 30) |= 0x400u;
      }
      if ( (*((_DWORD *)SpinLock + 31) & 8) == 0 || (SpinLock[15] & 0x20) != 0 || TcpTotalInOrderTcbInput(SpinLock) )
        goto LABEL_21;
      if ( (v26 & 0x40) == 0 )
        TcpAcceptFin(v25, v24);
      if ( (*((_DWORD *)SpinLock + 31) & 2) != 0 || (*((_DWORD *)SpinLock + 30) & 0x80u) != 0 )
        goto LABEL_21;
      if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
        __fastfail(0xEu);
      TcpDeliverFinToClient(SpinLock);
    }
    TcpDereferenceTcb((__int64)SpinLock);
LABEL_21:
    if ( (SpinLock[15] & 2) != 0 && a6 + a5 && v18 > 0 )
    {
      v19 = LockArray_high;
      if ( !TcpTotalInOrderTcbInput(SpinLock) )
      {
        TcpDelayOrScheduleAck(v27, LockArray_high, v15, *((unsigned __int16 *)v16 + 48));
        *((_WORD *)v16 + 48) = 0;
      }
    }
    else
    {
      v19 = LockArray_high;
    }
    if ( (SpinLock[15] & 0x400000) != 0 )
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      TcpFlushDelay(v19, (unsigned int)v15);
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      v21 = (char *)qword_14022D690;
      v22 = (unsigned __int64)v19 << 6;
      v23 = *(_QWORD *)((char *)qword_14022D690 + v22 + 40);
      if ( v23 )
      {
        *(_QWORD *)((char *)qword_14022D690 + v22 + 40) = 0LL;
        LOBYTE(v20) = 1;
        *(_QWORD *)&v21[v22 + 48] = 0LL;
        NetioDereferenceNetBufferListChain(v23, v20);
      }
    }
    goto LABEL_28;
  }
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402338A6 & 1) != 0 )
  {
    *(_QWORD *)&v30.Data1 = SpinLock;
    *(_QWORD *)v30.Data4 = 0LL;
    McTemplateK0ppppqpqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_TCB_INJECT_RCV_FAILURE,
      &v30,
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
  if ( a5 )
    TcpNetBufferListChainDelay(a3, a4, LockArray_high);
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  TcpFlushNetBufferLists(LockArray_high);
LABEL_28:
  KeLowerIrql(v11);
}
