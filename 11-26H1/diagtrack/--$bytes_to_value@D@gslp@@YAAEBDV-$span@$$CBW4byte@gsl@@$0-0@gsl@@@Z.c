/*
 * XREFs of ??$bytes_to_value@D@gslp@@YAAEBDV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1802F2284
 * Callers:
 *     ??$GetRangeBucketToUpdate@D@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x1802EF4FC (--$GetRangeBucketToUpdate@D@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AE.c)
 *     ??$GetRangeBucketToUpdate@E@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x1802EF9C8 (--$GetRangeBucketToUpdate@E@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall gslp::bytes_to_value<char>(_QWORD *a1)
{
  if ( *a1 != 1LL )
  {
    _o_terminate(a1);
    __debugbreak();
    JUMPOUT(0x1802F22A5LL);
  }
  return a1[1];
}
