/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::ReadLegacy @ 0x1800662DC
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::ResolveCheckbox @ 0x1800665A8 (SystemSettings--DataModel--_anonymous_namespace_--ResolveCheckbox.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::ReadDword @ 0x18006627C (SystemSettings--DataModel--_anonymous_namespace_--ReadDword.c)
 */

__int64 __fastcall SystemSettings::DataModel::_anonymous_namespace_::ReadLegacy(const WCHAR *a1, unsigned int a2)
{
  unsigned int v4; // edi
  const WCHAR *v5; // rax
  int v7; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v8[32]; // [rsp+28h] [rbp-30h] BYREF

  std::wstring::wstring((__int64)v8, (__int64)L"Control Panel\\Accessibility");
  v4 = 0;
  v7 = 0;
  v5 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v8);
  if ( SystemSettings::DataModel::_anonymous_namespace_::ReadDword(HKEY_CURRENT_USER, v5, a1, &v7) )
    LOBYTE(v4) = v7 != 0;
  else
    v4 = a2;
  std::wstring::_Tidy_deallocate((__int64)v8);
  return v4;
}
