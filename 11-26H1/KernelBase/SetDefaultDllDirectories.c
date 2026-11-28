/*
 * XREFs of SetDefaultDllDirectories @ 0x18010A010
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetDefaultDllDirectories(DWORD DirectoryFlags)
{
  int v1; // eax

  v1 = LdrSetDefaultDllDirectories(DirectoryFlags);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
