/*
 * XREFs of NtfsCreateRootFcb
 * Callers:
 *     NtfsOpenRootDirectory
 * Callees:
 *     memset
 *     NtfsCreateNonpagedFcb
 *     NtfsDeleteNonpagedFcb
 *     NtfsDereferenceMftView
 *     NtfsReferenceMftView
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDeleteTxfRmcb
 */

_DWORD *__fastcall NtfsCreateRootFcb(__int64 a1)
{
  _DWORD *v2; // rbx
  _DWORD *v3; // rdi
  char **v4; // rsi
  __int64 v5; // rax
  unsigned __int64 *v6; // rsi
  _QWORD *NonpagedFcb; // rax
  _QWORD *v8; // rdx
  __int64 v9; // r8
  char v10; // cl
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r9
  _QWORD *v15; // r8
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  _WORD *v18; // rax

  v2 = ExAllocateFromLookasideListEx(&NtfsFcbIndexLookasideList);
  v3 = v2;
  memset(v2, 0, 0x640uLL);
  *v2 = 23594754;
  v2[1] |= 0x400u;
  *((_QWORD *)v2 + 7) = v2 + 12;
  *((_QWORD *)v2 + 6) = v2 + 12;
  *((_QWORD *)v2 + 12) = a1;
  v4 = (char **)(v2 + 80);
  v5 = *(_QWORD *)(a1 + 6248);
  if ( *((_QWORD *)v2 + 40) != v5 )
  {
    if ( v5 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 64));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 6248) + 36LL));
      v3 = v2;
    }
    if ( *v4 )
    {
      _InterlockedDecrement((volatile signed __int32 *)*v4 + 9);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)*v4 + 16, 0xFFFFFFFF) == 1 )
      {
        TxfDeleteTxfRmcb(*v4);
      }
      v3 = v2;
    }
    *v4 = *(char **)(a1 + 6248);
  }
  *((_WORD *)v2 + 6) = 0;
  v6 = (unsigned __int64 *)(v2 + 2);
  v2[2] = 5;
  *((_WORD *)v2 + 7) = 5;
  *((_QWORD *)v2 + 9) = v2 + 16;
  *((_QWORD *)v2 + 8) = v2 + 16;
  *((_QWORD *)v2 + 43) = 0LL;
  NonpagedFcb = NtfsCreateNonpagedFcb((__int64)v2, 1);
  *((_QWORD *)v2 + 13) = NonpagedFcb;
  if ( !NonpagedFcb )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x220A31u);
    }
    ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  *((_BYTE *)v2 + 232) = -1;
  NtfsReferenceMftView(a1, v2 + 2);
  v8 = *(_QWORD **)(*((_QWORD *)v2 + 12) + 1344LL);
  LOBYTE(v9) = 0;
  v10 = 0;
  if ( v8 )
  {
    while ( 1 )
    {
      v11 = *v6;
      v12 = *(v8 - 2);
      if ( (*v6 & 0xFFFFFFFFFFFFLL) >= (v12 & 0xFFFFFFFFFFFFLL) )
      {
        if ( (v11 & 0xFFFFFFFFFFFFLL) > (v12 & 0xFFFFFFFFFFFFLL) )
        {
          goto LABEL_23;
        }
        v13 = HIWORD(v11);
        v14 = HIWORD(v12);
        if ( (unsigned __int16)v13 >= (unsigned __int16)v14 )
        {
          break;
        }
      }
      v17 = (_QWORD *)*v8;
      if ( !*v8 )
      {
        LOBYTE(v9) = 0;
        goto LABEL_19;
      }
LABEL_27:
      v8 = v17;
    }
    if ( (unsigned __int16)v13 <= (unsigned __int16)v14 )
    {
      v10 = 1;
      goto LABEL_19;
    }
LABEL_23:
    v17 = (_QWORD *)v8[1];
    if ( !v17 )
    {
      LOBYTE(v9) = 1;
      goto LABEL_19;
    }
    goto LABEL_27;
  }
LABEL_19:
  if ( !v10 )
  {
    RtlAvlInsertNodeEx(*((_QWORD *)v3 + 12) + 1344LL, (__int64)v8, v9, *((_QWORD *)v3 + 13) + 256LL);
    ++*(_DWORD *)(*((_QWORD *)v3 + 12) + 1352LL);
    v3[1] |= 0x40u;
  }
  *(_QWORD *)(a1 + 240) = v3 + 338;
  v3[338] = 14157579;
  v15 = v3 + 352;
  v16 = (_QWORD *)*((_QWORD *)v3 + 7);
  if ( (_DWORD *)*v16 != v3 + 12 )
  {
    __fastfail(3u);
  }
  *v15 = v3 + 12;
  *((_QWORD *)v3 + 177) = v16;
  *v16 = v15;
  *((_QWORD *)v3 + 7) = v15;
  *((_QWORD *)v3 + 175) = v3;
  *((_QWORD *)v3 + 193) = v3 + 374;
  *((_QWORD *)v3 + 187) = *((_QWORD *)v3 + 1);
  *((_BYTE *)v3 + 1560) = 1;
  *(_BYTE *)(*((_QWORD *)v3 + 193) + 65LL) = 3;
  v18 = (_WORD *)(*((_QWORD *)v3 + 193) + 66LL);
  *((_QWORD *)v3 + 179) = v18;
  v3[356] = 131074;
  *v18 = 92;
  *(_BYTE *)(*((_QWORD *)v3 + 193) + 65LL) |= 3u;
  *((_QWORD *)v3 + 185) = v3 + 368;
  *((_QWORD *)v3 + 184) = v3 + 368;
  *((_QWORD *)v3 + 171) = v3 + 340;
  *((_QWORD *)v3 + 170) = v3 + 340;
  return v3;
}
