/*
 * XREFs of ??$_Construct_in_place@VMarkupDimensionDef@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV45@V?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@5@@std@@YAXAEAVMarkupDimensionDef@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@1$$QEAV?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@0@@Z @ 0x1802BFCD0
 * Callers:
 *     ??$make_shared@VMarkupDimensionDef@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV45@V?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@5@@std@@YA?AV?$shared_ptr@VMarkupDimensionDef@Diagnostics@Microsoft@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0$$QEAV?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@0@@Z @ 0x1802C0464 (--$make_shared@VMarkupDimensionDef@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::MarkupDimensionDef,std::wstring &,std::wstring &,std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 v6; // r10
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 result; // rax
  __int128 v10; // [rsp+20h] [rbp-48h] BYREF
  __int128 v11; // [rsp+30h] [rbp-38h] BYREF

  v11 = *(_OWORD *)std::wstring::operator std::wstring_view(a3);
  v10 = *(_OWORD *)std::wstring::operator std::wstring_view(v6);
  *a1 = &Microsoft::Diagnostics::MarkupDimensionDef::`vftable';
  std::wstring::wstring((__int64)(a1 + 1), &v10);
  std::wstring::wstring((__int64)(a1 + 5), &v11);
  v7 = a4[2];
  a4[2] = 0LL;
  v8 = a4[1];
  a4[1] = 0LL;
  result = *a4;
  *a4 = 0LL;
  a1[9] = result;
  a1[10] = v8;
  a1[11] = v7;
  return result;
}
