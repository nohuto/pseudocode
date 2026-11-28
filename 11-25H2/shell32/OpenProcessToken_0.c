/*
 * XREFs of OpenProcessToken_0 @ 0x18023445E
 * Callers:
 *     LUAIsUserUACAdmin @ 0x18007E638 (LUAIsUserUACAdmin.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall OpenProcessToken_0(HANDLE ProcessHandle, DWORD DesiredAccess, PHANDLE TokenHandle)
{
  return OpenProcessToken(ProcessHandle, DesiredAccess, TokenHandle);
}
