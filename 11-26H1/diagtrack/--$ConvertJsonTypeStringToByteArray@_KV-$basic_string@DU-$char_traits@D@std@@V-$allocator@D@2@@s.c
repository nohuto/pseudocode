/*
 * XREFs of ??$ConvertJsonTypeStringToByteArray@_KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x180127B0C
 * Callers:
 *     ?RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@V56@K_K@Z @ 0x1800424E0 (-RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@2.c)
 *     ??$GetRangeBucketToUpdate@_K@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x180127468 (--$GetRangeBucketToUpdate@_K@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@A.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$ToByteArray@_K@String@Utils@Diagnostics@Microsoft@@SAJ_KAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180127BCC (--$ToByteArray@_K@String@Utils@Diagnostics@Microsoft@@SAJ_KAEAV-$vector@EV-$allocator@E@std@@@st.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$ConvertFloatStringToByteArray@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@5@@Z @ 0x1802EEF68 (--$ConvertFloatStringToByteArray@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@DU.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<unsigned __int64,std::string>(
        int a1,
        char *a2,
        __int64 a3)
{
  int v5; // ecx
  char *v6; // rcx
  __int64 v7; // rax
  unsigned int v8; // eax
  unsigned int v9; // edi
  int v11; // ecx
  const char *v12; // rcx

  v5 = a1 - 246;
  if ( !v5 )
  {
    v6 = a2;
    if ( *((_QWORD *)a2 + 3) > 0xFuLL )
      v6 = *(char **)a2;
    v7 = _o__strtoui64(v6, 0LL, 0LL);
LABEL_5:
    v8 = Microsoft::Diagnostics::Utils::String::ToByteArray<unsigned __int64>(v7, a3);
    goto LABEL_6;
  }
  v11 = v5 - 1;
  if ( !v11 )
  {
    v12 = a2;
    if ( *((_QWORD *)a2 + 3) > 0xFuLL )
      v12 = *(const char **)a2;
    v7 = _strtoi64(v12, 0LL, 0);
    goto LABEL_5;
  }
  if ( v11 != 1 )
  {
    v9 = -2147023266;
    goto LABEL_7;
  }
  v8 = Microsoft::Diagnostics::Utils::String::ConvertFloatStringToByteArray<unsigned __int64>(a2, a3);
LABEL_6:
  v9 = v8;
LABEL_7:
  std::string::_Tidy_deallocate(a2);
  return v9;
}
