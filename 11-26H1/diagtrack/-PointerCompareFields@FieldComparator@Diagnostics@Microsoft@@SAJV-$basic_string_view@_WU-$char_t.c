/*
 * XREFs of ?PointerCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18035D154
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800BFA50 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     swscanf_s @ 0x1801FFC68 (swscanf_s.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::PointerCompareFields(_QWORD *a1, _QWORD *a2)
{
  __int64 v3; // rax
  int v4; // ebx
  __int64 v5; // rax
  int v6; // ebx
  unsigned __int64 v8; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v9; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v10[32]; // [rsp+30h] [rbp-38h] BYREF

  v8 = 0LL;
  v3 = std::wstring::wstring((__int64)v10, a1);
  if ( *(_QWORD *)(v3 + 24) > 7uLL )
    v3 = *(_QWORD *)v3;
  v4 = swscanf_s((const wchar_t *const)v3, L"%I64x", &v8);
  std::wstring::_Tidy_deallocate((__int64)v10);
  if ( !v4 )
    return 0x7FFFFFFFLL;
  v9 = 0LL;
  v5 = std::wstring::wstring((__int64)v10, a2);
  if ( *(_QWORD *)(v5 + 24) > 7uLL )
    v5 = *(_QWORD *)v5;
  v6 = swscanf_s((const wchar_t *const)v5, L"%I64x", &v9);
  std::wstring::_Tidy_deallocate((__int64)v10);
  if ( !v6 )
    return 0x7FFFFFFFLL;
  if ( v8 <= v9 )
    return (unsigned int)-(v8 < v9);
  return 1LL;
}
