/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::EnableDDisplayScanoutCaching__
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool dynamic_initializer_for__CCommonRegistryData::EnableDDisplayScanoutCaching__()
{
  bool result; // al
  int v1; // [rsp+30h] [rbp-18h]
  int v2; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  v1 = 4;
  if ( (unsigned int)GetPersistedRegistryValueW(
                       (__int64)L"DWMSwitches",
                       (__int64)L"Software\\Microsoft\\Windows\\Dwm",
                       (__int64)L"EnableDDisplayScanoutCaching",
                       16LL,
                       0LL,
                       (__int64)&v2,
                       v1,
                       0LL) )
  {
    result = 1;
  }
  else
  {
    result = v2 != 0;
  }
  CCommonRegistryData::EnableDDisplayScanoutCaching = result;
  return result;
}
