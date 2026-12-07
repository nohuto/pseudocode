/*
 * XREFs of TcpFastRetransmitTcbSend
 * Callers:
 *     TcpEnterLossRecovery
 *     TcpTcbProcessCarefulCumulativeAck
 * Callees:
 *     __security_check_cookie
 *     InetDereferenceNextHopAf
 *     InetFastSendDatagramsOnPathAf
 *     InetReferenceNextHopAf
 *     McTemplateK0pqq_EtwWriteTransfer
 *     TcpBeginTcbSend
 *     TcpLocateTcbSend
 *     TcpQueryMicrosecondCount
 *     TcpSackRetransmitTcbSend
 */

void __fastcall TcpFastRetransmitTcbSend(PKSPIN_LOCK SpinLock, unsigned int a2)
{
  unsigned int LockArray_high; // r14d
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v6; // rdi
  unsigned int v7; // esi
  unsigned __int8 v8; // r9
  __int64 *v9; // r14
  volatile signed __int64 *v10; // rdi
  __int64 v11; // rax
  char v12[4]; // [rsp+A0h] [rbp-19h] BYREF
  __int16 v13; // [rsp+A4h] [rbp-15h] BYREF
  _OWORD v14[2]; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v15; // [rsp+C8h] [rbp+Fh]
  GUID v16; // [rsp+D0h] [rbp+17h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  ++*((_DWORD *)SpinLock + 281);
  memset(v14, 0, sizeof(v14));
  v12[0] = 0;
  v15 = 0LL;
  LODWORD(v14[0]) = *((_DWORD *)SpinLock + 34);
  v6 = MicrosecondCount / 0x3E8;
  TcpLocateTcbSend((__int64)SpinLock, 0LL, (__int64)v14);
  v7 = *((_DWORD *)SpinLock + 44);
  if ( v7 >= *((_DWORD *)SpinLock + 112) )
  {
    v7 = *((_DWORD *)SpinLock + 112);
  }
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && unk_1402338A2 < 0 )
  {
    *(_QWORD *)v16.Data4 = 0LL;
    *(_QWORD *)&v16.Data1 = SpinLock;
    McTemplateK0pqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_FAST_RETRANSMIT_SEND,
      &v16,
      SpinLock,
      v7,
      LODWORD(v14[0]));
  }
  v8 = TcpThFlags[*((int *)SpinLock + 28)];
  v13 = 0;
  v9 = (__int64 *)TcpBeginTcbSend(
                    (unsigned __int64)SpinLock,
                    (__int64)v14,
                    v7,
                    v8,
                    (__int64)&v13,
                    v12,
                    LockArray_high,
                    v6,
                    0LL,
                    0LL);
  if ( v9 )
  {
    v10 = (volatile signed __int64 *)SpinLock[115];
    if ( v10 )
    {
      InetReferenceNextHopAf(SpinLock[3], (unsigned int *)SpinLock[115]);
    }
    if ( (*((_BYTE *)SpinLock + 793) & 1) != 0 )
    {
      v11 = v7 + (unsigned int)TcpSackRetransmitTcbSend(SpinLock, v9, a2);
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      v11 = v7;
    }
    InetFastSendDatagramsOnPathAf(
      SpinLock[3],
      (__int64)v9,
      0LL,
      0,
      SpinLock[114],
      SpinLock[4],
      (__int64)v10,
      6,
      (PKSPIN_LOCK)SpinLock[113],
      (unsigned __int16 *)SpinLock + 58,
      (unsigned __int8)v12[0],
      16,
      v13 & 2,
      *((unsigned __int16 *)SpinLock + 406),
      *((_WORD *)SpinLock + 91),
      *((_DWORD *)SpinLock + 111),
      1u,
      0,
      SpinLock[106],
      v11);
    if ( v10 )
    {
      InetDereferenceNextHopAf(SpinLock[3], v10);
    }
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
  }
}
