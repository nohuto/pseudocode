/*
 * XREFs of SdbOpenApphelpResourceFile
 * Callers:
 *     SdbpReadApphelpDisplayResources
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     memset_0
 *     SdbGetPathResourceDll
 */

HMODULE SdbOpenApphelpResourceFile()
{
  HMODULE Library; // rbx
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  DWORD LastError; // [rsp+28h] [rbp-230h]
  WCHAR LibFileName[264]; // [rsp+30h] [rbp-228h] BYREF

  Library = 0LL;
  memset_0(LibFileName, 0, 0x208uLL);
  if ( SdbGetPathResourceDll(LibFileName, v1, v2, v3) )
  {
    Library = LoadLibraryExW(LibFileName, 0LL, 2u);
    if ( !Library )
    {
      LastError = GetLastError();
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbOpenApphelpResourceFile",
        265LL,
        (__int64)"Failed to open the Apphelp resource file %ws [Gle=%u]",
        0LL,
        LastError);
    }
  }
  else
  {
    AslLogCallPrintf(1LL, (__int64)"SdbOpenApphelpResourceFile", 254LL, (__int64)"SdbGetPathResourceDll failed.");
  }
  return Library;
}
