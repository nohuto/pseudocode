/*
 * XREFs of TxfGetNextIsoStream @ 0x1401803D0
 * Callers:
 *     NtfsQueryStreamsInfo @ 0x14017FEE0 (NtfsQueryStreamsInfo.c)
 * Callees:
 *     NtfsCollateNames @ 0x1401467D0 (NtfsCollateNames.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 */

_BOOL8 __fastcall TxfGetNextIsoStream(
        int a1,
        __int64 a2,
        __int64 a3,
        _OWORD **a4,
        _OWORD *a5,
        _DWORD *a6,
        __int64 a7,
        _QWORD *a8,
        __int64 *a9,
        _BYTE *a10,
        bool *a11)
{
  unsigned __int8 *v11; // r12
  unsigned __int16 *v12; // rbp
  _OWORD *v15; // rdi
  bool v16; // si
  __int16 v18; // ax
  __int64 Scb; // rax
  __int64 v20; // rbp
  __int64 v21; // rax
  __int64 v22; // rcx
  __int16 v23; // ax
  unsigned int v24; // edx
  __int64 v25; // rcx
  int v26; // eax
  int v27; // eax
  char v28; // r8
  bool v29; // cl
  _OWORD *v30; // rdx
  __int64 v31; // rdx
  unsigned __int16 *v32; // [rsp+40h] [rbp-58h]
  __int128 v33; // [rsp+48h] [rbp-50h] BYREF
  __int64 v35; // [rsp+A8h] [rbp+10h]
  unsigned __int8 *v36; // [rsp+B8h] [rbp+20h]

  v35 = a2;
  v11 = (unsigned __int8 *)(a3 + 9);
  v12 = (unsigned __int16 *)(a3 + 10);
  while ( 1 )
  {
    v15 = *a4;
    if ( *a4 == a5 )
    {
      v36 = v11;
      v32 = v12;
      *a11 = a3 == 0;
      v16 = a3 != 0;
      *a10 = a3 == 0;
      if ( !a3 )
        return v16;
      goto LABEL_5;
    }
    if ( !a3 )
    {
      v30 = *a4;
      do
      {
        if ( (*((_DWORD *)v15 + 5) & 1) != 0 )
          break;
        v15 = (_OWORD *)((char *)v15 + 40);
        *a4 = v15;
        v30 = v15;
      }
      while ( v15 != a5 );
      v28 = 1;
      v16 = v30 != a5;
      v29 = v30 == a5;
      LOBYTE(v27) = v30 != a5;
LABEL_25:
      *a11 = v29;
      *a10 = v28;
      if ( !(_BYTE)v27 )
        return v16;
      goto LABEL_26;
    }
    v22 = *(_QWORD *)(a2 + 96);
    v36 = (unsigned __int8 *)(a3 + 9);
    v23 = 2 * *(unsigned __int8 *)(a3 + 9);
    v24 = *(_DWORD *)(v22 + 780);
    v25 = *(_QWORD *)(v22 + 784);
    v33 = 0LL;
    LOWORD(v33) = v23;
    WORD1(v33) = v23;
    v32 = (unsigned __int16 *)(a3 + 10);
    *((_QWORD *)&v33 + 1) = a3 + *(unsigned __int16 *)(a3 + 10);
    v26 = NtfsCollateNames(v25, v24, (unsigned __int16 *)v15, (unsigned __int16 *)&v33, 0, 1);
    if ( !v26 )
    {
      v16 = 1;
      v27 = *((_DWORD *)v15 + 5) & 1;
      v28 = 0;
      v29 = !(*((_BYTE *)v15 + 20) & 1);
      goto LABEL_25;
    }
    if ( v26 != -1 )
      break;
    if ( (*((_DWORD *)v15 + 5) & 1) != 0 )
    {
      v16 = 1;
      *a11 = 0;
      *a10 = 1;
LABEL_26:
      *a6 = *((_DWORD *)*a4 + 4);
      *(_OWORD *)a7 = **a4;
      *a8 = *((_QWORD *)*a4 + 3);
      *a9 = *((_QWORD *)*a4 + 4);
      *a4 = (_OWORD *)((char *)*a4 + 40);
      return v16;
    }
    a2 = v35;
    *a4 = (_OWORD *)((char *)v15 + 40);
  }
  LODWORD(a2) = v35;
  v16 = 1;
  *a11 = 0;
  *a10 = 0;
LABEL_5:
  *a6 = *(_DWORD *)a3;
  v18 = 2 * *v36;
  *(_WORD *)a7 = v18;
  *(_WORD *)(a7 + 2) = v18;
  *(_QWORD *)(a7 + 8) = a3 + *v32;
  Scb = NtfsCreateScb(a1, a2, *a6, a7, 1, 0LL, 0LL);
  v20 = Scb;
  if ( Scb && (*(_DWORD *)(Scb + 200) & 0x20) != 0 )
  {
    FsRtlAcquireHeaderMutex(Scb + 120, Scb + 160);
    *a8 = *(_QWORD *)(v20 + 32);
    *a9 = *(_QWORD *)(v20 + 472);
    FsRtlReleaseHeaderMutex(v20 + 120, v20 + 160);
  }
  else if ( *(_BYTE *)(a3 + 8) )
  {
    *a8 = *(_QWORD *)(a3 + 48);
    *a9 = *(_QWORD *)(a3 + 40);
    if ( (*(_WORD *)(a3 + 12) & 0x80FF) != 0 )
    {
      v21 = *(_QWORD *)(a3 + 64);
      *a9 = v21;
      if ( v21 >= 0 )
      {
        v31 = *(_QWORD *)(a3 + 40);
        if ( v21 > v31 )
          *a9 = v31;
      }
      else
      {
        *a9 = 0LL;
      }
    }
  }
  else
  {
    *a8 = *(unsigned int *)(a3 + 16);
    *a9 = (*(_DWORD *)(a3 + 16) + 7) & 0xFFFFFFF8;
  }
  return v16;
}
