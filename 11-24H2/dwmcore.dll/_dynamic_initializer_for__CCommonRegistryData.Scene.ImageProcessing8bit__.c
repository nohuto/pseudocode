/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::Scene::ImageProcessing8bit__
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__CCommonRegistryData::Scene::ImageProcessing8bit__()
{
  bool v0; // bl
  __int64 result; // rax
  int v2; // [rsp+50h] [rbp+8h] BYREF

  v0 = 0;
  v2 = 0;
  result = GetPersistedRegistryValueW(
             (__int64)L"DWMSceneSwitches",
             (__int64)L"Software\\Microsoft\\Windows\\Dwm\\Scene",
             (__int64)L"ImageProcessing8bit",
             16LL,
             0LL,
             (__int64)&v2,
             4,
             0LL);
  if ( !(_DWORD)result )
  {
    v0 = v2 != 0;
  }
  CCommonRegistryData::Scene::ImageProcessing8bit = v0;
  return result;
}
