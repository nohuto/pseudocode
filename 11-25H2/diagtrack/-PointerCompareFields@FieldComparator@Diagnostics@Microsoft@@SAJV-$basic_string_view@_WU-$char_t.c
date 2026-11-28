/*
 * XREFs of ?PointerCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18034AC78
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x1800A1C30 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     swscanf_s @ 0x18019B628 (swscanf_s.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::PointerCompareFields(_QWORD *a1, _QWORD *a2)
{
  __int64 v3; // rax
  const wchar_t *v4; // rax
  int v5; // ebx
  __int64 v6; // rax
  const wchar_t *v7; // rax
  int v8; // ebx
  unsigned __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v11; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v12[32]; // [rsp+30h] [rbp-38h] BYREF

  v10 = 0LL;
  v3 = std::wstring::wstring((__int64)v12, a1);
  v4 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v3);
  v5 = swscanf_s(v4, L"%I64x", &v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
  if ( !v5 )
    return 0x7FFFFFFFLL;
  v11 = 0LL;
  v6 = std::wstring::wstring((__int64)v12, a2);
  v7 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v6);
  v8 = swscanf_s(v7, L"%I64x", &v11);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
  if ( !v8 )
    return 0x7FFFFFFFLL;
  if ( v10 <= v11 )
    return (unsigned int)-(v10 < v11);
  return 1LL;
}
