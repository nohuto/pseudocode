/*
 * XREFs of NtfsRemoveCachedRunInTier @ 0x140175570
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x140133350 (NtfsAllocateClustersPriv.c)
 *     NtfsAllocateBitmapRun @ 0x140173260 (NtfsAllocateBitmapRun.c)
 *     NtfsAddDelayedAllocation @ 0x140173E50 (NtfsAddDelayedAllocation.c)
 *     NtfsRemoveCachedRun @ 0x140175420 (NtfsRemoveCachedRun.c)
 *     NtfsAddCachedRun @ 0x140176880 (NtfsAddCachedRun.c)
 * Callees:
 *     NtfsRemoveCachedLcn @ 0x1401755F0 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x140179770 (NtfsInsertCachedLcn.c)
 *     NtfsLookupCachedLcnInTier @ 0x14021D710 (NtfsLookupCachedLcnInTier.c)
 */

__int64 __fastcall NtfsRemoveCachedRunInTier(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // r15
  __int64 v9; // r12
  __int64 v10; // rdx
  char v11; // bl
  __int64 v12; // r13
  __int64 v13; // rsi
  bool v14; // zf
  __int64 v15; // rsi
  char i; // bl
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r10
  __int64 v21; // rbx
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // [rsp+40h] [rbp-58h] BYREF
  __int64 v25; // [rsp+48h] [rbp-50h]
  __int64 v26; // [rsp+50h] [rbp-48h]
  __int64 v27; // [rsp+58h] [rbp-40h]
  int v28; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v29; // [rsp+B8h] [rbp+20h] BYREF

  v4 = *a2;
  result = 0LL;
  v24 = 0LL;
  v6 = a4;
  v29 = 0LL;
  v7 = a3;
  v28 = 0;
  v9 = a1;
  if ( a4 )
  {
    if ( *(_DWORD *)(v4 + 568) == 1 )
    {
      return NtfsRemoveCachedLcn(a1, a2 + 11, a3, a4);
    }
    else if ( a4 > 0 )
    {
      do
      {
        LOBYTE(a4) = 1;
        result = NtfsLookupCachedLcnInTier(a1, (_DWORD)a2, v7, a4, (__int64)&v24, (__int64)&v29, (__int64)&v28);
        if ( (_BYTE)result )
        {
          v10 = *(_QWORD *)(v4 + 560);
          v11 = v28;
          v12 = v24 + v29 - v7;
          if ( v12 >= v6 )
            v12 = v6;
          v13 = ((-1LL << v28) & (v10 + v7)) - v10;
          v25 = -1LL << v28;
          v27 = 1LL << v28;
          NtfsRemoveCachedLcn(
            v9,
            a2[(char)v28 + 21],
            v13,
            ((-1LL << v28) & (v7 + v10 + v12 + (1LL << v28) - 1)) - ((-1LL << v28) & (v10 + v7)));
          v14 = v13 == v7;
          v15 = v25;
          if ( !v14
            || (result = *(_QWORD *)(v4 + 560), a1 = (v25 & (v7 + v12 + result)) - result, a1 <= v7)
            || (v12 = v7 + v12 - a1, v6 += v7 - a1, v7 = a1, v12) )
          {
            for ( i = v11 - 1; i >= 0; --i )
            {
              if ( a2[(unsigned __int8)i + 21] )
                break;
            }
            v17 = *(_QWORD *)(v4 + 560);
            result = i;
            v18 = v7 + v17 + (1LL << i) - 1;
            v19 = (v25 & (v17 + v7)) - v17;
            v20 = a2[i + 21];
            v21 = -1LL << i;
            v26 = v20;
            v22 = (v21 & v18) - v17;
            if ( v22 > v19 )
            {
              result = NtfsInsertCachedLcn(v9, v20, v19, (int)v22 - (int)v19, 0);
              LODWORD(v20) = v26;
            }
            a1 = *(_QWORD *)(v4 + 560);
            a4 = (v15 & (v7 + v12 + a1 + v27 - 1)) - a1;
            v23 = (v21 & (v7 + a1 + v12)) - a1;
            if ( a4 > v23 )
              result = NtfsInsertCachedLcn(v9, v20, v23, (int)a4 - (int)v23, 0);
          }
        }
        else
        {
          a1 = v6;
          if ( v29 < v6 )
            a1 = v29;
          v6 -= a1;
          v7 += a1;
        }
      }
      while ( v6 > 0 );
    }
  }
  return result;
}
