/*
 * XREFs of ??$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180102520
 * Callers:
 *     ?ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180101ED0 (-ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$char_trai.c)
 *     ?DoubleCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J012@Z @ 0x1801A28F4 (-DoubleCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4_TDH_IN_TYPE@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802CE658 (-ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToFloat<double>(__int64 a1)
{
  unsigned __int64 v1; // r8
  const void *v2; // rdx
  const wchar_t *v3; // rcx
  wchar_t *String[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v6; // [rsp+30h] [rbp-38h]

  v1 = *(_QWORD *)(a1 + 8);
  v2 = *(const void **)a1;
  *(_OWORD *)String = 0LL;
  v6 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(String, v2, v1);
  v3 = (const wchar_t *)String;
  if ( *((_QWORD *)&v6 + 1) > 7uLL )
    v3 = String[0];
  _wtof(v3);
  return std::wstring::_Tidy_deallocate((__int64)String);
}
