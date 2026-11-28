/*
 * XREFs of ??$bytes_to_value@F@gslp@@YAAEBFV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1802F22AC
 * Callers:
 *     ??$GetRangeBucketToUpdate@F@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x1802EFE94 (--$GetRangeBucketToUpdate@F@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AE.c)
 *     ??$GetRangeBucketToUpdate@G@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x1802F036C (--$GetRangeBucketToUpdate@G@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall gslp::bytes_to_value<short>(_QWORD *a1)
{
  if ( *a1 != 2LL )
  {
    _o_terminate(a1);
    __debugbreak();
    JUMPOUT(0x1802F22CDLL);
  }
  return a1[1];
}
