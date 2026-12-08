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
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r13
  __int64 v12; // rbp
  __int64 v13; // rcx
  PVOID v14; // rax
  __int64 v15; // r14
  unsigned __int64 v16; // rsi
  __int16 v17; // si
  _QWORD *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rbp
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // [rsp+40h] [rbp-78h]
  int v24; // [rsp+68h] [rbp-50h]
  char v25; // [rsp+C8h] [rbp+10h]

  v3 = a2;
  v6 = a2;
  if ( (a2 & 2) != 0 )
  {
    TcpStartTimerSynTcb((__int64)SpinLock, a2, SpinLock[86] << *((_BYTE *)SpinLock + 137));
    v25 = *(_BYTE *)(*((_QWORD *)SpinLock + 9) + 156LL);
    v7 = TcpHeaderSizeForSynSend(
           v25,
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
    v25 = 1;
  }
  v11 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
          TcpSendNetBufferListPool,
          260LL,
          v7,
          8LL,
          (__int64)TcpSendDatagramsComplete,
          0LL);
  if ( v11 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v10, v9) )
    {
      *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v11 + 16) + 10LL) + *(_QWORD *)(v11 + 16) + 16LL) = 0LL;
    }
    v12 = *(_QWORD *)(v11 + 8);
    if ( (v3 & 2) != 0 && *((char *)SpinLock + 138) < 0 )
    {
      *(_DWORD *)(v12 + 92) = *(_DWORD *)(v12 + 92) & 0xFFFFFFF8 | 2;
    }
    v13 = *(_QWORD *)(v12 + 8);
    if ( (*(_BYTE *)(v13 + 10) & 5) != 0 )
    {
      v14 = *(PVOID *)(v13 + 24);
    }
    else
    {
      v14 = MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    v15 = (__int64)v14 + *(unsigned int *)(v12 + 16);
    *(_WORD *)v15 = SpinLock[66];
    *(_WORD *)(v15 + 2) = SpinLock[67];
    *(_DWORD *)(v15 + 4) = _byteswap_ulong(*((_DWORD *)SpinLock + 35));
    *(_DWORD *)(v15 + 8) = _byteswap_ulong(*((_DWORD *)SpinLock + 36));
    *(_BYTE *)(v15 + 13) = v3 | 0x10;
    *(_DWORD *)(v15 + 14) = 32;
    *(_BYTE *)(v15 + 12) = 4 * (v7 & 0xFC);
    *(_WORD *)(v15 + 18) = 0;
    if ( (v3 & 2) != 0 )
    {
      ++*((_DWORD *)SpinLock + 35);
      if ( v7 == 20 )
      {
        v17 = 0;
      }
      else
      {
        v16 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
        TcpOptionsForSynSend(
          *((_QWORD *)SpinLock + 9),
          v15,
          v25,
          (SpinLock[69] & 0x40) != 0,
          (SpinLock[69] & 0x10) != 0,
          (SpinLock[69] & 0x20) != 0,
          0,
          *(_DWORD **)(*((_QWORD *)SpinLock + 10) + 8LL),
          0LL,
          *((_BYTE *)SpinLock + 170),
          v16,
          *((_DWORD *)SpinLock + 38),
          0LL);
        if ( (SpinLock[69] & 0x20) != 0 )
        {
          *((_DWORD *)SpinLock + 40) = v16;
        }
        v17 = 1;
      }
    }
    else
    {
      v17 = 0;
    }
    v18 = (_QWORD *)*((_QWORD *)SpinLock + 11);
    v19 = *((_QWORD *)SpinLock + 9);
    if ( v18[6] == v19 )
    {
      v20 = v18[35];
    }
    else if ( v19 == v18[38] )
    {
      v20 = v18[37];
    }
    else
    {
      v20 = 0LL;
    }
    LODWORD(v18) = HIDWORD(KeGetPcr()[1].LockArray);
    v21 = *(_QWORD *)(v19 + 128);
    v22 = 192LL * (_QWORD)v18;
    if ( *((_BYTE *)SpinLock + 137) )
    {
      ++*(_DWORD *)(v22 + v21 + 64);
    }
    else
    {
      ++*(_QWORD *)(v22 + v21 + 56);
    }
    if ( _InterlockedIncrement64((volatile signed __int64 *)SpinLock + 1) <= 1 )
    {
      __fastfail(0xEu);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
    InetSendDatagramsAf(
      *((_QWORD *)SpinLock + 9),
      v11,
      (__int64)(SpinLock + 56),
      *((_QWORD *)SpinLock + 10),
      v20,
      *((_QWORD *)SpinLock + 10),
      (__int64)(SpinLock + 56),
      *((_DWORD *)SpinLock + 32),
      v23,
      *((_QWORD *)SpinLock + 12),
      **(_QWORD **)(*((_QWORD *)SpinLock + 10) + 8LL),
      (__int64)(SpinLock + 66),
      4 * (*(unsigned __int8 *)(v15 + 12) >> 4),
      v24,
      v17,
      *((_DWORD *)SpinLock + 41));
    TcpDereferenceSynTcb((__int64)SpinLock);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, a3);
  }
}
