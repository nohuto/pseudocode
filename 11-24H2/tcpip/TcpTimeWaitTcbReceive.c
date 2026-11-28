/*
 * XREFs of TcpTimeWaitTcbReceive @ 0x1400B8C30
 * Callers:
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 * Callees:
 *     TcpLogPacketDiscard @ 0x1400276C4 (TcpLogPacketDiscard.c)
 *     TcpNetBufferListChainDelay @ 0x14002D890 (TcpNetBufferListChainDelay.c)
 *     TcpStartTimerTimeWaitTcb @ 0x140032F88 (TcpStartTimerTimeWaitTcb.c)
 *     InetInspectReceiveTcpDatagram @ 0x1400584A0 (InetInspectReceiveTcpDatagram.c)
 *     TcpDereferenceTimeWaitTcb @ 0x14008EDB0 (TcpDereferenceTimeWaitTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1400B83E0 (TcpShutdownTimeWaitTcb.c)
 *     TcpTimeWaitTcbSend @ 0x1400B8F40 (TcpTimeWaitTcbSend.c)
 *     TcpDiscardReceive @ 0x1400B982C (TcpDiscardReceive.c)
 *     TcpResetSend @ 0x140135E28 (TcpResetSend.c)
 */

__int64 __fastcall TcpTimeWaitTcbReceive(__int64 a1, __int64 a2, __int64 *a3, __int64 a4)
{
  __int64 v6; // rdx
  unsigned __int8 v8; // bp
  __int64 v9; // r13
  char v10; // di
  __int64 v11; // rdx
  int v12; // r14d
  _QWORD *v13; // rdi
  int v14; // r9d
  __int64 v15; // rcx
  __int64 v17; // rdi
  int v18; // ecx
  bool v19; // zf
  KSPIN_LOCK *v20; // rcx
  __int64 v21; // rdi
  unsigned int v22; // r8d
  int v23; // r9d
  int v24; // [rsp+30h] [rbp-58h]
  unsigned __int32 v26; // [rsp+98h] [rbp+10h]

  v6 = a1;
  v8 = 0;
  while ( 1 )
  {
    v9 = *(_QWORD *)(*a3 + 80);
    v10 = *(_BYTE *)(v9 + 13);
    v26 = _byteswap_ulong(*(_DWORD *)(v9 + 4));
    v12 = InetInspectReceiveTcpDatagram(
            0LL,
            0LL,
            *(_WORD *)(v6 + 24),
            *(_WORD *)(a2 + 78),
            *(_WORD *)(a2 + 80),
            0LL,
            *a3,
            0,
            4 * (*(unsigned __int8 *)(v9 + 12) >> 4),
            0LL);
    if ( (v12 & 0xFFFFFFFD) != 0 )
      break;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
    if ( v12 == 2 )
      goto LABEL_13;
    v13 = (_QWORD *)*a3;
    if ( v12 )
      goto LABEL_16;
    TcpDiscardReceive(a1, *a3, *v13, 0, 0, -536853210);
LABEL_13:
    v15 = *(_QWORD *)*a3;
    *a3 = v15;
    if ( v15 == a4 )
      goto LABEL_14;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 56));
    if ( !*(_BYTE *)(a2 + 73) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
      goto LABEL_14;
    }
    v6 = a1;
  }
  if ( (v10 & 4) != 0 )
  {
    if ( v26 == *(_DWORD *)(a2 + 120) )
    {
      TcpShutdownTimeWaitTcb((PRTL_DYNAMIC_HASH_TABLE_ENTRY)a2);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
      v17 = *a3;
      TcpNetBufferListChainDelay(*(_QWORD *)(*a3 + 8), *(_QWORD *)(*a3 + 8), HIDWORD(KeGetPcr()[1].LockArray));
      *(_QWORD *)(v17 + 8) = 0LL;
      *a3 = *(_QWORD *)*a3;
      goto LABEL_14;
    }
    TcpLogPacketDiscard(a1, (_QWORD *)*a3, 0x1Au, -536853209);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
    v13 = (_QWORD *)*a3;
    goto LABEL_16;
  }
  if ( (v10 & 2) == 0 )
  {
    if ( (v10 & 0x10) != 0 )
    {
      if ( (v10 & 1) != 0 && v26 == *(_DWORD *)(a2 + 120) - 1 )
      {
        TcpStartTimerTimeWaitTcb(a2, v11, *(_DWORD *)(a1 + 172));
        TcpTimeWaitTcbSend((PVOID)a2);
        v13 = (_QWORD *)*a3;
        goto LABEL_16;
      }
      if ( v26 != *(_DWORD *)(a2 + 120) )
      {
        TcpTimeWaitTcbSend((PVOID)a2);
LABEL_9:
        v13 = (_QWORD *)*a3;
LABEL_16:
        TcpNetBufferListChainDelay(v13[1], v13[1], HIDWORD(KeGetPcr()[1].LockArray));
        v13[1] = 0LL;
        goto LABEL_13;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
      v14 = -536853206;
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
      v14 = -536853205;
    }
    TcpLogPacketDiscard(a1, (_QWORD *)*a3, 0x1Cu, v14);
    v13 = (_QWORD *)*a3;
    goto LABEL_16;
  }
  v18 = v26 - *(_DWORD *)(a2 + 120);
  if ( (v10 & 0x3D) != 0 )
  {
    if ( v18 < 0 || v18 - 0x2000 >= 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
      v21 = a1;
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 56));
      v21 = a1;
      LOBYTE(v24) = *(_BYTE *)(*a3 + 16) & 1;
      TcpResetSend(0, v9, a1, *(_QWORD *)(*a3 + 32), *(_QWORD *)(*a3 + 24), *(_DWORD *)(*a3 + 20), v24, 9);
    }
    v22 = 27;
    v23 = -536853208;
    goto LABEL_36;
  }
  v19 = v18 >= 0;
  v20 = (KSPIN_LOCK *)(a2 + 56);
  if ( !v19 )
  {
    KeReleaseSpinLockFromDpcLevel(v20);
    v21 = a1;
    v22 = 28;
    v23 = -536853207;
LABEL_36:
    TcpLogPacketDiscard(v21, (_QWORD *)*a3, v22, v23);
    goto LABEL_9;
  }
  KeReleaseSpinLockFromDpcLevel(v20);
  v8 = 1;
LABEL_14:
  TcpDereferenceTimeWaitTcb((PVOID)a2);
  return v8;
}
