/*
 * XREFs of ??$ConvertJsonTypeStringToByteArray@FV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802EF09C
 * Callers:
 *     ?RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@V56@K_K@Z @ 0x1800424E0 (-RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@2.c)
 *     ??$GetRangeBucketToUpdate@F@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x1802EFE94 (--$GetRangeBucketToUpdate@F@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AE.c)
 *     ??$GetRangeBucketToUpdate@G@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x1802F036C (--$GetRangeBucketToUpdate@G@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AE.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$ToByteArray@F@String@Utils@Diagnostics@Microsoft@@SAJFAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1802CDEEC (--$ToByteArray@F@String@Utils@Diagnostics@Microsoft@@SAJFAEAV-$vector@EV-$allocator@E@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<short,std::string>(
        int a1,
        char *a2,
        __int64 a3)
{
  int v5; // ecx
  int v6; // ecx
  unsigned int v7; // edi
  const char *v8; // rcx
  int v9; // ecx
  const char *v10; // rcx
  __int16 v11; // ax
  char *v12; // rcx

  v5 = a1 - 246;
  if ( !v5 )
  {
    v12 = a2;
    if ( *((_QWORD *)a2 + 3) > 0xFuLL )
      v12 = *(char **)a2;
    v11 = _o__strtoui64(v12, 0LL, 0LL);
    goto LABEL_14;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v10 = a2;
    if ( *((_QWORD *)a2 + 3) > 0xFuLL )
      v10 = *(const char **)a2;
    v11 = _strtoi64(v10, 0LL, 0);
LABEL_14:
    LOWORD(v9) = v11;
LABEL_15:
    v7 = Microsoft::Diagnostics::Utils::String::ToByteArray<short>(v9, a3);
    goto LABEL_16;
  }
  if ( v6 == 1 )
  {
    v8 = a2;
    if ( *((_QWORD *)a2 + 3) > 0xFuLL )
      v8 = *(const char **)a2;
    v9 = (int)atof(v8);
    goto LABEL_15;
  }
  v7 = -2147023266;
LABEL_16:
  std::string::_Tidy_deallocate(a2);
  return v7;
}
