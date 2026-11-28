/*
 * XREFs of ??$_Construct_in_place@VMarkupDimensionDef@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV45@V?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@5@@std@@YAXAEAVMarkupDimensionDef@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@1$$QEAV?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@0@@Z @ 0x180174F10
 * Callers:
 *     ??$make_shared@VMarkupDimensionDef@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV45@V?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@5@@std@@YA?AV?$shared_ptr@VMarkupDimensionDef@Diagnostics@Microsoft@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0$$QEAV?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@0@@Z @ 0x180174E78 (--$make_shared@VMarkupDimensionDef@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W.c)
 * Callees:
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::MarkupDimensionDef,std::wstring &,std::wstring &,std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 *a4)
{
  _QWORD *v6; // rcx
  __int64 v7; // r9
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 result; // rax
  _QWORD v12[2]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v13[3]; // [rsp+30h] [rbp-18h] BYREF

  v6 = a3;
  if ( a3[3] > 7uLL )
    v6 = (_QWORD *)*a3;
  v7 = a3[2];
  v8 = a2;
  if ( a2[3] > 7uLL )
    v8 = (_QWORD *)*a2;
  v13[0] = v6;
  v13[1] = v7;
  v12[0] = v8;
  v12[1] = a2[2];
  *a1 = &Microsoft::Diagnostics::MarkupDimensionDef::`vftable';
  std::wstring::wstring((__int64)(a1 + 1), v12);
  std::wstring::wstring((__int64)(a1 + 5), v13);
  v9 = a4[2];
  a4[2] = 0LL;
  v10 = a4[1];
  a4[1] = 0LL;
  result = *a4;
  *a4 = 0LL;
  a1[9] = result;
  a1[10] = v10;
  a1[11] = v9;
  return result;
}
