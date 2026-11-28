/*
 * XREFs of TcpSynTcbReceive @ 0x140133838
 * Callers:
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 * Callees:
 *     TcpTcbReceive @ 0x140028910 (TcpTcbReceive.c)
 *     TcpNetBufferListChainDelay @ 0x14002D890 (TcpNetBufferListChainDelay.c)
 *     InetInspectReceiveTcpDatagram @ 0x1400584A0 (InetInspectReceiveTcpDatagram.c)
 *     TcpInspectListenerReceive @ 0x140085D90 (TcpInspectListenerReceive.c)
 *     TcpDiscardReceive @ 0x1400B982C (TcpDiscardReceive.c)
 *     TcpCloseSynTcb @ 0x1400BA27C (TcpCloseSynTcb.c)
 *     TcpDereferenceSynTcb @ 0x1400BC39C (TcpDereferenceSynTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E29DC (TcpCreateAndAcceptTcb.c)
 *     TcpValidateSynOptions @ 0x1400E8DA0 (TcpValidateSynOptions.c)
 *     TcpResetSend @ 0x140135E28 (TcpResetSend.c)
 *     TcpRetransmitSynTcbSend @ 0x1401516F4 (TcpRetransmitSynTcbSend.c)
 */

PVOID __fastcall TcpSynTcbReceive(__int64 a1, __int64 a2, __int64 *a3, _QWORD *a4, unsigned int *a5)
{
  char v7; // dl
  __int64 v8; // rax
  int v9; // edi
  __int64 v10; // r13
  char v11; // si
  unsigned __int32 v12; // r15d
  unsigned __int32 v13; // r12d
  int v14; // r11d
  __int64 v15; // rbp
  __int64 v16; // rdx
  int v17; // ecx
  char v18; // al
  KSPIN_LOCK *v19; // rcx
  int v20; // eax
  __int64 v21; // rbp
  __int64 v22; // rax
  unsigned __int64 v23; // rcx
  ULONG_PTR v24; // rdx
  __int64 *v25; // rdi
  _QWORD *v26; // rcx
  int v28; // [rsp+30h] [rbp-98h]
  __int64 v29; // [rsp+38h] [rbp-90h]
  unsigned int v30; // [rsp+48h] [rbp-80h]
  unsigned __int64 v31; // [rsp+50h] [rbp-78h]
  __int64 v32; // [rsp+58h] [rbp-70h]
  __int128 v33; // [rsp+60h] [rbp-68h] BYREF
  __int128 v34; // [rsp+70h] [rbp-58h]
  __int64 v35; // [rsp+80h] [rbp-48h]
  int v37; // [rsp+D8h] [rbp+10h]

  v7 = *(_BYTE *)(a2 + 138);
  while ( 1 )
  {
    v37 = 1;
    v35 = 0LL;
    v8 = *a3;
    v9 = 0;
    v33 = 0LL;
    v10 = *(_QWORD *)(v8 + 80);
    v34 = 0LL;
    v11 = *(_BYTE *)(v10 + 13);
    v12 = _byteswap_ulong(*(_DWORD *)(v10 + 4));
    v13 = _byteswap_ulong(*(_DWORD *)(v10 + 8));
    if ( (v7 & 0x20) != 0 )
    {
      TcpValidateSynOptions(v10, &v33);
      v15 = *((_QWORD *)&v34 + 1);
      if ( *((_QWORD *)&v34 + 1) )
        v9 = _byteswap_ulong(*(_DWORD *)(*((_QWORD *)&v34 + 1) + 2LL)) - v14;
    }
    else
    {
      v15 = *((_QWORD *)&v34 + 1);
    }
    v16 = *(_QWORD *)(a2 + 96);
    if ( v16 )
    {
      v37 = InetInspectReceiveTcpDatagram(
              a2,
              v16,
              *(_WORD *)(a1 + 24),
              *(_WORD *)(a2 + 132),
              *(_WORD *)(a2 + 134),
              0LL,
              *a3,
              0,
              4 * (*(unsigned __int8 *)(v10 + 12) >> 4),
              0LL);
      if ( (v37 & 0xFFFFFFFD) == 0 )
        goto LABEL_29;
    }
    v17 = *(_DWORD *)(a2 + 144);
    v18 = v11 & 4;
    if ( v12 != v17 )
    {
      if ( !v18 )
      {
        if ( SynAttackInProgress && (v11 & 0x17) == 2 )
        {
          if ( v12 == v17 - 1 )
          {
            v19 = (KSPIN_LOCK *)a2;
LABEL_14:
            TcpRetransmitSynTcbSend(v19);
LABEL_30:
            v21 = a1;
            goto LABEL_39;
          }
          goto LABEL_16;
        }
        if ( (v11 & 0x17) == 2 )
        {
LABEL_16:
          v20 = v17 - 1;
          v19 = (KSPIN_LOCK *)a2;
          if ( v12 != v20 )
            goto LABEL_14;
LABEL_17:
          KeReleaseSpinLockFromDpcLevel(v19);
          _InterlockedIncrement((volatile signed __int32 *)&xmmword_1402336F0);
          goto LABEL_30;
        }
        if ( (v11 & 2) != 0 )
        {
          v19 = (KSPIN_LOCK *)a2;
          goto LABEL_17;
        }
      }
LABEL_29:
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      goto LABEL_30;
    }
    if ( ((v18 == 0) & (*(_BYTE *)(a2 + 138) >> 5)) != 0
      && v15
      && a5[1] - *(_DWORD *)(a2 + 156) <= 0x7B98A000
      && v9 - *(_DWORD *)(a2 + 152) < 0 )
    {
      goto LABEL_29;
    }
    if ( (v11 & 6) != 0 )
    {
      if ( *(_BYTE *)(a2 + 136) == 2 )
      {
        ++*(_DWORD *)(192LL * *a5 + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 8);
        --*(_DWORD *)(192LL * *a5 + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 76);
      }
      TcpCloseSynTcb((PKSPIN_LOCK)a2, v18 == 0, 2u);
      goto LABEL_30;
    }
    if ( (v11 & 0x10) == 0 )
      goto LABEL_29;
    if ( v13 != *(_DWORD *)(a2 + 140) )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      v21 = a1;
      LOBYTE(v28) = *(_BYTE *)(*a3 + 16) & 1;
      TcpResetSend(0, v10, a1, *(_QWORD *)(*a3 + 32), *(_QWORD *)(*a3 + 24), *(_DWORD *)(*a3 + 20), v28, 4);
      goto LABEL_39;
    }
    v21 = a1;
    if ( !*(_QWORD *)(a2 + 96) )
    {
      v22 = TcpInspectListenerReceive(*(_QWORD **)(a2 + 88), v10, a1, a3, a2 + 176, *(_QWORD *)(a2 + 104));
      *(_QWORD *)(a2 + 104) = 0LL;
      *(_QWORD *)(a2 + 96) = v22;
      if ( !v22 )
      {
        if ( *(_BYTE *)(a2 + 136) == 2 )
        {
          ++*(_DWORD *)(192LL * *a5 + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 8);
          --*(_DWORD *)(192LL * *a5 + *(_QWORD *)(*(_QWORD *)(a2 + 72) + 128LL) + 76);
        }
        TcpCloseSynTcb((PKSPIN_LOCK)a2, 1, 2u);
        goto LABEL_39;
      }
    }
    v32 = *(_QWORD *)(a2 + 56);
    v31 = *(_QWORD *)(a2 + 32);
    v30 = *(_DWORD *)(a2 + 128);
    v23 = *(_QWORD *)(a2 + 88);
    v29 = *(_QWORD *)(a2 + 80);
    *(_DWORD *)(a2 + 148) = (unsigned __int16)__ROR2__(*(_WORD *)(v10 + 14), 8) << *(_BYTE *)(a2 + 171);
    v24 = TcpCreateAndAcceptTcb(v23, a1, a2, 0LL, 0LL, 0LL, 0LL, v29, (const IN_ADDR *)(a2 + 112), v30, v31, v32);
    if ( v24 )
      break;
LABEL_39:
    if ( v37 != 2 )
    {
      v25 = (__int64 *)*a3;
      if ( v37 )
      {
        TcpNetBufferListChainDelay(v25[1], v25[1], *a5);
        v25[1] = 0LL;
      }
      else
      {
        TcpDiscardReceive(v21, (__int64)v25, *v25, 0, 0, -536853244);
      }
    }
    v26 = *(_QWORD **)*a3;
    *a3 = (__int64)v26;
    if ( v26 == a4 )
      return TcpDereferenceSynTcb(a2);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2);
    v7 = *(_BYTE *)(a2 + 138);
    if ( (v7 & 1) == 0 )
    {
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2);
      return TcpDereferenceSynTcb(a2);
    }
  }
  TcpTcbReceive(a1, v24, a3, a4, (int *)a5, (_QWORD *)*a3);
  return TcpDereferenceSynTcb(a2);
}
