/*
 * XREFs of OpenProcessToken_0 @ 0x18000DFC9
 * Callers:
 *     LUAIsUserUACAdmin @ 0x180274708 (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
