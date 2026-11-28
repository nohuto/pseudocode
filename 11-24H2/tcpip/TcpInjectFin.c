/*
 * XREFs of TcpInjectFin @ 0x140036FB8
 * Callers:
 *     InetInspectInjectRemoteDisconnect @ 0x140037320 (InetInspectInjectRemoteDisconnect.c)
 * Callees:
 *     TcpDelayOrScheduleAck @ 0x14002EBD0 (TcpDelayOrScheduleAck.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     TcpAllowFin @ 0x1400359A8 (TcpAllowFin.c)
 *     TcpTotalInOrderTcbInput @ 0x140035A00 (TcpTotalInOrderTcbInput.c)
 *     TcpFlushNetBufferLists @ 0x140037340 (TcpFlushNetBufferLists.c)
 *     TcpTcbReassemblyEmptyList @ 0x1400A32D8 (TcpTcbReassemblyEmptyList.c)
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer @ 0x1400A6AC0 (McTemplateK0ppppqpqqqq_EtwWriteTransfer.c)
 *     TcpFlushDelay @ 0x1400A9A70 (TcpFlushDelay.c)
 *     TcpTcbHeaderSend @ 0x1400A9E68 (TcpTcbHeaderSend.c)
 *     TcpTcbReassemblyDsackPending @ 0x1400F5F70 (TcpTcbReassemblyDsackPending.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x140121D6C (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall TcpInjectFin(PKSPIN_LOCK SpinLock)
{
  KIRQL v2; // al
  unsigned int LockArray_high; // ebp
  KIRQL v4; // si
  unsigned __int64 MicrosecondCount; // rax
  int v6; // r15d
  unsigned __int64 v7; // r14
  KSPIN_LOCK *v8; // rcx
  int v9; // [rsp+20h] [rbp-98h]
  PKSPIN_LOCK v10; // [rsp+70h] [rbp-48h] BYREF
  __int64 v11; // [rsp+78h] [rbp-40h]
  _QWORD v12[2]; // [rsp+80h] [rbp-38h] BYREF

  v2 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = v2;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v6 = *((_DWORD *)SpinLock + 31);
  v7 = MicrosecondCount / 0x3E8;
  if ( (v6 & 2) != 0 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402339C6 & 1) != 0 )
    {
      v11 = 0LL;
      v10 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_TCB_INJECT_FIN_FAILURE,
        (unsigned int)&v10,
        (_DWORD)SpinLock,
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
    KeReleaseSpinLock(SpinLock, v4);
  }
  else
  {
    *((_DWORD *)SpinLock + 30) &= ~0x20u;
    *((_DWORD *)SpinLock + 31) = v6 | 8;
    TcpAllowFin((__int64)SpinLock);
    if ( (v6 & 8) == 0 )
    {
      if ( (*((_DWORD *)SpinLock + 31) & 0x10) != 0 )
      {
        TcpTcbReassemblyEmptyList(SpinLock);
        if ( dword_140229424 )
        {
          if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402339C3 & 4) != 0 )
          {
            v9 = *((_DWORD *)SpinLock + 34);
            v11 = 0LL;
            v10 = SpinLock;
            McTemplateK0pqqzq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_FLUSH_REASSEMBLY,
              (unsigned int)&v10,
              (_DWORD)SpinLock,
              v9);
          }
        }
      }
      if ( (SpinLock[15] & 2) != 0 && !TcpTotalInOrderTcbInput(SpinLock) )
      {
        if ( (unsigned __int8)TcpTcbReassemblyDsackPending() )
        {
          TcpTcbHeaderSend(v8);
          return;
        }
        TcpDelayOrScheduleAck((__int64)v8, LockArray_high, v7, 1);
      }
    }
    if ( (SpinLock[15] & 0x400000) != 0 )
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      TcpFlushDelay(LockArray_high, (unsigned int)v7);
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      TcpFlushNetBufferLists(LockArray_high);
    }
    KeLowerIrql(v4);
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (byte_1402339C3 & 8) != 0 )
    {
      v12[1] = 0LL;
      v12[0] = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_TCB_INJECT_FIN_COMPLETE,
        (unsigned int)v12,
        (_DWORD)SpinLock,
        0,
        0,
        LockArray_high,
        0,
        0,
        0,
        0,
        0,
        0);
    }
  }
}
