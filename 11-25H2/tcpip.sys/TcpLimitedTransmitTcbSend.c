/*
 * XREFs of TcpLimitedTransmitTcbSend
 * Callers:
 *     TcpTcbProcessNonCumulativeAck
 * Callees:
 *     __security_check_cookie
 *     InetDereferenceNextHopAf
 *     InetFastSendDatagramsOnPathAf
 *     InetReferenceNextHopAf
 *     McTemplateK0pqq_EtwWriteTransfer
 *     TcpBeginTcbSend
 *     TcpQueryMicrosecondCount
 *     TcpUpdatePathInfoTcb
 */

void __fastcall TcpLimitedTransmitTcbSend(PKSPIN_LOCK SpinLock)
{
  unsigned int LockArray_high; // esi
  unsigned __int64 v3; // rdi
  int v4; // edx
  unsigned int v5; // r8d
  int v6; // r9d
  unsigned int v7; // r8d
  __int64 v8; // rsi
  volatile signed __int64 *v9; // rdi
  int v10; // [rsp+20h] [rbp-B8h]
  int v11; // [rsp+28h] [rbp-B0h]
  char v12[4]; // [rsp+A0h] [rbp-38h] BYREF
  __int16 v13; // [rsp+A4h] [rbp-34h] BYREF
  unsigned __int128 v14; // [rsp+A8h] [rbp-30h] BYREF

  v12[0] = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  if ( *(_QWORD *)(SpinLock[4] + 24) != __PAIR64__(
                                          *((_DWORD *)SpinLock + 46),
                                          *(_DWORD *)(**(_QWORD **)(*(_QWORD *)SpinLock[4] + 8LL) + 20LL)) )
  {
    TcpUpdatePathInfoTcb((unsigned __int64)SpinLock, 0LL, 0LL);
  }
  v4 = *((_DWORD *)SpinLock + 44);
  v5 = *((_DWORD *)SpinLock + 40);
  if ( (SpinLock[15] & 0x80000) == 0 )
  {
    v6 = *((_DWORD *)SpinLock + 34);
    if ( v5 >= *((_DWORD *)SpinLock + 49) + 2 * v4 )
    {
      v5 = *((_DWORD *)SpinLock + 49) + 2 * v4;
    }
    if ( (int)(v4 + *((_DWORD *)SpinLock + 36) - v5 - v6) <= 0
      && v4 + *((_DWORD *)SpinLock + 36) - *((_DWORD *)SpinLock + 112) - v6 <= 0 )
    {
      if ( dword_140229424 && (!TcpipTraceFiltersExist || *((char *)SpinLock + 804) < 0) && unk_1402338A2 < 0 )
      {
        v11 = *((_DWORD *)SpinLock + 35);
        v10 = *((_DWORD *)SpinLock + 44);
        v14 = (unsigned __int64)SpinLock;
        McTemplateK0pqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_LIMITED_TRANSMIT_SEND,
          (const GUID *)&v14,
          SpinLock,
          v10,
          v11);
      }
      v7 = *((_DWORD *)SpinLock + 44);
      v13 = 0;
      v8 = TcpBeginTcbSend((unsigned __int64)SpinLock, 0LL, v7, 0x10u, (__int64)&v13, v12, LockArray_high, v3, 0LL, 0LL);
      if ( v8 )
      {
        v9 = (volatile signed __int64 *)SpinLock[115];
        if ( v9 )
        {
          InetReferenceNextHopAf(SpinLock[3], (unsigned int *)SpinLock[115]);
        }
        *((_DWORD *)SpinLock + 30) |= 0x80000u;
        KeReleaseSpinLockFromDpcLevel(SpinLock);
        InetFastSendDatagramsOnPathAf(
          SpinLock[3],
          v8,
          0LL,
          0,
          SpinLock[114],
          SpinLock[4],
          (__int64)v9,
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
          *((unsigned int *)SpinLock + 44));
        if ( v9 )
        {
          InetDereferenceNextHopAf(SpinLock[3], v9);
        }
        KeAcquireSpinLockAtDpcLevel(SpinLock);
        *((_DWORD *)SpinLock + 30) &= ~0x80000u;
      }
    }
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock);
}
