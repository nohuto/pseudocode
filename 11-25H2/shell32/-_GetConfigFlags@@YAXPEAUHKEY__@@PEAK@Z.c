/*
 * XREFs of ?_GetConfigFlags@@YAXPEAUHKEY__@@PEAK@Z @ 0x18008ECC4
 * Callers:
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x18008EB34 (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _GetConfigFlags(HKEY hKey, unsigned int *a2)
{
  *a2 = 0;
  if ( !RegQueryValueExW(hKey, L"NoExtension", 0LL, 0LL, 0LL, 0LL) )
    *a2 |= 1u;
  if ( !RegQueryValueExW(hKey, L"AllDrives", 0LL, 0LL, 0LL, 0LL) )
    *a2 |= 4u;
  if ( !RegQueryValueExW(hKey, L"DontRename", 0LL, 0LL, 0LL, 0LL) )
    *a2 |= 8u;
  if ( !RegQueryValueExW(hKey, L"BeforeSeparator", 0LL, 0LL, 0LL, 0LL) )
    *a2 |= 0x10u;
  if ( !RegQueryValueExW(hKey, L"IsFolder", 0LL, 0LL, 0LL, 0LL) )
    *a2 |= 0x20u;
  if ( !RegQueryValueExW(hKey, L"IsOptIn", 0LL, 0LL, 0LL, 0LL) )
    *a2 |= 0x80u;
  if ( !RegQueryValueExW(hKey, L"NoEmptyFile", 0LL, 0LL, 0LL, 0LL) )
    *a2 |= 0x100u;
}
