/*
 * XREFs of ??$make_unique@VCustomInspector@Diagnostics@Microsoft@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@$0A@@std@@YA?AV?$unique_ptr@VCustomInspector@Diagnostics@Microsoft@@U?$default_delete@VCustomInspector@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@0@@Z @ 0x180316BB0
 * Callers:
 *     ?ParseIndividualInspector@InspectorParser@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIInspector@Diagnostics@Microsoft@@U?$default_delete@VIInspector@Diagnostics@Microsoft@@@std@@@std@@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VCustomInspector@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x18031779C (-ParseIndividualInspector@InspectorParser@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIInspector@D.c)
 * Callees:
 *     ??0?$function@$$A6AXK@Z@std@@QEAA@$$QEAV01@@Z @ 0x180185FE8 (--0-$function@$$A6AXK@Z@std@@QEAA@$$QEAV01@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??0CustomInspector@Diagnostics@Microsoft@@QEAA@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@std@@@Z @ 0x180316D88 (--0CustomInspector@Diagnostics@Microsoft@@QEAA@V-$function@$$A6A_NV-$basic_string_view@_WU-$char.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CustomInspector,std::function<bool (std::wstring_view)>,0>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v4; // rax
  _BYTE v6[72]; // [rsp+28h] [rbp-50h] BYREF
  void *v7; // [rsp+80h] [rbp+8h]

  v7 = operator new(0x48uLL);
  v4 = std::function<void (unsigned long)>::function<void (unsigned long)>((__int64)v6, a2);
  *a1 = Microsoft::Diagnostics::CustomInspector::CustomInspector(v7, v4);
  return a1;
}
