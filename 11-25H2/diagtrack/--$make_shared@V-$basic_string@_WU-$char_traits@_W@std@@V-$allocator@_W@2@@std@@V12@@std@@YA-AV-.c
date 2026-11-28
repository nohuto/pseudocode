/*
 * XREFs of ??$make_shared@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@YA?AV?$shared_ptr@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x1801DBB70
 * Callers:
 *     ?DeserializePrivacyGuardReportItems@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18015C0F8 (-DeserializePrivacyGuardReportItems@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@YAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@@Z @ 0x1801DB6F8 (--$_Construct_in_place@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@@std.c)
 */

_QWORD *__fastcall std::make_shared<std::wstring,std::wstring>(_QWORD *a1, __int64 a2)
{
  _QWORD *result; // rax
  __int64 v5; // rcx
  __int64 v6; // r8
  _DWORD *v7; // [rsp+40h] [rbp+8h]

  v7 = operator new(0x30uLL);
  *(_OWORD *)v7 = 0LL;
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<std::wstring const>::`vftable';
  std::_Construct_in_place<std::wstring,std::wstring>((__int64)(v7 + 4), a2);
  result = a1;
  *a1 = v5;
  a1[1] = v6;
  return result;
}
