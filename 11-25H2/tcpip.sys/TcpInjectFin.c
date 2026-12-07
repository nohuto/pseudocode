/*
 * XREFs of TcpInjectFin
 * Callers:
 *     InetInspectInjectRemoteDisconnect
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppppqpqqqq_EtwWriteTransfer
 *     McTemplateK0pqqzq_EtwWriteTransfer
 *     TcpAllowFin
 *     TcpDelayOrScheduleAck
 *     TcpFlushDelay
 *     TcpFlushNetBufferLists
 *     TcpQueryMicrosecondCount
 *     TcpTcbHeaderSend
 *     TcpTcbReassemblyDsackPending
 *     TcpTcbReassemblyEmptyList
 *     TcpTotalInOrderTcbInput
 */

void __fastcall TcpInjectFin(PKSPIN_LOCK SpinLock)
{
  KIRQL v2; // al
  unsigned int LockArray_high; // ebp
  KIRQL v4; // si
  unsigned __int64 MicrosecondCount; // rax
  int v6; // r15d
  unsigned __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rdx
  _WORD *v10; // rcx
  int v11; // [rsp+20h] [rbp-98h]
  int v12; // [rsp+38h] [rbp-80h]
  int v13; // [rsp+38h] [rbp-80h]
  int v14; // [rsp+48h] [rbp-70h]
  int v15; // [rsp+48h] [rbp-70h]
  int v16; // [rsp+50h] [rbp-68h]
  int v17; // [rsp+50h] [rbp-68h]
  int v18; // [rsp+58h] [rbp-60h]
  int v19; // [rsp+58h] [rbp-60h]
  int v20; // [rsp+60h] [rbp-58h]
  int v21; // [rsp+60h] [rbp-58h]
  unsigned __int128 v22; // [rsp+70h] [rbp-48h] BYREF
  GUID v23; // [rsp+80h] [rbp-38h] BYREF

  v2 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = v2;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v6 = *((_DWORD *)SpinLock + 31);
  v7 = MicrosecondCount / 0x3E8;
  if ( (v6 & 2) != 0 )
  {
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A6 & 1) != 0 )
    {
      v20 = 0;
      v18 = 0;
      v16 = 0;
      v14 = 0;
      v12 = 0;
      v22 = (unsigned __int64)SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TCB_INJECT_FIN_FAILURE,
        (const GUID *)&v22,
        SpinLock,
        0LL,
        0LL,
        0LL,
        v12,
        0LL,
        v14,
        v16,
        v18,
        v20);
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
        TcpTcbReassemblyEmptyList((__int64)SpinLock);
        if ( dword_140229424 )
        {
          if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A3 & 4) != 0 )
          {
            v11 = *((_DWORD *)SpinLock + 34);
            v22 = (unsigned __int64)SpinLock;
            McTemplateK0pqqzq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_FLUSH_REASSEMBLY,
              (const GUID *)&v22,
              SpinLock,
              v11);
          }
        }
      }
      if ( (SpinLock[15] & 2) != 0 && !TcpTotalInOrderTcbInput(SpinLock) )
      {
        if ( TcpTcbReassemblyDsackPending(v8) )
        {
          LOBYTE(v9) = 16;
          TcpTcbHeaderSend(v10, v9, v4);
          return;
        }
        TcpDelayOrScheduleAck((__int64)v10, LockArray_high, v7, 1);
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
    if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && (unk_1402338A3 & 8) != 0 )
    {
      v21 = 0;
      v19 = 0;
      v17 = 0;
      v15 = 0;
      v13 = 0;
      *(_QWORD *)v23.Data4 = 0LL;
      *(_QWORD *)&v23.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TCB_INJECT_FIN_COMPLETE,
        &v23,
        SpinLock,
        0LL,
        0LL,
        LockArray_high,
        v13,
        0LL,
        v15,
        v17,
        v19,
        v21);
    }
  }
}
