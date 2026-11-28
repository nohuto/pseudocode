/*
 * XREFs of RegDeleteKeyValueA @ 0x1800E4780
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalA @ 0x18003D550 (RegOpenKeyExInternalA.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegDeleteValueA @ 0x1800E47F0 (RegDeleteValueA.c)
 */

LSTATUS __stdcall RegDeleteKeyValueA(HKEY hKey, LPCSTR lpSubKey, LPCSTR lpValueName)
{
  LSTATUS v4; // ebx
  HKEY hKeya; // [rsp+58h] [rbp+20h] BYREF

  hKeya = 0LL;
  v4 = RegOpenKeyExInternalA(hKey, lpSubKey, 0, 2u, (PHANDLE)&hKeya, 0LL);
  if ( !v4 )
  {
    v4 = RegDeleteValueA(hKeya, lpValueName);
    RegCloseKey(hKeya);
  }
  return v4;
}
