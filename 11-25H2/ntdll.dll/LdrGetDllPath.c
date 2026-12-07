/*
 * XREFs of LdrGetDllPath
 * Callers:
 *     <none>
 * Callees:
 *     LdrpGetDllPath
 */

NTSTATUS LdrGetDllPath(PCWSTR DllName, ULONG Flags, PWSTR *DllPath, PWSTR *SearchPaths)
{
  return LdrpGetDllPath(DllName, Flags, (const WCHAR **)DllPath, 0LL, 0LL, 0LL, SearchPaths);
}
