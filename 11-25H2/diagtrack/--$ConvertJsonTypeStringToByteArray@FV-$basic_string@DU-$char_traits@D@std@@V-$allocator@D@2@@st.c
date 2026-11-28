/*
 * XREFs of ??$ConvertJsonTypeStringToByteArray@FV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802CAA0C
 * Callers:
 *     ?RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@V56@K_K@Z @ 0x1800147D4 (-RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@2.c)
 *     ??$GetRangeBucketToUpdate@F@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x1802CB8BC (--$GetRangeBucketToUpdate@F@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AE.c)
 *     ??$GetRangeBucketToUpdate@G@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x1802CBD84 (--$GetRangeBucketToUpdate@G@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AE.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x180018910 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$ToByteArray@F@String@Utils@Diagnostics@Microsoft@@SAJFAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x180293FF0 (--$ToByteArray@F@String@Utils@Diagnostics@Microsoft@@SAJFAEAV-$vector@EV-$allocator@E@std@@@std@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<short,std::string>(
        int a1,
        _QWORD *a2,
        __int64 a3)
{
  int v5; // ecx
  int v6; // ecx
  unsigned int v7; // edi
  const char *v8; // rax
  int v9; // ecx
  __int64 v10; // r8
  const char *v11; // rax
  __int16 v12; // ax
  __int64 v13; // rax

  v5 = a1 - 246;
  if ( !v5 )
  {
    v13 = std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)a2);
    v12 = _o__strtoui64(v13, 0LL, 0LL);
    goto LABEL_8;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v11 = (const char *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)a2);
    v12 = _strtoi64(v11, 0LL, 0);
LABEL_8:
    LOWORD(v9) = v12;
    goto LABEL_9;
  }
  if ( v6 == 1 )
  {
    v8 = (const char *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)a2);
    v9 = (int)atof(v8);
LABEL_9:
    v7 = Microsoft::Diagnostics::Utils::String::ToByteArray<short>(v9, a3, v10);
    goto LABEL_10;
  }
  v7 = -2147023266;
LABEL_10:
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(a2);
  return v7;
}
