/*
 * XREFs of TcpLimitedTransmitTcbSend @ 0x140032C70
 * Callers:
 *     TcpTcbProcessNonCumulativeAck @ 0x1400A06A4 (TcpTcbProcessNonCumulativeAck.c)
 * Callees:
 *     InetDereferenceNextHopAf @ 0x140021E20 (InetDereferenceNextHopAf.c)
 *     InetFastSendDatagramsOnPathAf @ 0x140030AA0 (InetFastSendDatagramsOnPathAf.c)
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400A6564 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpUpdatePathInfoTcb @ 0x1400AAB44 (TcpUpdatePathInfoTcb.c)
 *     InetReferenceNextHopAf @ 0x1400AC0A0 (InetReferenceNextHopAf.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall TcpLimitedTransmitTcbSend(unsigned __int16 *SpinLock)
{
  unsigned int LockArray_high; // esi
  unsigned __int64 v3; // rdi
  int v4; // edx
  unsigned int v5; // r8d
  int v6; // r9d
  unsigned int v7; // r8d
  _QWORD *v8; // rsi
  volatile signed __int64 *v9; // rdi
  int v10; // [rsp+28h] [rbp-B0h]
  char v11[4]; // [rsp+A0h] [rbp-38h] BYREF
  __int16 v12; // [rsp+A4h] [rbp-34h] BYREF
  _QWORD v13[2]; // [rsp+A8h] [rbp-30h] BYREF

  v11[0] = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0LL) / 0x3E8uLL;
  if ( *(_QWORD *)(*((_QWORD *)SpinLock + 4) + 24LL) != __PAIR64__(
                                                          *((_DWORD *)SpinLock + 46),
                                                          *(_DWORD *)(**(_QWORD **)(**((_QWORD **)SpinLock + 4) + 8LL)
                                                                    + 20LL)) )
    TcpUpdatePathInfoTcb(SpinLock, 0LL, 0LL);
  v4 = *((_DWORD *)SpinLock + 44);
  v5 = *((_DWORD *)SpinLock + 40);
  if ( (*((_DWORD *)SpinLock + 30) & 0x80000) == 0 )
  {
    v6 = *((_DWORD *)SpinLock + 34);
    if ( v5 >= *((_DWORD *)SpinLock + 49) + 2 * v4 )
      v5 = *((_DWORD *)SpinLock + 49) + 2 * v4;
    if ( (int)(v4 + *((_DWORD *)SpinLock + 36) - v5 - v6) <= 0
      && v4 + *((_DWORD *)SpinLock + 36) - *((_DWORD *)SpinLock + 112) - v6 <= 0 )
    {
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && byte_1402339C2 < 0 )
      {
        v10 = *((_DWORD *)SpinLock + 35);
        v13[1] = 0LL;
        v13[0] = SpinLock;
        McTemplateK0pqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_LIMITED_TRANSMIT_SEND,
          (unsigned int)v13,
          (_DWORD)SpinLock,
          v4,
          v10);
      }
      v7 = *((_DWORD *)SpinLock + 44);
      v12 = 0;
      v8 = TcpBeginTcbSend((__int64)SpinLock, 0LL, v7, 0x10u, (__int64)&v12, v11, LockArray_high, v3, 0LL, 0LL);
      if ( v8 )
      {
        v9 = (volatile signed __int64 *)*((_QWORD *)SpinLock + 115);
        if ( v9 )
          InetReferenceNextHopAf(*((_QWORD *)SpinLock + 3), *((_QWORD *)SpinLock + 115));
        *((_DWORD *)SpinLock + 30) |= 0x80000u;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
        InetFastSendDatagramsOnPathAf(
          *((_QWORD *)SpinLock + 3),
          (__int64)v8,
          0LL,
          0,
          *((_QWORD *)SpinLock + 114),
          *((_QWORD *)SpinLock + 4),
          (__int64)v9,
          6u,
          *((PKSPIN_LOCK *)SpinLock + 113),
          (__int16 *)SpinLock + 58,
          (unsigned __int8)v11[0],
          16,
          v12 & 2,
          SpinLock[406],
          SpinLock[91],
          *((_DWORD *)SpinLock + 111),
          1u,
          0,
          *((_QWORD *)SpinLock + 106),
          *((unsigned int *)SpinLock + 44));
        if ( v9 )
          InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 3), v9);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
        *((_DWORD *)SpinLock + 30) &= ~0x80000u;
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
}
