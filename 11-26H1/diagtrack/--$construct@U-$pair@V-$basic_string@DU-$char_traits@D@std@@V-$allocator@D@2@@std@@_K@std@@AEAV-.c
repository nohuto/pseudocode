/*
 * XREFs of ??$construct@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@AEAV?$basic_string_view@DU?$char_traits@D@std@@@2@AEA_K@?$_Default_allocator_traits@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@std@@@std@@SAXAEAV?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@1@QEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@1@AEAV?$basic_string_view@DU?$char_traits@D@std@@@1@AEA_K@Z @ 0x18017AEA0
 * Callers:
 *     ??$_Emplace_reallocate@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEA_K@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@1@QEAU21@AEAV?$basic_string_view@DU?$char_traits@D@std@@@1@AEA_K@Z @ 0x18017AD44 (--$_Emplace_reallocate@AEAV-$basic_string_view@DU-$char_traits@D@std@@@std@@AEA_K@-$vector@U-$pa.c)
 *     ??$emplace_back@AEAV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEA_K@?$vector@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@V?$allocator@U?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@std@@@2@@std@@QEAAAEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K@1@AEAV?$basic_string_view@DU?$char_traits@D@std@@@1@AEA_K@Z @ 0x1802AD1E0 (--$emplace_back@AEAV-$basic_string_view@DU-$char_traits@D@std@@@std@@AEA_K@-$vector@U-$pair@V-$b.c)
 * Callees:
 *     ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z @ 0x180048E08 (--$_Construct@$00PEBD@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXQEBD_K@Z.c)
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::pair<std::string,unsigned __int64>>>::construct<std::pair<std::string,unsigned __int64>,std::string_view &,unsigned __int64 &>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 result; // rax

  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  std::string::_Construct<1,char const *>(a2, *(const void **)a3, *(_QWORD *)(a3 + 8));
  result = *a4;
  a2[4] = *a4;
  return result;
}
