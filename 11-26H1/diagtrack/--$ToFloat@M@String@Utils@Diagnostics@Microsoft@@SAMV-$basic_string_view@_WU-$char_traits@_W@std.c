/*
 * XREFs of ??$ToFloat@M@String@Utils@Diagnostics@Microsoft@@SAMV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802CE214
 * Callers:
 *     ?ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4_TDH_IN_TYPE@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802CE658 (-ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?FloatCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J012@Z @ 0x18035D094 (-FloatCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

__m128 __fastcall Microsoft::Diagnostics::Utils::String::ToFloat<float>(_QWORD *a1)
{
  __int64 v1; // rax
  __int128 v2; // xmm6
  _BYTE v4[32]; // [rsp+20h] [rbp-48h] BYREF

  v1 = std::wstring::wstring((__int64)v4, a1);
  if ( *(_QWORD *)(v1 + 24) > 7uLL )
    v1 = *(_QWORD *)v1;
  v2 = 0LL;
  *(float *)&v2 = _wtof((const wchar_t *)v1);
  std::wstring::_Tidy_deallocate((__int64)v4);
  return (__m128)v2;
}
