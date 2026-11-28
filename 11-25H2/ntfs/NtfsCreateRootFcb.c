/*
 * XREFs of NtfsCreateRootFcb @ 0x140218F04
 * Callers:
 *     NtfsOpenRootDirectory @ 0x140218D9C (NtfsOpenRootDirectory.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsReferenceMftView @ 0x1401591E0 (NtfsReferenceMftView.c)
 *     TxfDeleteTxfRmcb @ 0x140184A24 (TxfDeleteTxfRmcb.c)
 *     NtfsDereferenceMftView @ 0x1401C8F40 (NtfsDereferenceMftView.c)
 *     NtfsCreateNonpagedFcb @ 0x140219240 (NtfsCreateNonpagedFcb.c)
 *     NtfsDeleteNonpagedFcb @ 0x1402192C0 (NtfsDeleteNonpagedFcb.c)
 */

_DWORD *__fastcall NtfsCreateRootFcb(__int64 a1)
{
  _DWORD *v2; // rbx
  _DWORD *v3; // rdi
  __int64 v4; // rdx
  char **v5; // rsi
  __int64 v6; // rax
  unsigned __int64 *v7; // rsi
  __int64 NonpagedFcb; // rax
  _QWORD *v9; // rdx
  __int64 v10; // r8
  char v11; // cl
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // r9
  _QWORD *v16; // r8
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  _WORD *v19; // rax

  v2 = ExAllocateFromLookasideListEx(&NtfsFcbIndexLookasideList);
  v3 = v2;
  memset(v2, 0, 0x640uLL);
  *v2 = 23594754;
  v2[1] |= 0x400u;
  *((_QWORD *)v2 + 7) = v2 + 12;
  *((_QWORD *)v2 + 6) = v2 + 12;
  *((_QWORD *)v2 + 12) = a1;
  v5 = (char **)(v2 + 80);
  v6 = *(_QWORD *)(a1 + 6248);
  if ( *((_QWORD *)v2 + 40) != v6 )
  {
    if ( v6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 6248) + 36LL));
      v3 = v2;
    }
    if ( *v5 )
    {
      _InterlockedDecrement((volatile signed __int32 *)*v5 + 9);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v5 + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(*v5);
      v3 = v2;
    }
    *v5 = *(char **)(a1 + 6248);
  }
  *((_WORD *)v2 + 6) = 0;
  v7 = (unsigned __int64 *)(v2 + 2);
  v2[2] = 5;
  *((_WORD *)v2 + 7) = 5;
  *((_QWORD *)v2 + 9) = v2 + 16;
  *((_QWORD *)v2 + 8) = v2 + 16;
  *((_QWORD *)v2 + 43) = 0LL;
  LOBYTE(v4) = 1;
  NonpagedFcb = NtfsCreateNonpagedFcb(v2, v4);
  *((_QWORD *)v2 + 13) = NonpagedFcb;
  if ( !NonpagedFcb )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x220A31u);
    ExRaiseStatus(-1073741670);
  }
  *((_BYTE *)v2 + 232) = -1;
  NtfsReferenceMftView(a1, v2 + 2);
  v9 = *(_QWORD **)(*((_QWORD *)v2 + 12) + 1344LL);
  LOBYTE(v10) = 0;
  v11 = 0;
  if ( v9 )
  {
    while ( 1 )
    {
      v12 = *v7;
      v13 = *(v9 - 2);
      if ( (*v7 & 0xFFFFFFFFFFFFLL) >= (v13 & 0xFFFFFFFFFFFFLL) )
      {
        if ( (v12 & 0xFFFFFFFFFFFFLL) > (v13 & 0xFFFFFFFFFFFFLL) )
          goto LABEL_23;
        v14 = HIWORD(v12);
        v15 = HIWORD(v13);
        if ( (unsigned __int16)v14 >= (unsigned __int16)v15 )
          break;
      }
      v18 = (_QWORD *)*v9;
      if ( !*v9 )
      {
        LOBYTE(v10) = 0;
        goto LABEL_19;
      }
LABEL_27:
      v9 = v18;
    }
    if ( (unsigned __int16)v14 <= (unsigned __int16)v15 )
    {
      v11 = 1;
      goto LABEL_19;
    }
LABEL_23:
    v18 = (_QWORD *)v9[1];
    if ( !v18 )
    {
      LOBYTE(v10) = 1;
      goto LABEL_19;
    }
    goto LABEL_27;
  }
LABEL_19:
  if ( !v11 )
  {
    RtlAvlInsertNodeEx(*((_QWORD *)v3 + 12) + 1344LL, v9, v10, *((_QWORD *)v3 + 13) + 256LL);
    ++*(_DWORD *)(*((_QWORD *)v3 + 12) + 1352LL);
    v3[1] |= 0x40u;
  }
  *(_QWORD *)(a1 + 240) = v3 + 338;
  v3[338] = 14157579;
  v16 = v3 + 352;
  v17 = (_QWORD *)*((_QWORD *)v3 + 7);
  if ( (_DWORD *)*v17 != v3 + 12 )
    __fastfail(3u);
  *v16 = v3 + 12;
  *((_QWORD *)v3 + 177) = v17;
  *v17 = v16;
  *((_QWORD *)v3 + 7) = v16;
  *((_QWORD *)v3 + 175) = v3;
  *((_QWORD *)v3 + 193) = v3 + 374;
  *((_QWORD *)v3 + 187) = *((_QWORD *)v3 + 1);
  *((_BYTE *)v3 + 1560) = 1;
  *(_BYTE *)(*((_QWORD *)v3 + 193) + 65LL) = 3;
  v19 = (_WORD *)(*((_QWORD *)v3 + 193) + 66LL);
  *((_QWORD *)v3 + 179) = v19;
  v3[356] = 131074;
  *v19 = 92;
  *(_BYTE *)(*((_QWORD *)v3 + 193) + 65LL) |= 3u;
  *((_QWORD *)v3 + 185) = v3 + 368;
  *((_QWORD *)v3 + 184) = v3 + 368;
  *((_QWORD *)v3 + 171) = v3 + 340;
  *((_QWORD *)v3 + 170) = v3 + 340;
  return v3;
}
