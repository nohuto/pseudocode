/*
 * XREFs of ?IsValid@CProcessAsPid@@QEBA_NXZ
 * Callers:
 *     ?Boost@CShellForegroundBoost@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?PushForegroundPolicy@CForegroundLaunch@@QEAAXPEAU_EPROCESS@@UtagProcessLaunchPolicy@@@Z
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?_IsValid@CProcessAsPid@@AEBA_NAEBVCLockProcessByPid@@@Z
 */

char __fastcall CProcessAsPid::IsValid(CProcessAsPid *this, __int64 a2, __int64 a3, __int64 a4)
{
  char IsValid; // bl
  __int64 v7; // rdx
  _BYTE v8[88]; // [rsp+30h] [rbp-58h] BYREF

  if ( !*(_QWORD *)this )
  {
    return 0;
  }
  CLockProcessByPid::CLockProcessByPid((__int64)v8, *(_QWORD *)this, 0, a4, 1);
  IsValid = CProcessAsPid::_IsValid(this, (const struct CLockProcessByPid *)v8);
  CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v8, v7);
  return IsValid;
}
