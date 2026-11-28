/*
 * XREFs of ??$insert_impl@AEBUEnrichedAggregateReport@details@tip2@@@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@AEAA_NPEAUEnrichedAggregateReport@details@1@AEBU231@@Z @ 0x180171410
 * Callers:
 *     ?TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z @ 0x18011D170 (-TestReport@TestReportingCache@details@tip2@@QEAA_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ?ensure@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@AEAA_NXZ @ 0x180176B40 (-ensure@-$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@AEAA_NXZ.c)
 */

char __fastcall tip2::vector_nothrow<tip2::details::EnrichedAggregateReport>::insert_impl<tip2::details::EnrichedAggregateReport const &>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v5; // rdi
  char result; // al
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rdx
  __int64 v10; // r8
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  __int128 v14; // xmm1
  __int64 v15; // rcx
  __int64 v16; // rdx
  int v17; // r8d
  __int128 v18; // xmm1

  v5 = 0x8E38E38E38E38E39uLL * ((a2 - *a1) >> 2);
  result = tip2::vector_nothrow<tip2::details::EnrichedAggregateReport>::ensure();
  if ( result )
  {
    v7 = a1[2];
    v8 = *a1;
    if ( v5 == v7 )
    {
      *(_OWORD *)(v8 + 36 * v7) = *(_OWORD *)a3;
      *(_OWORD *)(v8 + 36 * v7 + 16) = *(_OWORD *)(a3 + 16);
      *(_DWORD *)(v8 + 36 * v7 + 32) = *(_DWORD *)(a3 + 32);
    }
    else
    {
      *(_OWORD *)(v8 + 36 * v7) = *(_OWORD *)(v8 + 36 * v7 - 36);
      *(_OWORD *)(v8 + 36 * v7 + 16) = *(_OWORD *)(v8 + 36 * v7 - 20);
      *(_DWORD *)(v8 + 36 * v7 + 32) = *(_DWORD *)(v8 + 36 * v7 - 4);
      v9 = a1[2] - 1;
      if ( v9 > v5 )
      {
        v10 = 36 * v9;
        v11 = v9 - v5;
        do
        {
          v12 = *a1;
          v13 = *(_DWORD *)(v10 + *a1 - 4);
          v14 = *(_OWORD *)(v10 + *a1 - 20);
          *(_OWORD *)(v10 + v12) = *(_OWORD *)(v10 + *a1 - 36);
          *(_OWORD *)(v10 + v12 + 16) = v14;
          *(_DWORD *)(v10 + v12 + 32) = v13;
          v10 -= 36LL;
          --v11;
        }
        while ( v11 );
      }
      v15 = *a1;
      v16 = 9 * v5;
      v17 = *(_DWORD *)(a3 + 32);
      v18 = *(_OWORD *)(a3 + 16);
      *(_OWORD *)(v15 + 4 * v16) = *(_OWORD *)a3;
      *(_OWORD *)(v15 + 4 * v16 + 16) = v18;
      *(_DWORD *)(v15 + 4 * v16 + 32) = v17;
    }
    ++a1[2];
    return 1;
  }
  return result;
}
