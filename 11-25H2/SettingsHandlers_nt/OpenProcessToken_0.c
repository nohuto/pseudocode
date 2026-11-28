/*
 * XREFs of OpenProcessToken_0 @ 0x18005ECA2
 * Callers:
 *     LUAIsUserUACAdmin @ 0x1802C6244 (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
