/*
 * XREFs of ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z
 * Callers:
 *     ?RegisterForNotifications@ThemeAppModelWrapper@@AEAAJXZ
 * Callees:
 *     RegOpenKeyExW_0
 */

LSTATUS __fastcall Common::RegistryKey::Open(PHKEY phkResult, HKEY a2, const unsigned __int16 *a3)
{
  HKEY v5; // rcx
  LSTATUS result; // eax

  v5 = *phkResult;
  if ( (unsigned __int64)v5 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    RegCloseKey(v5);
  }
  *phkResult = 0LL;
  result = RegOpenKeyExW_0(HKEY_LOCAL_MACHINE, a3, 0, 0x20019u, phkResult);
  if ( result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
