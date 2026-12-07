/*
 * XREFs of TcpTimeWaitTcbSend
 * Callers:
 *     TcpTimeWaitTcbReceive
 * Callees:
 *     InetSendDatagramsAf
 *     TcpDereferenceTimeWaitTcb
 */

void __fastcall TcpTimeWaitTcbSend(__int64 P)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // rcx
  char *v5; // rax
  char *v6; // rsi
  __int64 v7; // rax
  int v8; // [rsp+40h] [rbp-48h]
  int v9; // [rsp+68h] [rbp-20h]

  v2 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
         TcpSendNetBufferListPool,
         260LL,
         20LL,
         8LL,
         (__int64)TcpSendDatagramsComplete,
         0LL);
  if ( v2 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable() )
    {
      *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 10LL) + *(_QWORD *)(v2 + 16) + 16LL) = 0LL;
    }
    v3 = *(_QWORD *)(v2 + 8);
    v4 = *(_QWORD *)(v3 + 8);
    if ( (*(_BYTE *)(v4 + 10) & 5) != 0 )
    {
      v5 = *(char **)(v4 + 24);
    }
    else
    {
      v5 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v4, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    v6 = &v5[*(unsigned int *)(v3 + 16)];
    *(_WORD *)v6 = *(_WORD *)(P + 78);
    *((_WORD *)v6 + 1) = *(_WORD *)(P + 80);
    *((_DWORD *)v6 + 1) = _byteswap_ulong(*(_DWORD *)(P + 124));
    v7 = _byteswap_ulong(*(_DWORD *)(P + 120));
    *((_DWORD *)v6 + 2) = v7;
    *(_QWORD *)(v6 + 12) = 4176LL;
    LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
    ++*(_QWORD *)(192 * v7 + *(_QWORD *)(*(_QWORD *)(P + 48) + 128LL) + 56);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(P + 64)) <= 1 )
    {
      __fastfail(0xEu);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(P + 56), 2u);
    InetSendDatagramsAf(
      *(_QWORD *)(P + 48),
      v2,
      P + 96,
      *(_QWORD *)(P + 88),
      0LL,
      *(_QWORD *)(P + 88),
      P + 96,
      *(_DWORD *)(P + 116),
      v8,
      0LL,
      **(_QWORD **)(*(_QWORD *)(P + 88) + 8LL),
      P + 78,
      4 * ((unsigned __int8)v6[12] >> 4),
      v9,
      0,
      *(_DWORD *)(P + 112));
    TcpDereferenceTimeWaitTcb(P);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(P + 56), 2u);
  }
}
