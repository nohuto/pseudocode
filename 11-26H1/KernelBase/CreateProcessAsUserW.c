/*
 * XREFs of CreateProcessAsUserW @ 0x1800AB250
 * Callers:
 *     <none>
 * Callees:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 */

BOOL __stdcall CreateProcessAsUserW(
        HANDLE hToken,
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
           (int)hToken,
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
