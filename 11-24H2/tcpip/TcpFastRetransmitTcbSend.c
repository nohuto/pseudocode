/*
 * XREFs of TcpFastRetransmitTcbSend @ 0x1400AC79C
 * Callers:
 *     TcpEnterLossRecovery @ 0x1400ACDAC (TcpEnterLossRecovery.c)
 *     TcpTcbProcessCarefulCumulativeAck @ 0x1400AE190 (TcpTcbProcessCarefulCumulativeAck.c)
 * Callees:
 *     InetDereferenceNextHopAf @ 0x140021E20 (InetDereferenceNextHopAf.c)
 *     TcpLocateTcbSend @ 0x140022940 (TcpLocateTcbSend.c)
 *     InetFastSendDatagramsOnPathAf @ 0x140030AA0 (InetFastSendDatagramsOnPathAf.c)
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6564 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     InetReferenceNextHopAf @ 0x1400AC0A0 (InetReferenceNextHopAf.c)
 *     TcpSackRetransmitTcbSend @ 0x1400AD5F0 (TcpSackRetransmitTcbSend.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall TcpFastRetransmitTcbSend(int *SpinLock)
{
  unsigned int LockArray_high; // r14d
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v4; // rdi
  unsigned int v5; // esi
  unsigned __int8 v6; // r9
  _QWORD *v7; // r14
  volatile signed __int64 *v8; // rdi
  __int64 v9; // rax
  char v10[4]; // [rsp+A0h] [rbp-19h] BYREF
  __int16 v11; // [rsp+A4h] [rbp-15h] BYREF
  _OWORD v12[2]; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v13; // [rsp+C8h] [rbp+Fh]
  GUID v14; // [rsp+D0h] [rbp+17h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  ++SpinLock[281];
  memset(v12, 0, sizeof(v12));
  v10[0] = 0;
  v13 = 0LL;
  LODWORD(v12[0]) = SpinLock[34];
  v4 = MicrosecondCount / 0x3E8;
  TcpLocateTcbSend((__int64)SpinLock, 0LL, (__int64)v12);
  v5 = SpinLock[44];
  if ( v5 >= SpinLock[112] )
    v5 = SpinLock[112];
  if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && byte_1402339C2 < 0 )
  {
    *(_QWORD *)v14.Data4 = 0LL;
    *(_QWORD *)&v14.Data1 = SpinLock;
    McTemplateK0pqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_FAST_RETRANSMIT_SEND,
      &v14,
      (__int64)SpinLock,
      v5,
      LODWORD(v12[0]));
  }
  v6 = TcpThFlags[SpinLock[28]];
  v11 = 0;
  v7 = TcpBeginTcbSend(
         (__int64)SpinLock,
         (unsigned __int8 *)v12,
         v5,
         v6,
         (__int64)&v11,
         v10,
         LockArray_high,
         v4,
         0LL,
         0LL);
  if ( v7 )
  {
    v8 = (volatile signed __int64 *)*((_QWORD *)SpinLock + 115);
    if ( v8 )
      InetReferenceNextHopAf(*((_QWORD *)SpinLock + 3), *((unsigned int **)SpinLock + 115));
    if ( (*((_BYTE *)SpinLock + 793) & 1) != 0 )
    {
      v9 = v5 + (unsigned int)TcpSackRetransmitTcbSend((PKSPIN_LOCK)SpinLock);
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      v9 = v5;
    }
    InetFastSendDatagramsOnPathAf(
      *((_QWORD *)SpinLock + 3),
      (__int64)v7,
      0LL,
      0,
      *((_QWORD *)SpinLock + 114),
      *((_QWORD *)SpinLock + 4),
      (__int64)v8,
      6u,
      *((PKSPIN_LOCK *)SpinLock + 113),
      (__int16 *)SpinLock + 58,
      (unsigned __int8)v10[0],
      16,
      v11 & 2,
      *((unsigned __int16 *)SpinLock + 406),
      *((_WORD *)SpinLock + 91),
      SpinLock[111],
      1u,
      0,
      *((_QWORD *)SpinLock + 106),
      v9);
    if ( v8 )
      InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 3), v8);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  }
}
