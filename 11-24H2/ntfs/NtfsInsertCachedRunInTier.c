/*
 * XREFs of NtfsInsertCachedRunInTier @ 0x140178660
 * Callers:
 *     NtfsAddCachedRunMult @ 0x140170A20 (NtfsAddCachedRunMult.c)
 *     NtfsInsertCachedRun @ 0x140176740 (NtfsInsertCachedRun.c)
 *     NtfsAddCachedRun @ 0x140176880 (NtfsAddCachedRun.c)
 *     NtfsScanEntireBitmap @ 0x140176CE0 (NtfsScanEntireBitmap.c)
 *     NtfsReadAheadCachedBitmap @ 0x1401786E0 (NtfsReadAheadCachedBitmap.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x140246F20 (NtfsMarkUnusedContextPostTrimProcessing.c)
 * Callees:
 *     NtfsRemoveCachedLcn @ 0x1401755F0 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x140179770 (NtfsInsertCachedLcn.c)
 *     NtfsLookupCachedLcn @ 0x140204BD0 (NtfsLookupCachedLcn.c)
 *     NtfsLookupCachedLcnInTier @ 0x14021D710 (NtfsLookupCachedLcnInTier.c)
 */

char __fastcall NtfsInsertCachedRunInTier(__int64 **a1, __int64 *a2, __int64 **a3, __int64 a4, char a5)
{
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 **v7; // rbp
  __int64 v9; // r14
  __int64 v11; // rdx
  __int64 v12; // r12
  char v13; // r15
  __int64 **v14; // r13
  __int64 v15; // rax
  bool v16; // zf
  __int64 v17; // rax
  __int64 ***v18; // rcx
  __int64 v19; // [rsp+40h] [rbp-58h] BYREF
  __int64 **v20; // [rsp+48h] [rbp-50h]
  __int64 ***v21; // [rsp+50h] [rbp-48h]
  __int64 **v22; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v23; // [rsp+B8h] [rbp+20h] BYREF

  v5 = *a2;
  v19 = 0LL;
  v6 = a4;
  v23 = 0LL;
  v7 = a3;
  v9 = (__int64)a1;
  if ( !a4 )
    return 0;
  if ( *(_DWORD *)(v5 + 568) == 1 )
    return NtfsInsertCachedLcn((_DWORD)a1, (int)a2 + 88, (_DWORD)a3, a4, a5);
  while ( v6 > 0 )
  {
    LOBYTE(a4) = 1;
    if ( (unsigned __int8)NtfsLookupCachedLcnInTier(
                            (_DWORD)a1,
                            (_DWORD)a2,
                            (_DWORD)v7,
                            a4,
                            (__int64)&v19,
                            (__int64)&v23,
                            (__int64)&v22) )
    {
      v11 = v19 + v23 - (_QWORD)v7;
      if ( v11 >= v6 )
        v11 = v6;
      v6 -= v11;
      v7 = (__int64 **)((char *)v7 + v11);
    }
    else
    {
      v12 = v6;
      v13 = 31;
      if ( v23 < v6 )
        v12 = v23;
      do
      {
        if ( a2[(unsigned __int8)v13 + 21]
          && (((1LL << v13) - 1) & v12) == 0
          && (__int64 **)(((-1LL << v13) & ((unsigned __int64)v7 + *(_QWORD *)(v5 + 560))) - *(_QWORD *)(v5 + 560)) == v7 )
        {
          break;
        }
        --v13;
      }
      while ( v13 > 0 );
      v14 = (__int64 **)a2[v13 + 21];
      v22 = v14;
      if ( !(unsigned __int8)NtfsInsertCachedLcn(v9, (_DWORD)v14, (_DWORD)v7, v12, a5) )
        return 0;
      a1 = v7;
LABEL_18:
      v20 = a1;
      while ( ++v13 <= 31 )
      {
        v15 = v13 + 21LL;
        v16 = a2[v15] == 0;
        v21 = (__int64 ***)&a2[v15];
        if ( !v16 )
        {
          NtfsLookupCachedLcn((_DWORD)a1, (_DWORD)v14, (_DWORD)a1, 0, (__int64)&v19, (__int64)&v23, 0LL);
          a4 = *(_QWORD *)(v5 + 560);
          v14 = (__int64 **)(((-1LL << v13) & (a4 + (1LL << v13) + v19 - 1)) - a4);
          v17 = ((-1LL << v13) & (v19 + a4 + v23)) - a4;
          if ( v17 > (__int64)v14 )
          {
            v18 = v21;
            v21 = (__int64 ***)(v17 - (_QWORD)v14);
            v20 = *v18;
            NtfsRemoveCachedLcn(v9, v22, (__int64)v14, v17 - (_QWORD)v14);
            if ( !(unsigned __int8)NtfsInsertCachedLcn(v9, (_DWORD)v20, (_DWORD)v14, (_DWORD)v21, a5) )
              return 0;
            a1 = v14;
            v22 = v20;
            LODWORD(v14) = (_DWORD)v20;
            goto LABEL_18;
          }
          LODWORD(v14) = (_DWORD)v22;
          LODWORD(a1) = (_DWORD)v20;
        }
      }
      v6 -= v12;
      v7 = (__int64 **)((char *)v7 + v12);
    }
  }
  return 1;
}
