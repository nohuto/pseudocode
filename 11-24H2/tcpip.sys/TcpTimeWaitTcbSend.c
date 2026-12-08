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
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // rcx
  char *v7; // rax
  char *v8; // rsi
  __int64 v9; // rax
  int v10; // [rsp+40h] [rbp-48h]
  int v11; // [rsp+68h] [rbp-20h]

  v4 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
         TcpSendNetBufferListPool,
         260LL,
         20LL,
         8LL,
         (__int64)TcpSendDatagramsComplete,
         0LL);
  if ( v4 )
  {
    if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v3, v2) )
    {
      *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v4 + 16) + 10LL) + *(_QWORD *)(v4 + 16) + 16LL) = 0LL;
    }
    v5 = *(_QWORD *)(v4 + 8);
    v6 = *(_QWORD *)(v5 + 8);
    if ( (*(_BYTE *)(v6 + 10) & 5) != 0 )
    {
      v7 = *(char **)(v6 + 24);
    }
    else
    {
      v7 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v6, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    v8 = &v7[*(unsigned int *)(v5 + 16)];
    *(_WORD *)v8 = *(_WORD *)(P + 78);
    *((_WORD *)v8 + 1) = *(_WORD *)(P + 80);
    *((_DWORD *)v8 + 1) = _byteswap_ulong(*(_DWORD *)(P + 124));
    v9 = _byteswap_ulong(*(_DWORD *)(P + 120));
    *((_DWORD *)v8 + 2) = v9;
    *(_QWORD *)(v8 + 12) = 4176LL;
    LODWORD(v9) = HIDWORD(KeGetPcr()[1].LockArray);
    ++*(_QWORD *)(192 * v9 + *(_QWORD *)(*(_QWORD *)(P + 48) + 128LL) + 56);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(P + 64)) <= 1 )
    {
      __fastfail(0xEu);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(P + 56), 2u);
    InetSendDatagramsAf(
      *(_QWORD *)(P + 48),
      v4,
      P + 96,
      *(_QWORD *)(P + 88),
      0LL,
      *(_QWORD *)(P + 88),
      P + 96,
      *(_DWORD *)(P + 116),
      v10,
      0LL,
      **(_QWORD **)(*(_QWORD *)(P + 88) + 8LL),
      P + 78,
      4 * ((unsigned __int8)v8[12] >> 4),
      v11,
      0,
      *(_DWORD *)(P + 112));
    TcpDereferenceTimeWaitTcb(P);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(P + 56), 2u);
  }
}
