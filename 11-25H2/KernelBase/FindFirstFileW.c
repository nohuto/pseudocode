/*
 * XREFs of FindFirstFileW @ 0x18005A9D0
 * Callers:
 *     <none>
 * Callees:
 *     InternalFindFirstFileExW @ 0x18005AA50 (InternalFindFirstFileExW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C94 (IsBrokeredCreateDirectoryWPresent.c)
 */

HANDLE __stdcall FindFirstFileW(LPCWSTR lpFileName, LPWIN32_FIND_DATAW lpFindFileData)
{
  __int64 v2; // rcx
  void *FirstFile; // rbx
  int v5; // [rsp+20h] [rbp-18h]

  FirstFile = (void *)InternalFindFirstFileExW(lpFileName, v5, 0);
  if ( FirstFile == (void *)-1LL )
    IsBrokeredCreateDirectoryWPresent(v2);
  return FirstFile;
}
