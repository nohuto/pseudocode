/*
 * XREFs of ?reserve@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_N_K@Z @ 0x180177004
 * Callers:
 *     ?ConsumeEnrichedData@TestReportingCache@details@tip2@@QEAA_NAEAV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@3@@Z @ 0x18017218C (-ConsumeEnrichedData@TestReportingCache@details@tip2@@QEAA_NAEAV-$vector_nothrow@UEnrichedAggreg.c)
 *     ?MergeReportsForHourBin@details@tip2@@YAJIAEBV?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@2@_K1AEAV32@@Z @ 0x18017362C (-MergeReportsForHourBin@details@tip2@@YAJIAEBV-$vector_nothrow@UEnrichedAggregateReport@details@.c)
 *     ?ensure@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@AEAA_NXZ @ 0x180176B40 (-ensure@-$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@AEAA_NXZ.c)
 *     ?resize@?$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_N_K@Z @ 0x180177300 (-resize@-$vector_nothrow@UEnrichedAggregateReport@details@tip2@@@tip2@@QEAA_N_K@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall tip2::vector_nothrow<tip2::details::EnrichedAggregateReport>::reserve(PVOID *a1, char *a2)
{
  char *Heap; // rax
  unsigned __int64 v5; // rcx
  char *v6; // rsi
  __int64 v7; // rdx
  char *v8; // rax
  __int128 v9; // xmm1

  if ( a2 <= a1[1] )
  {
LABEL_9:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 36LL * (_QWORD)a2);
  v5 = 0LL;
  v6 = Heap;
  if ( Heap )
  {
    if ( *a1 )
    {
      if ( a1[2] )
      {
        v7 = 0LL;
        do
        {
          v8 = (char *)*a1;
          ++v5;
          *(_OWORD *)&v6[v7] = *(_OWORD *)((char *)*a1 + v7);
          v9 = *(_OWORD *)&v8[v7 + 16];
          v7 += 36LL;
          *(_OWORD *)&v6[v7 - 20] = v9;
          *(_DWORD *)&v6[v7 - 4] = *(_DWORD *)&v8[v7 - 4];
        }
        while ( v5 < (unsigned __int64)a1[2] );
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a1);
    }
    *a1 = v6;
    a1[1] = a2;
    goto LABEL_9;
  }
  return (char)Heap;
}
