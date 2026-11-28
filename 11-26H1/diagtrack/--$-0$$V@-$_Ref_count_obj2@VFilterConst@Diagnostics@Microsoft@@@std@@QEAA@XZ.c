/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj2@VFilterConst@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180175324
 * Callers:
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180099004 (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 *     ??$make_shared@VFilterConst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterConst@Diagnostics@Microsoft@@@0@XZ @ 0x1801752E8 (--$make_shared@VFilterConst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VFilterConst@Diagn.c)
 *     ?ParseFromJson@ScriptFilterParser@Diagnostics@Microsoft@@SAJV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1801C687C (-ParseFromJson@ScriptFilterParser@Diagnostics@Microsoft@@SAJV-$iter_impl@$$CBV-$basic_json@Vmap@.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 */

__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::FilterConst>::_Ref_count_obj2<Microsoft::Diagnostics::FilterConst>(
        __int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::FilterConst>::`vftable';
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = 22;
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::FilterConst::`vftable';
  std::wstring::wstring((_QWORD *)(a1 + 72));
  result = a1;
  *(_BYTE *)(a1 + 104) = 0;
  return result;
}
