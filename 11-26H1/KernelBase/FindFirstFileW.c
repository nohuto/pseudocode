/*
 * XREFs of FindFirstFileW @ 0x18007E160
 * Callers:
 *     <none>
 * Callees:
 *     InternalFindFirstFileExW @ 0x18007E1E0 (InternalFindFirstFileExW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x18013289C (IsBrokeredCreateDirectoryWPresent.c)
 */

HANDLE __stdcall FindFirstFileW(LPCWSTR lpFileName, LPWIN32_FIND_DATAW lpFindFileData)
{
  HANDLE result; // rax
  int v3; // [rsp+20h] [rbp-18h]

  result = (HANDLE)InternalFindFirstFileExW(lpFileName, v3, 0);
  if ( result == (HANDLE)-1LL )
  {
    IsBrokeredCreateDirectoryWPresent();
    return (HANDLE)-1LL;
  }
  return result;
}
