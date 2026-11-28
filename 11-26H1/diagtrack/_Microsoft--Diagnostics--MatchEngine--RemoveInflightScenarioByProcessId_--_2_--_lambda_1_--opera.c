/*
 * XREFs of _Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessId_::_2_::_lambda_1_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___ @ 0x1802B515C
 * Callers:
 *     ?RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802B5C14 (-RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V.c)
 * Callees:
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180090598 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800E08B8 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180103CD0 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

bool __fastcall Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessId_::_2_::_lambda_1_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___(
        __int64 a1,
        __int64 *a2)
{
  __m128i v4; // xmm0
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  bool v9; // bl
  __m128i v11; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v12[4]; // [rsp+30h] [rbp-38h] BYREF

  v4 = *(__m128i *)*(_QWORD *)a1;
  v5 = *a2;
  v11 = v4;
  Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(v5, v12, &v11);
  v9 = 0;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v12, v6, v7, v8) == **(_DWORD **)(a1 + 8) )
    v9 = !InlineIsEqualGUID((const struct _GUID *)(*(_QWORD *)(a1 + 16) + 12LL), (const struct _GUID *)(*a2 + 12));
  std::wstring::_Tidy_deallocate((__int64)v12);
  return v9;
}
