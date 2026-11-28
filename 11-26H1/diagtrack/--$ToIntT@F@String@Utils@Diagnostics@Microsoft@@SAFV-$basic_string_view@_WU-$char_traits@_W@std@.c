/*
 * XREFs of ??$ToIntT@F@String@Utils@Diagnostics@Microsoft@@SAFV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801E9A90
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800BFA50 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4_TDH_IN_TYPE@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802CE658 (-ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToIntT<short>(__int64 a1)
{
  unsigned __int64 v1; // r8
  const void *v2; // rdx
  const wchar_t *v3; // rcx
  unsigned __int16 v4; // bx
  wchar_t *String[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h]

  v1 = *(_QWORD *)(a1 + 8);
  v2 = *(const void **)a1;
  *(_OWORD *)String = 0LL;
  v7 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(String, v2, v1);
  v3 = (const wchar_t *)String;
  if ( *((_QWORD *)&v7 + 1) > 7uLL )
    v3 = String[0];
  v4 = _wcstoi64(v3, 0LL, 0);
  std::wstring::_Tidy_deallocate((__int64)String);
  return v4;
}
