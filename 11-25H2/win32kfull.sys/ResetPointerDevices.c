/*
 * XREFs of ?ResetPointerDevices@@YAXW4ResetPointerDevicesStrategy@@@Z
 * Callers:
 *     EditionPrepareHidForInputThreadMigration
 *     xxxSwitchDesktop
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall ResetPointerDevices(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 UserSessionState; // rax
  NTSTATUS result; // eax
  HANDLE Handle; // [rsp+38h] [rbp+10h] BYREF

  Handle = 0LL;
  v2 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  result = CHidInput::GetKernelHandleToRimObj(*(_QWORD *)(UserSessionState + 17896), (__int64)&Handle);
  if ( result >= 0 )
  {
    RIMResetPointerDevices((__int64)Handle, v2);
    return ZwClose(Handle);
  }
  return result;
}
