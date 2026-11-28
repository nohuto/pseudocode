/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@N@Z @ 0x1802A5334
 * Callers:
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x180088B4C (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic_string@_WU-$c.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x18007BEDC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     swprintf_s @ 0x18019B514 (swprintf_s.c)
 *     _scwprintf @ 0x18019B5CC (_scwprintf.c)
 */

__int64 __fastcall std::to_wstring(__int64 a1, double a2)
{
  __int64 v3; // rbx
  wchar_t *v4; // rax

  v3 = scwprintf(L"%f", a2);
  std::wstring::wstring(a1, v3, 0);
  v4 = (wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  swprintf_s(v4, v3 + 1, L"%f", a2);
  return a1;
}
