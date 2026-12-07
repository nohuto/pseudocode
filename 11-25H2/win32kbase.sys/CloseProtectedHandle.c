/*
 * XREFs of CloseProtectedHandle
 * Callers:
 *     DestroyProcessInfo
 *     xxxCreateThreadInfo
 * Callees:
 *     SetHandleFlag
 */

NTSTATUS __fastcall CloseProtectedHandle(HANDLE Handle)
{
  if ( !Handle )
  {
    return 0;
  }
  SetHandleFlag((__int64)Handle, 1LL, 0);
  return ObCloseHandle(Handle, 1);
}
