/*
 * XREFs of ??$hstring_convert@H@impl@winrt@@YA?AUhstring@1@H@Z @ 0x180465D08
 * Callers:
 *     SaveFlyoutPosition @ 0x18046A120 (SaveFlyoutPosition.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180163A10 (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$_Integer_to_chars@H@std@@YA?AUto_chars_result@0@PEADQEADHH@Z @ 0x180465C30 (--$_Integer_to_chars@H@std@@YA-AUto_chars_result@0@PEADQEADHH@Z.c)
 */

_QWORD *__fastcall winrt::impl::hstring_convert<int>(_QWORD *a1, int a2)
{
  unsigned int v3; // r8d
  char *v4; // rcx
  char *i; // rdx
  __int16 v6; // ax
  _QWORD v8[3]; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v9[32]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v10[8]; // [rsp+68h] [rbp-1h] BYREF
  _BYTE v11[64]; // [rsp+70h] [rbp+7h] BYREF

  v8[0] = a1;
  std::_Integer_to_chars<int>((__int64)v8, v9, v10, a2);
  v4 = v11;
  for ( i = v9; i != (char *)v8[0]; v4 += 2 )
  {
    v6 = *i++;
    *(_WORD *)v4 = v6;
  }
  v8[0] = v11;
  v8[1] = (v4 - v11) >> 1;
  winrt::hstring::hstring(a1, (__int64)v8, v3);
  return a1;
}
