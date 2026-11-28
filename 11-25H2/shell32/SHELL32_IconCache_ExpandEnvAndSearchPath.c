/*
 * XREFs of SHELL32_IconCache_ExpandEnvAndSearchPath @ 0x1801452B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

DWORD __fastcall SHELL32_IconCache_ExpandEnvAndSearchPath(__int64 a1, WCHAR *a2, DWORD a3)
{
  WCHAR FileName[264]; // [rsp+30h] [rbp-228h] BYREF

  SHExpandEnvironmentStringsW(a1, FileName, 260LL);
  return SearchPathW(0LL, FileName, 0LL, a3, a2, 0LL);
}
