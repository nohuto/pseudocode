/*
 * XREFs of ??$ConvertJsonTypeStringToByteArray@_JV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x180127CD0
 * Callers:
 *     ?RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@V56@K_K@Z @ 0x1800424E0 (-RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@2.c)
 *     ??$GetRangeBucketToUpdate@_J@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x1801286D0 (--$GetRangeBucketToUpdate@_J@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@A.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ??$ToByteArray@_K@String@Utils@Diagnostics@Microsoft@@SAJ_KAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180127BCC (--$ToByteArray@_K@String@Utils@Diagnostics@Microsoft@@SAJ_KAEAV-$vector@EV-$allocator@E@std@@@st.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<__int64,std::string>(
        int a1,
        char *a2,
        _QWORD *a3)
{
  int v5; // ecx
  int v6; // ecx
  const char *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned int v10; // edi
  const char *v12; // rcx
  char *v13; // rcx

  v5 = a1 - 246;
  if ( !v5 )
  {
    v13 = a2;
    if ( *((_QWORD *)a2 + 3) > 0xFuLL )
      v13 = *(char **)a2;
    v8 = _o__strtoui64(v13, 0LL, 0LL);
    goto LABEL_6;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v7 = a2;
    if ( *((_QWORD *)a2 + 3) > 0xFuLL )
      v7 = *(const char **)a2;
    v8 = _strtoi64(v7, 0LL, 0);
LABEL_6:
    v9 = v8;
    goto LABEL_7;
  }
  if ( v6 != 1 )
  {
    v10 = -2147023266;
    goto LABEL_8;
  }
  v12 = a2;
  if ( *((_QWORD *)a2 + 3) > 0xFuLL )
    v12 = *(const char **)a2;
  v9 = (unsigned int)(int)atof(v12);
LABEL_7:
  v10 = Microsoft::Diagnostics::Utils::String::ToByteArray<unsigned __int64>(v9, a3);
LABEL_8:
  std::string::_Tidy_deallocate(a2);
  return v10;
}
