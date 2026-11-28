/*
 * XREFs of SHCreatePropSheetExtArray @ 0x1802CEDC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HPSXA __stdcall SHCreatePropSheetExtArray(HKEY hKey, PCWSTR pszSubKey, UINT max_iface)
{
  return (HPSXA)SHCreatePropSheetExtArrayEx(hKey, pszSubKey);
}
