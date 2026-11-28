/*
 * XREFs of ??$?0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Ref_count_obj2@VFilterOperator@Diagnostics@Microsoft@@@std@@QEAA@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801C5AEC
 * Callers:
 *     ??$make_shared@VFilterOperator@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@YA?AV?$shared_ptr@VFilterOperator@Diagnostics@Microsoft@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x1801A2068 (--$make_shared@VFilterOperator@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?ParseFromJson@ScriptFilterParser@Diagnostics@Microsoft@@SAJV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1801C687C (-ParseFromJson@ScriptFilterParser@Diagnostics@Microsoft@@SAJV-$iter_impl@$$CBV-$basic_json@Vmap@.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SymbolNameToScriptNodeType@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BVScriptNodeType@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18018411C (-SymbolNameToScriptNodeType@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-BVScriptNodeType@@V-$ba.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::FilterOperator>::_Ref_count_obj2<Microsoft::Diagnostics::FilterOperator>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rbx
  __m128i v4; // xmm0
  __m128i v6; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v7[3]; // [rsp+30h] [rbp-18h] BYREF
  char v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h]

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::FilterAssign>::`vftable';
  v3 = a1 + 16;
  v9 = a1 + 16;
  v4 = *(__m128i *)std::wstring::operator std::wstring_view(a2, v7);
  *(_QWORD *)(v3 + 8) = 0LL;
  *(_QWORD *)(v3 + 16) = 0LL;
  *(_QWORD *)(v3 + 24) = 0LL;
  *(_QWORD *)(v3 + 32) = 0LL;
  *(_DWORD *)(v3 + 40) = 30;
  *(_QWORD *)v3 = &Microsoft::Diagnostics::FilterOperator::`vftable';
  v6 = v4;
  *(_DWORD *)(v3 + 40) = *(_DWORD *)Microsoft::Diagnostics::Utils::ScriptFilter::SymbolNameToScriptNodeType(
                                      (__int64)&v8,
                                      &v6);
  return a1;
}
