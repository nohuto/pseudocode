/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::ReadLegacy
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::ResolveCheckbox
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     SystemSettings::DataModel::_anonymous_namespace_::ReadDword
 */

__int64 __fastcall SystemSettings::DataModel::_anonymous_namespace_::ReadLegacy(const WCHAR *a1, unsigned int a2)
{
  unsigned int v4; // edi
  const WCHAR *v5; // rdx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  void *v8[4]; // [rsp+28h] [rbp-30h] BYREF

  std::wstring::wstring(v8, L"Control Panel\\Accessibility");
  v4 = 0;
  v5 = (const WCHAR *)v8;
  LODWORD(v7) = 0;
  if ( v8[3] > (void *)7 )
  {
    v5 = (const WCHAR *)v8[0];
  }
  if ( SystemSettings::DataModel::_anonymous_namespace_::ReadDword(HKEY_CURRENT_USER, v5, a1, &v7, v7) )
  {
    LOBYTE(v4) = (_DWORD)v7 != 0;
  }
  else
  {
    v4 = a2;
  }
  std::wstring::_Tidy_deallocate(v8);
  return v4;
}
