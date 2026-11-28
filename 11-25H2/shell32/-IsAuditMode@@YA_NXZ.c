/*
 * XREFs of ?IsAuditMode@@YA_NXZ @ 0x18018E820
 * Callers:
 *     ?LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z @ 0x18021CCFC (-LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z.c)
 * Callees:
 *     RegExists @ 0x18018E8E0 (RegExists.c)
 *     RegGetDword @ 0x1805AC0F4 (RegGetDword.c)
 */

char IsAuditMode(void)
{
  char v0; // bl
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  if ( (unsigned int)RegExists(-2147483646LL, L"System\\Setup\\Status", L"AuditBoot")
    && (unsigned int)RegGetDword(-2147483646LL, L"System\\Setup\\Status") )
  {
    return 1;
  }
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\Setup\\Status\\AuditBootVolatile", 0, 0x20019u, &hKey) && hKey )
  {
    RegCloseKey(hKey);
    SetLastError(0);
    return 1;
  }
  SetLastError(0);
  return v0;
}
