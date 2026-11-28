/*
 * XREFs of TcpSynTcbSend @ 0x1400B9B2C
 * Callers:
 *     TcpCloseSynTcb @ 0x1400BA27C (TcpCloseSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1400BC3D0 (TcpCompleteAcceptSynTcb.c)
 *     TcpRetransmitSynTcbSend @ 0x1401516F4 (TcpRetransmitSynTcbSend.c)
 * Callees:
 *     TcpOptionsForSynSend @ 0x140020A00 (TcpOptionsForSynSend.c)
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 *     TcpDereferenceSynTcb @ 0x1400BC39C (TcpDereferenceSynTcb.c)
 *     TcpStartTimerSynTcb @ 0x1400D3C1C (TcpStartTimerSynTcb.c)
 *     TcpHeaderSizeForSynSend @ 0x1400F0030 (TcpHeaderSizeForSynSend.c)
 *     InetSendDatagramsAf @ 0x1400F4F00 (InetSendDatagramsAf.c)
 */

void __fastcall TcpSynTcbSend(unsigned __int16 *SpinLock, __int64 a2, KIRQL a3)
{
  char v3; // si
  char v6; // bp
  int v7; // r9d
  int v8; // r8d
  int v9; // ecx
  int v10; // edx
  unsigned __int8 v11; // r15
  char v12; // r11
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r13
  __int64 v16; // rbp
  __int64 v17; // rcx
  PVOID v18; // rax
  __int64 v19; // r14
  unsigned __int64 v20; // rsi
  KSPIN_LOCK v21; // rax
  KSPIN_LOCK v22; // rdx
  __int64 v23; // rbp
  __int64 v24; // rdx
  __int64 v25; // rcx
  char v26; // [rsp+C8h] [rbp+10h]

  v3 = a2;
  v6 = a2;
  if ( (a2 & 2) != 0 )
  {
    TcpStartTimerSynTcb(SpinLock, a2, SpinLock[86] << *((_BYTE *)SpinLock + 137));
    LOBYTE(v7) = (SpinLock[69] & 0x20) != 0;
    LOBYTE(v8) = (SpinLock[69] & 0x10) != 0;
    LOBYTE(v9) = *(_BYTE *)(*((_QWORD *)SpinLock + 9) + 156LL);
    v26 = v9;
    LOBYTE(v10) = (SpinLock[69] & 0x40) != 0;
    v11 = TcpHeaderSizeForSynSend(v9, v10, v8, v7, 0LL);
    v3 |= 0x40u;
    if ( v12 >= 0 )
      v3 = v6;
  }
  else
  {
    v11 = 20;
    v26 = 1;
  }
  v15 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, v11);
  if ( v15 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v14, v13) )
      *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v15 + 16) + 10LL) + *(_QWORD *)(v15 + 16) + 16LL) = 0LL;
    v16 = *(_QWORD *)(v15 + 8);
    if ( (v3 & 2) != 0 && *((char *)SpinLock + 138) < 0 )
      *(_DWORD *)(v16 + 92) = *(_DWORD *)(v16 + 92) & 0xFFFFFFF8 | 2;
    v17 = *(_QWORD *)(v16 + 8);
    if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
      v18 = *(PVOID *)(v17 + 24);
    else
      v18 = MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000000u);
    v19 = (__int64)v18 + *(unsigned int *)(v16 + 16);
    *(_WORD *)v19 = SpinLock[66];
    *(_WORD *)(v19 + 2) = SpinLock[67];
    *(_DWORD *)(v19 + 4) = _byteswap_ulong(*((_DWORD *)SpinLock + 35));
    *(_DWORD *)(v19 + 8) = _byteswap_ulong(*((_DWORD *)SpinLock + 36));
    *(_BYTE *)(v19 + 13) = v3 | 0x10;
    *(_DWORD *)(v19 + 14) = 32;
    *(_BYTE *)(v19 + 12) = 4 * (v11 & 0xFC);
    *(_WORD *)(v19 + 18) = 0;
    if ( (v3 & 2) != 0 )
    {
      ++*((_DWORD *)SpinLock + 35);
      if ( v11 != 20 )
      {
        v20 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
        TcpOptionsForSynSend(
          *((_QWORD *)SpinLock + 9),
          v19,
          v26,
          (SpinLock[69] & 0x40) != 0,
          (SpinLock[69] & 0x10) != 0,
          (SpinLock[69] & 0x20) != 0,
          0,
          *(_DWORD **)(*((_QWORD *)SpinLock + 10) + 8LL),
          0LL,
          *((_BYTE *)SpinLock + 170),
          v20,
          *((_DWORD *)SpinLock + 38),
          0LL);
        if ( (SpinLock[69] & 0x20) != 0 )
          *((_DWORD *)SpinLock + 40) = v20;
      }
    }
    v21 = *((_QWORD *)SpinLock + 11);
    v22 = *((_QWORD *)SpinLock + 9);
    if ( *(_QWORD *)(v21 + 48) == v22 )
    {
      v23 = *(_QWORD *)(v21 + 280);
    }
    else if ( v22 == *(_QWORD *)(v21 + 304) )
    {
      v23 = *(_QWORD *)(v21 + 296);
    }
    else
    {
      v23 = 0LL;
    }
    LODWORD(v21) = HIDWORD(KeGetPcr()[1].LockArray);
    v24 = *(_QWORD *)(v22 + 128);
    v25 = 192 * v21;
    if ( *((_BYTE *)SpinLock + 137) )
      ++*(_DWORD *)(v25 + v24 + 64);
    else
      ++*(_QWORD *)(v25 + v24 + 56);
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
      __fastfail(0xEu);
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
    InetSendDatagramsAf(
      *((_QWORD *)SpinLock + 9),
      v15,
      (_DWORD)SpinLock + 112,
      *((_QWORD *)SpinLock + 10),
      v23,
      *((_QWORD *)SpinLock + 10),
      (__int64)(SpinLock + 56),
      *((_DWORD *)SpinLock + 32));
    TcpDereferenceSynTcb(SpinLock);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
  }
}
