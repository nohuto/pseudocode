/*
 * XREFs of ??$_Get_temporary_buffer@UEnrichedAggregateReport@details@tip2@@@std@@YA?AU?$pair@PEAUEnrichedAggregateReport@details@tip2@@_J@0@_J@Z @ 0x1801702F0
 * Callers:
 *     ??$?0_J@?$_Optimistic_temporary_buffer@UEnrichedAggregateReport@details@tip2@@@std@@QEAA@_J@Z @ 0x18015C714 (--$-0_J@-$_Optimistic_temporary_buffer@UEnrichedAggregateReport@details@tip2@@@std@@QEAA@_J@Z.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18009C64C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 */

void **__fastcall std::_Get_temporary_buffer<tip2::details::EnrichedAggregateReport>(void **a1, __int64 a2)
{
  unsigned __int64 v2; // rbx
  void *v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  if ( (unsigned __int64)a2 > 0x71C71C71C71C71CLL || a2 <= 0 )
  {
LABEL_5:
    *a1 = 0LL;
    a1[1] = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v5 = 0LL;
      Common::GlobalHeap::Alloc(36 * v2, &v5);
      if ( v5 )
        break;
      v2 >>= 1;
      if ( !v2 )
        goto LABEL_5;
    }
    *a1 = v5;
    a1[1] = (void *)v2;
  }
  return a1;
}
