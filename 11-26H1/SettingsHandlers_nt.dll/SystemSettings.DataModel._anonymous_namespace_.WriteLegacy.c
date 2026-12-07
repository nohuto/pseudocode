/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::WriteLegacy
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::PersistCheckbox
 *     SystemSettings::DataModel::_anonymous_namespace_::ResolveCheckbox
 * Callees:
 *     SystemSettings::DataModel::_anonymous_namespace_::RegKeyCloser::_RegKeyCloser
 */

LSTATUS __fastcall SystemSettings::DataModel::_anonymous_namespace_::WriteLegacy(LPCWSTR lpValueName, int a2)
{
  int Data; // [rsp+68h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  Data = a2;
  hKey = 0LL;
  if ( !RegCreateKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Accessibility", 0, 0LL, 0, 2u, 0LL, &hKey, 0LL) )
  {
    RegSetValueExW(hKey, lpValueName, 0, 4u, (const BYTE *)&Data, 4u);
  }
  return SystemSettings::DataModel::_anonymous_namespace_::RegKeyCloser::_RegKeyCloser(&hKey);
}
