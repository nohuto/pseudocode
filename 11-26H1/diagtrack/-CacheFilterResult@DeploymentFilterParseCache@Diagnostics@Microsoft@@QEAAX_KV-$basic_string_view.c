/*
 * XREFs of ?CacheFilterResult@DeploymentFilterParseCache@Diagnostics@Microsoft@@QEAAX_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1VResult@Filters@23@@Z @ 0x1800F4228
 * Callers:
 *     ?EvaluateScenarioFilters@ScenarioManager@Diagnostics@Microsoft@@AEBA_NAEBU_GUID@@AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAVDeploymentFilterParseCache@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800F30E8 (-EvaluateScenarioFilters@ScenarioManager@Diagnostics@Microsoft@@AEBA_NAEBU_GUID@@AEBV-$map@UScen.c)
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$_Try_emplace@AEB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@?$map@_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@AEB_K$$QEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@1@@Z @ 0x18012D1FC (--$_Try_emplace@AEB_KV-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::DeploymentFilterParseCache::CacheFilterResult(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  const char *v7; // r9
  __int64 result; // rax
  __int64 v9; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v10[16]; // [rsp+28h] [rbp-D0h] BYREF
  _OWORD v11[2]; // [rsp+38h] [rbp-C0h] BYREF
  _OWORD v12[2]; // [rsp+58h] [rbp-A0h] BYREF
  int v13; // [rsp+80h] [rbp-78h] BYREF
  _BYTE v14[32]; // [rsp+88h] [rbp-70h] BYREF
  _BYTE v15[40]; // [rsp+A8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    v9 = a2;
    memset(v12, 0, sizeof(v12));
    std::wstring::_Construct<1,wchar_t *>(v12, *(const void **)a4, *(_QWORD *)(a4 + 8));
    memset(v11, 0, sizeof(v11));
    std::wstring::_Construct<1,wchar_t *>(v11, *(const void **)a3, *(_QWORD *)(a3 + 8));
    v13 = a5;
    std::wstring::wstring((__int64)v14, (__int64)v12);
    std::wstring::wstring((__int64)v15, (__int64)v11);
    std::map<unsigned __int64,std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>>::_Try_emplace<unsigned __int64 const &,std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>>(
      a1,
      v10,
      &v9,
      &v13,
      v9);
    std::wstring::_Tidy_deallocate((__int64)v15);
    std::wstring::_Tidy_deallocate((__int64)v14);
    std::wstring::_Tidy_deallocate((__int64)v11);
    result = std::wstring::_Tidy_deallocate((__int64)v12);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x21,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\DeploymentFilterParseCache.h",
             v7);
  }
  return result;
}
