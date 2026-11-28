/*
 * XREFs of ??$make_shared@VFilterOperator@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@YA?AV?$shared_ptr@VFilterOperator@Diagnostics@Microsoft@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x1801A2068
 * Callers:
 *     ?ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1800FE34C (-ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 * Callees:
 *     ??$?0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Ref_count_obj2@VFilterOperator@Diagnostics@Microsoft@@@std@@QEAA@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1801C5AEC (--$-0AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Ref_count_obj2@VFil.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::FilterOperator,std::wstring &>(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rax
  void *v6; // [rsp+40h] [rbp+8h]

  v6 = operator new(0x40uLL);
  v4 = std::_Ref_count_obj2<Microsoft::Diagnostics::FilterOperator>::_Ref_count_obj2<Microsoft::Diagnostics::FilterOperator>(
         v6,
         a2);
  *a1 = v4 + 16;
  a1[1] = v4;
  return a1;
}
