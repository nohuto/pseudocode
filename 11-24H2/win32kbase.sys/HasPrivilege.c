/*
 * XREFs of HasPrivilege
 * Callers:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     _RegisterLogonProcess
 *     HasTcbPrivilege
 * Callees:
 *     __security_check_cookie
 *     IsPrivileged
 */

bool __fastcall HasPrivilege(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _KPROCESS *CurrentProcess; // rax
  _PRIVILEGE_SET RequiredPrivileges; // [rsp+28h] [rbp-30h] BYREF

  RequiredPrivileges.Privilege[0].Attributes = 0;
  RequiredPrivileges.PrivilegeCount = 1;
  RequiredPrivileges.Control = 1;
  RequiredPrivileges.Privilege[0].Luid = (LUID)(int)a1;
  CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(a1, a2, a3, a4);
  return IsPrivileged(CurrentProcess, 0LL, &RequiredPrivileges);
}
