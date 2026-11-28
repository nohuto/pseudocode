/*
 * XREFs of ??$bytes_to_value@K@gslp@@YAAEBKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801446F8
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18004C4A0 (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 *     ??R_lambda_1_@?2??GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801D9464 (--R_lambda_1_@-2--GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z@QEBA_NV-$basic.c)
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::UserManager::PopulateOmittedIds_::_2_::_lambda_1__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_view_wchar_t_std::char_traits_wchar_t____unsigned_long_gsl::span_enum_gsl::byte_const___1___::_Do_call @ 0x1801FDF10 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--UserManager--PopulateOmittedIds_-_ea_1801FDF10.c)
 *     ??$GetRangeBucketToUpdate@J@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x1802CDA5C (--$GetRangeBucketToUpdate@J@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AE.c)
 *     ??$GetRangeBucketToUpdate@K@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x1802CDF18 (--$GetRangeBucketToUpdate@K@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AE.c)
 *     ??$GetRangeBucketToUpdate@M@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x1802CE3D4 (--$GetRangeBucketToUpdate@M@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AE.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall gslp::bytes_to_value<unsigned long>(_QWORD *a1)
{
  if ( *a1 != 4LL )
  {
    _o_terminate(a1);
    __debugbreak();
    JUMPOUT(0x180144719LL);
  }
  return a1[1];
}
