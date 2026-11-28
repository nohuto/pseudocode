/*
 * XREFs of ?CacheFilterResult@DeploymentFilterParseCache@Diagnostics@Microsoft@@QEAAX_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1VResult@Filters@23@@Z @ 0x18013BF6C
 * Callers:
 *     ?EvaluateScenarioFilters@ScenarioManager@Diagnostics@Microsoft@@AEBA_NAEBU_GUID@@AEBV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEAVDeploymentFilterParseCache@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800647CC (-EvaluateScenarioFilters@ScenarioManager@Diagnostics@Microsoft@@AEBA_NAEBU_GUID@@AEBV-$map@UScen.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??$_Try_emplace@AEB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@?$map@_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@AEB_K$$QEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@VResult@Filters@Diagnostics@Microsoft@@@1@@Z @ 0x180183ED8 (--$_Try_emplace@AEB_KV-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::DeploymentFilterParseCache::CacheFilterResult(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  __int64 v7; // rcx
  __int64 result; // rax
  __int64 v9; // rcx
  const char *v10; // r9
  __int64 v11; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v12[16]; // [rsp+28h] [rbp-D0h] BYREF
  __int128 v13; // [rsp+38h] [rbp-C0h] BYREF
  __m128i v14; // [rsp+48h] [rbp-B0h]
  __int128 v15; // [rsp+58h] [rbp-A0h] BYREF
  __m128i si128; // [rsp+68h] [rbp-90h]
  int v17; // [rsp+80h] [rbp-78h] BYREF
  _OWORD v18[2]; // [rsp+88h] [rbp-70h] BYREF
  _OWORD v19[2]; // [rsp+A8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  try
  {
    v11 = a2;
    v15 = 0LL;
    si128 = 0LL;
    std::wstring::_Construct<1,wchar_t *>((char **)&v15, *(const void **)a4, *(_QWORD *)(a4 + 8));
    v13 = 0LL;
    v14 = 0LL;
    std::wstring::_Construct<1,wchar_t *>((char **)&v13, *(const void **)a3, *(_QWORD *)(a3 + 8));
    v17 = a5;
    v18[0] = v15;
    v18[1] = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v15) = 0;
    v19[0] = v13;
    v19[1] = v14;
    v14 = si128;
    LOWORD(v13) = 0;
    std::map<unsigned __int64,std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>>::_Try_emplace<unsigned __int64 const &,std::tuple<std::wstring,std::wstring,Microsoft::Diagnostics::Filters::Result>>(
      a1,
      v12,
      &v11,
      &v17,
      v11);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v13) )
      std::wstring::_Deallocate_for_capacity(v7, v13, 7LL);
    result = std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v15);
    if ( (_BYTE)result )
      result = std::wstring::_Deallocate_for_capacity(v9, v15, 7LL);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x21,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\DeploymentFilterParseCache.h",
             v10);
  }
  return result;
}
