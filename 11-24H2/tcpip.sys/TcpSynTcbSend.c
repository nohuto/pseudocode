/*
 * XREFs of TcpSynTcbSend
 * Callers:
 *     TcpCloseSynTcb
 *     TcpCompleteAcceptSynTcb
 *     TcpRetransmitSynTcbSend
 * Callees:
 *     InetSendDatagramsAf
 *     TcpDereferenceSynTcb
 *     TcpHeaderSizeForSynSend
 *     TcpOptionsForSynSend
 *     TcpQueryMicrosecondCount
 *     TcpStartTimerSynTcb
 */

void __fastcall TcpSynTcbSend(unsigned __int16 *SpinLock, __int64 a2, KIRQL a3)
{
  char v3; // si
  char v6; // bp
  unsigned __int8 v7; // r15
  char v8; // r11
  __int64 v9; // r13
  __int64 v10; // rbp
  __int64 v11; // rcx
  PVOID v12; // rax
  __int64 v13; // r14
  unsigned __int64 v14; // rsi
  __int16 v15; // si
  KSPIN_LOCK v16; // rax
  KSPIN_LOCK v17; // rdx
  __int64 v18; // rbp
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // [rsp+40h] [rbp-78h]
  int v22; // [rsp+68h] [rbp-50h]
  char v23; // [rsp+C8h] [rbp+10h]

  v3 = a2;
  v6 = a2;
  if ( (a2 & 2) != 0 )
  {
    TcpStartTimerSynTcb((__int64)SpinLock, a2, SpinLock[86] << *((_BYTE *)SpinLock + 137));
    v23 = *(_BYTE *)(*((_QWORD *)SpinLock + 9) + 156LL);
    v7 = TcpHeaderSizeForSynSend(
           v23,
           (SpinLock[69] & 0x40) != 0,
           (SpinLock[69] & 0x10) != 0,
           (SpinLock[69] & 0x20) != 0,
           0LL);
    v3 |= 0x40u;
    if ( v8 >= 0 )
    {
      v3 = v6;
    }
  }
  else
  {
    v7 = 20;
    v23 = 1;
  }
  v9 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
         TcpSendNetBufferListPool,
         260LL,
         v7,
         8LL,
         (__int64)TcpSendDatagramsComplete,
         0LL);
  if ( v9 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
    {
      *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 10LL) + *(_QWORD *)(v9 + 16) + 16LL) = 0LL;
    }
    v10 = *(_QWORD *)(v9 + 8);
    if ( (v3 & 2) != 0 && *((char *)SpinLock + 138) < 0 )
    {
      *(_DWORD *)(v10 + 92) = *(_DWORD *)(v10 + 92) & 0xFFFFFFF8 | 2;
    }
    v11 = *(_QWORD *)(v10 + 8);
    if ( (*(_BYTE *)(v11 + 10) & 5) != 0 )
    {
      v12 = *(PVOID *)(v11 + 24);
    }
    else
    {
      v12 = MmMapLockedPagesSpecifyCache((PMDL)v11, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    v13 = (__int64)v12 + *(unsigned int *)(v10 + 16);
    *(_WORD *)v13 = SpinLock[66];
    *(_WORD *)(v13 + 2) = SpinLock[67];
    *(_DWORD *)(v13 + 4) = _byteswap_ulong(*((_DWORD *)SpinLock + 35));
    *(_DWORD *)(v13 + 8) = _byteswap_ulong(*((_DWORD *)SpinLock + 36));
    *(_BYTE *)(v13 + 13) = v3 | 0x10;
    *(_DWORD *)(v13 + 14) = 32;
    *(_BYTE *)(v13 + 12) = 4 * (v7 & 0xFC);
    *(_WORD *)(v13 + 18) = 0;
    if ( (v3 & 2) != 0 )
    {
      ++*((_DWORD *)SpinLock + 35);
      if ( v7 == 20 )
      {
        v15 = 0;
      }
      else
      {
        v14 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
        TcpOptionsForSynSend(
          *((_QWORD *)SpinLock + 9),
          v13,
          v23,
          (SpinLock[69] & 0x40) != 0,
          (SpinLock[69] & 0x10) != 0,
          (SpinLock[69] & 0x20) != 0,
          0,
          *(_DWORD **)(*((_QWORD *)SpinLock + 10) + 8LL),
          0LL,
          *((_BYTE *)SpinLock + 170),
          v14,
          *((_DWORD *)SpinLock + 38),
          0LL);
        if ( (SpinLock[69] & 0x20) != 0 )
        {
          *((_DWORD *)SpinLock + 40) = v14;
        }
        v15 = 1;
      }
    }
    else
    {
      v15 = 0;
    }
    v16 = *((_QWORD *)SpinLock + 11);
    v17 = *((_QWORD *)SpinLock + 9);
    if ( *(_QWORD *)(v16 + 48) == v17 )
    {
      v18 = *(_QWORD *)(v16 + 280);
    }
    else if ( v17 == *(_QWORD *)(v16 + 304) )
    {
      v18 = *(_QWORD *)(v16 + 296);
    }
    else
    {
      v18 = 0LL;
    }
    LODWORD(v16) = HIDWORD(KeGetPcr()[1].LockArray);
    v19 = *(_QWORD *)(v17 + 128);
    v20 = 192 * v16;
    if ( *((_BYTE *)SpinLock + 137) )
    {
      ++*(_DWORD *)(v20 + v19 + 64);
    }
    else
    {
      ++*(_QWORD *)(v20 + v19 + 56);
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
    {
      __fastfail(0xEu);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
    InetSendDatagramsAf(
      *((_QWORD *)SpinLock + 9),
      v9,
      (__int64)(SpinLock + 56),
      *((_QWORD *)SpinLock + 10),
      v18,
      *((_QWORD *)SpinLock + 10),
      (__int64)(SpinLock + 56),
      *((_DWORD *)SpinLock + 32),
      v21,
      *((_QWORD *)SpinLock + 12),
      **(_QWORD **)(*((_QWORD *)SpinLock + 10) + 8LL),
      (__int64)(SpinLock + 66),
      4 * (*(unsigned __int8 *)(v13 + 12) >> 4),
      v22,
      v15,
      *((_DWORD *)SpinLock + 41));
    TcpDereferenceSynTcb((__int64)SpinLock);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
  }
}
