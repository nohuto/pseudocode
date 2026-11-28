/*
 * XREFs of ??$ConvertJsonTypeStringToByteArray@KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x180128614
 * Callers:
 *     ?RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@V56@K_K@Z @ 0x1800424E0 (-RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@2.c)
 *     ??$GetRangeBucketToUpdate@K@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x180128018 (--$GetRangeBucketToUpdate@K@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AE.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$ToByteArray@J@String@Utils@Diagnostics@Microsoft@@SAJJAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180127F20 (--$ToByteArray@J@String@Utils@Diagnostics@Microsoft@@SAJJAEAV-$vector@EV-$allocator@E@std@@@std@.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18019DCC4 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<unsigned long,std::string>(
        int a1,
        char *a2,
        __int64 *a3)
{
  int v5; // ecx
  int v6; // ecx
  const char *v7; // rcx
  int v8; // eax
  int v9; // ecx
  unsigned int v10; // edi
  const char *v12; // rcx

  v5 = a1 - 246;
  if ( !v5 )
  {
    v8 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(a2);
LABEL_6:
    v9 = v8;
    goto LABEL_7;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v7 = a2;
    if ( *((_QWORD *)a2 + 3) > 0xFuLL )
      v7 = *(const char **)a2;
    v8 = _strtoi64(v7, 0LL, 0);
    goto LABEL_6;
  }
  if ( v6 != 1 )
  {
    v10 = -2147023266;
    goto LABEL_8;
  }
  v12 = a2;
  if ( *((_QWORD *)a2 + 3) > 0xFuLL )
    v12 = *(const char **)a2;
  v9 = (int)atof(v12);
LABEL_7:
  v10 = Microsoft::Diagnostics::Utils::String::ToByteArray<long>(v9, a3);
LABEL_8:
  std::string::_Tidy_deallocate(a2);
  return v10;
}
