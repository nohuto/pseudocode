/*
 * XREFs of CreateProcessW @ 0x1800AB1D0
 * Callers:
 *     <none>
 * Callees:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 */

BOOL __stdcall CreateProcessW(
        LPCWSTR lpApplicationName,
        LPWSTR lpCommandLine,
        LPSECURITY_ATTRIBUTES lpProcessAttributes,
        LPSECURITY_ATTRIBUTES lpThreadAttributes,
        BOOL bInheritHandles,
        DWORD dwCreationFlags,
        LPVOID lpEnvironment,
        LPCWSTR lpCurrentDirectory,
        LPSTARTUPINFOW lpStartupInfo,
        LPPROCESS_INFORMATION lpProcessInformation)
{
  return CreateProcessInternalW(
           0,
           (int)lpApplicationName,
           (int)lpCommandLine,
           (int)lpProcessAttributes,
           (__int64)lpThreadAttributes,
           bInheritHandles,
           dwCreationFlags,
           (__int64)lpEnvironment,
           (PWSTR)lpCurrentDirectory,
           (__int64)lpStartupInfo,
           (__int64)lpProcessInformation);
}
