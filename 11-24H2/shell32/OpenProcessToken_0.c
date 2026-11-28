/*
 * XREFs of OpenProcessToken_0 @ 0x180237B72
 * Callers:
 *     LUAIsUserUACAdmin @ 0x1800F70B4 (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
