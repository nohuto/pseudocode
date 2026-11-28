/*
 * XREFs of TcpPtoTimeout @ 0x1400B5ABC
 * Callers:
 *     TcpRetransmitTimeout @ 0x1400B74E0 (TcpRetransmitTimeout.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     InetDereferenceNextHopAf @ 0x140021E20 (InetDereferenceNextHopAf.c)
 *     TcpLocateTcbSend @ 0x140022940 (TcpLocateTcbSend.c)
 *     TcpDereferenceTcb @ 0x14002BAE0 (TcpDereferenceTcb.c)
 *     TcpTcbDelay @ 0x14002DCF0 (TcpTcbDelay.c)
 *     TcpStartTimerTcbInternal @ 0x14002F1D0 (TcpStartTimerTcbInternal.c)
 *     InetFastSendDatagramsOnPathAf @ 0x140030AA0 (InetFastSendDatagramsOnPathAf.c)
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     TcpCanTcbSend @ 0x1400A1260 (TcpCanTcbSend.c)
 *     InetReferenceNextHopAf @ 0x1400AC460 (InetReferenceNextHopAf.c)
 *     TcpComputeRtoTcbSend @ 0x1400B4F20 (TcpComputeRtoTcbSend.c)
 *     McTemplateK0pqqqqqqu_EtwWriteTransfer @ 0x14012DA54 (McTemplateK0pqqqqqqu_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

void __fastcall TcpPtoTimeout(int *SpinLock)
{
  unsigned int LockArray_high; // r14d
  unsigned __int64 MicrosecondCount; // rax
  int v4; // r9d
  int v5; // r15d
  unsigned __int64 v6; // rdi
  char v7; // si
  unsigned int v8; // eax
  unsigned int v9; // r13d
  int v10; // edx
  int v11; // r8d
  int v12; // r12d
  int v13; // r14d
  unsigned __int8 *v14; // rdx
  unsigned int v15; // r12d
  unsigned int v16; // r14d
  _QWORD *v17; // rax
  __int64 v18; // rsi
  int v19; // eax
  __int64 v20; // r8
  volatile signed __int64 *v21; // rdi
  char v22[4]; // [rsp+A8h] [rbp-29h] BYREF
  __int16 v23; // [rsp+ACh] [rbp-25h] BYREF
  int v24; // [rsp+B0h] [rbp-21h]
  unsigned int v25; // [rsp+B4h] [rbp-1Dh]
  unsigned __int8 *v26; // [rsp+B8h] [rbp-19h]
  __int128 v27; // [rsp+C0h] [rbp-11h] BYREF
  __int128 v28; // [rsp+D0h] [rbp-1h]
  __int64 v29; // [rsp+E0h] [rbp+Fh]
  _QWORD v30[2]; // [rsp+E8h] [rbp+17h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v25 = LockArray_high;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v4 = SpinLock[36];
  v5 = SpinLock[34];
  v23 = 0;
  v22[0] = 0;
  v27 = 0LL;
  v28 = 0LL;
  v24 = v4;
  LODWORD(v29) = 0;
  v6 = MicrosecondCount / 0x3E8;
  v7 = 16;
  if ( v5 == v4 )
  {
    if ( TcpCanTcbSend((__int64)SpinLock) )
    {
      SpinLock[30] |= 0x2000u;
      TcpTcbDelay((__int64)SpinLock, LockArray_high);
    }
  }
  else
  {
    v8 = SpinLock[40];
    v9 = SpinLock[112];
    v10 = SpinLock[44];
    v11 = SpinLock[35];
    if ( v8 >= v9 )
      v8 = SpinLock[112];
    v12 = v11 + v10;
    if ( (int)(v11 + v10 - (v8 + v5)) >= 0 )
      v12 = v8 + v5;
    v13 = v12 - v10;
    if ( v12 - v10 - v5 < 0 )
      v13 = v5;
    if ( (TcpThFlags[SpinLock[28]] & 1) != 0 && v12 == v5 + v9 )
      v7 = 17;
    if ( v13 == v11 )
    {
      v26 = 0LL;
    }
    else
    {
      v27 = 0LL;
      v29 = 0LL;
      LODWORD(v27) = v13;
      v28 = 0LL;
      TcpLocateTcbSend((__int64)SpinLock, 0LL, (__int64)&v27);
      LOBYTE(v4) = v24;
      v26 = (unsigned __int8 *)&v27;
    }
    if ( dword_140229424 && (!TcpipTraceFiltersExist || (SpinLock[201] & 0x80) != 0) && byte_1402338A2 < 0 )
    {
      v30[1] = 0LL;
      v30[0] = SpinLock;
      McTemplateK0pqqqqqqu_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v10,
        (unsigned int)v30,
        (_DWORD)SpinLock,
        v5,
        v4,
        v9,
        v13,
        v12,
        v7 & 1,
        v7);
    }
    ++SpinLock[284];
    if ( (SpinLock[194] & 2) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 116) + 16LL) + 132LL);
    v14 = v26;
    SpinLock[30] |= 0x40000u;
    v15 = v12 - v13;
    v16 = v25;
    v17 = TcpBeginTcbSend((__int64)SpinLock, v14, v15, v7, (__int64)&v23, v22, v25, v6, 0LL, 0LL);
    SpinLock[30] &= ~0x40000u;
    *((_WORD *)SpinLock + 64) |= 0x80u;
    v18 = (__int64)v17;
    v19 = TcpComputeRtoTcbSend((__int64)SpinLock);
    SpinLock[187] += v19;
    TcpStartTimerTcbInternal((__int64)SpinLock, 0, v19, v6, v16, 0);
    if ( v18 )
    {
      v21 = (volatile signed __int64 *)*((_QWORD *)SpinLock + 115);
      if ( v21 )
        InetReferenceNextHopAf(*((_QWORD *)SpinLock + 3), *((unsigned int **)SpinLock + 115));
      if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
        __fastfail(0xEu);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
      InetFastSendDatagramsOnPathAf(
        *((_QWORD *)SpinLock + 3),
        v18,
        0LL,
        0,
        *((_QWORD *)SpinLock + 114),
        *((_QWORD *)SpinLock + 4),
        (__int64)v21,
        6u,
        *((PKSPIN_LOCK *)SpinLock + 113),
        (__int16 *)SpinLock + 58,
        (unsigned __int8)v22[0],
        16,
        v23 & 2,
        *((unsigned __int16 *)SpinLock + 406),
        *((_WORD *)SpinLock + 91),
        SpinLock[111],
        1u,
        0,
        *((_QWORD *)SpinLock + 106),
        v15);
      if ( v21 )
        InetDereferenceNextHopAf(*((_QWORD *)SpinLock + 3), v21);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
      TcpDereferenceTcb((__int64)SpinLock);
    }
    else if ( byte_1402338A3 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&TCPIP_MEMORY_FAILURES,
        v20,
        L"Tail Loss Probe NBL (TCP)");
    }
  }
}
