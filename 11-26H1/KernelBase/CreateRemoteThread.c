/*
 * XREFs of CreateRemoteThread @ 0x18018CA60
 * Callers:
 *     <none>
 * Callees:
 *     CreateRemoteThreadEx @ 0x1800CCC90 (CreateRemoteThreadEx.c)
 */

HANDLE __stdcall CreateRemoteThread(
        HANDLE hProcess,
        LPSECURITY_ATTRIBUTES lpThreadAttributes,
        SIZE_T dwStackSize,
        LPTHREAD_START_ROUTINE lpStartAddress,
        LPVOID lpParameter,
        DWORD dwCreationFlags,
        LPDWORD lpThreadId)
{
  return CreateRemoteThreadEx(
           hProcess,
           lpThreadAttributes,
           dwStackSize,
           lpStartAddress,
           lpParameter,
           dwCreationFlags & 0x10004,
           0LL,
           lpThreadId);
}
