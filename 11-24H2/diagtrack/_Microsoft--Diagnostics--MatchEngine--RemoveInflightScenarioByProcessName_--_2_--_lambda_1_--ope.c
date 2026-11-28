/*
 * XREFs of _Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessName_::_2_::_lambda_1_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___ @ 0x18027A0D8
 * Callers:
 *     ?RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18027AE38 (-RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18001BF48 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BE0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180277604 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 */

bool __fastcall Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessName_::_2_::_lambda_1_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___(
        __int64 a1,
        __int64 *a2)
{
  __m128i v4; // xmm0
  __int64 v5; // rcx
  bool v6; // bl
  __m128i v8; // [rsp+20h] [rbp-78h] BYREF
  __int128 v9; // [rsp+30h] [rbp-68h] BYREF
  char v10[32]; // [rsp+60h] [rbp-38h] BYREF

  v4 = *(__m128i *)*(_QWORD *)a1;
  v5 = *a2;
  v8 = v4;
  Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(v5, v10, &v8);
  v8 = *(__m128i *)std::wstring::operator std::wstring_view(*(_QWORD *)(a1 + 8));
  v9 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v10);
  v6 = 0;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v9, v8.m128i_i64) )
    v6 = !InlineIsEqualGUID((const struct _GUID *)(*(_QWORD *)(a1 + 16) + 12LL), (const struct _GUID *)(*a2 + 12));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v10);
  return v6;
}
