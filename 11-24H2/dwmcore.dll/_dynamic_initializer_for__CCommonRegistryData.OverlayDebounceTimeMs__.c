/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::OverlayDebounceTimeMs__
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__CCommonRegistryData::OverlayDebounceTimeMs__()
{
  __int64 result; // rax
  int v1; // ecx
  int v2; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  result = GetPersistedRegistryValueW(
             (__int64)L"DWMSwitches",
             (__int64)L"Software\\Microsoft\\Windows\\Dwm",
             (__int64)L"OverlayDebounceTimeMs",
             16LL,
             0LL,
             (__int64)&v2,
             4,
             0LL);
  v1 = 2000;
  if ( !(_DWORD)result )
  {
    v1 = v2;
  }
  CCommonRegistryData::OverlayDebounceTimeMs = v1;
  return result;
}
