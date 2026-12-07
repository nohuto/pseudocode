/*
 * XREFs of NtfsRemoveCachedRunInTier
 * Callers:
 *     NtfsAddCachedRun
 *     NtfsAddDelayedAllocation
 *     NtfsAllocateBitmapRun
 *     NtfsAllocateClustersPriv
 *     NtfsRemoveCachedRun
 * Callees:
 *     NtfsInsertCachedLcn
 *     NtfsLookupCachedLcnInTier
 *     NtfsRemoveCachedLcn
 */

void __fastcall NtfsRemoveCachedRunInTier(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v5; // rdi
  __int64 v6; // r15
  __int64 v8; // r12
  __int64 v9; // rdx
  char v10; // bl
  __int64 v11; // r13
  __int64 v12; // rsi
  bool v13; // zf
  __int64 v14; // rsi
  char i; // bl
  __int64 v16; // rdx
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 **v19; // r10
  __int64 v20; // rbx
  __int64 v21; // r9
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // [rsp+40h] [rbp-58h] BYREF
  __int64 v25; // [rsp+48h] [rbp-50h]
  __int64 **v26; // [rsp+50h] [rbp-48h]
  __int64 v27; // [rsp+58h] [rbp-40h]
  int v28; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v29; // [rsp+B8h] [rbp+20h] BYREF

  v4 = *(_QWORD *)a2;
  v24 = 0LL;
  v5 = a4;
  v29 = 0LL;
  v6 = a3;
  v28 = 0;
  v8 = a1;
  if ( a4 )
  {
    if ( *(_DWORD *)(v4 + 568) == 1 )
    {
      NtfsRemoveCachedLcn(a1, (__int64 **)(a2 + 88), a3, a4);
    }
    else if ( a4 > 0 )
    {
      do
      {
        if ( (unsigned __int8)NtfsLookupCachedLcnInTier(a1, a2, v6, 1, &v24, &v29, (__int64)&v28) )
        {
          v9 = *(_QWORD *)(v4 + 560);
          v10 = v28;
          v11 = v24 + v29 - v6;
          if ( v11 >= v5 )
          {
            v11 = v5;
          }
          v12 = ((-1LL << v28) & (v9 + v6)) - v9;
          v25 = -1LL << v28;
          v27 = 1LL << v28;
          NtfsRemoveCachedLcn(
            v8,
            *(__int64 ***)(a2 + 8LL * (char)v28 + 168),
            v12,
            ((-1LL << v28) & (v6 + v9 + v11 + (1LL << v28) - 1)) - ((-1LL << v28) & (v9 + v6)));
          v13 = v12 == v6;
          v14 = v25;
          if ( !v13
            || (a1 = (v25 & (v6 + v11 + *(_QWORD *)(v4 + 560))) - *(_QWORD *)(v4 + 560), a1 <= v6)
            || (v11 = v6 + v11 - a1, v5 += v6 - a1, v6 = a1, v11) )
          {
            for ( i = v10 - 1; i >= 0; --i )
            {
              if ( *(_QWORD *)(a2 + 8LL * (unsigned __int8)i + 168) )
              {
                break;
              }
            }
            v16 = *(_QWORD *)(v4 + 560);
            v17 = v6 + v16 + (1LL << i) - 1;
            v18 = (v25 & (v16 + v6)) - v16;
            v19 = *(__int64 ***)(a2 + 8LL * i + 168);
            v20 = -1LL << i;
            v26 = v19;
            v21 = (v20 & v17) - v16;
            if ( v21 > v18 )
            {
              NtfsInsertCachedLcn(v8, v19, v18, v21 - v18, 0);
              v19 = v26;
            }
            a1 = *(_QWORD *)(v4 + 560);
            v22 = (v14 & (v6 + v11 + a1 + v27 - 1)) - a1;
            v23 = (v20 & (v6 + a1 + v11)) - a1;
            if ( v22 > v23 )
            {
              NtfsInsertCachedLcn(v8, v19, v23, v22 - v23, 0);
            }
          }
        }
        else
        {
          a1 = v5;
          if ( v29 < v5 )
          {
            a1 = v29;
          }
          v5 -= a1;
          v6 += a1;
        }
      }
      while ( v5 > 0 );
    }
  }
}
