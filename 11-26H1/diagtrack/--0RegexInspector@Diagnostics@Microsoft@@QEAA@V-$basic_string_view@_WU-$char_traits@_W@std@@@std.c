/*
 * XREFs of ??0RegexInspector@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801C4AB0
 * Callers:
 *     ?ParseIndividualInspector@InspectorParser@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x1801C4F58 (-ParseIndividualInspector@InspectorParser@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIInspector@D.c)
 *     ??$make_unique@VRegexInspector@Diagnostics@Microsoft@@AEAY0BM@$$CB_W_N$0A@@std@@YA?AV?$unique_ptr@VRegexInspector@Diagnostics@Microsoft@@U?$default_delete@VRegexInspector@Diagnostics@Microsoft@@@std@@@0@AEAY0BM@$$CB_W$$QEA_N@Z @ 0x180332B2C (--$make_unique@VRegexInspector@Diagnostics@Microsoft@@AEAY0BM@$$CB_W_N$0A@@std@@YA-AV-$unique_pt.c)
 * Callees:
 *     ??0IStringInspector@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180331CF4 (--0IStringInspector@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::RegexInspector::RegexInspector(_QWORD *a1, __int128 *a2)
{
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a2;
  Microsoft::Diagnostics::IStringInspector::IStringInspector(a1, &v4);
  *a1 = &Microsoft::Diagnostics::RegexInspector::`vftable';
  return a1;
}
