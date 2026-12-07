/*
 * XREFs of ?GetProcessInfo@CProcessAsPid@@QEBAPEAUtagPROCESSINFO@@XZ
 * Callers:
 *     ?ApplyForegroundPolicy@CForegroundLaunch@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?Boost@CShellForegroundBoost@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?DeBoost@CShellForegroundBoost@@QEAAXPEAUtagPROCESSINFO@@@Z
 *     ?DeBoostAll@CShellForegroundBoost@@QEAAXXZ
 *     ?DeBoostIfTime@CShellForegroundBoost@@QEAAX_J@Z
 *     ?OnDaemonTimer@CForegroundLaunch@@QEAAXXZ
 *     ?OnDaemonTimerRateChanged@CForegroundLaunch@@QEAAX_N@Z
 *     ?OnFirstActivationAttempted@CForegroundLaunch@@QEAAXXZ
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?_Cleanup@CLockProcessByPid@@AEAAXXZ
 *     ?_IsValid@CProcessAsPid@@AEBA_NAEBVCLockProcessByPid@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

unsigned __int64 __fastcall CProcessAsPid::GetProcessInfo(CProcessAsPid *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  unsigned __int64 result; // rax
  struct tagTHREADINFO *v9; // rax
  PVOID v10[2]; // [rsp+30h] [rbp-58h] BYREF
  char v11; // [rsp+44h] [rbp-44h]
  __int64 v12; // [rsp+48h] [rbp-40h]
  __int64 v13; // [rsp+60h] [rbp-28h]

  if ( !*(_QWORD *)this )
  {
    return 0LL;
  }
  CLockProcessByPid::CLockProcessByPid((__int64)v10, *(_QWORD *)this, 0, a4, 1);
  if ( !CProcessAsPid::_IsValid(this, (const struct CLockProcessByPid *)v10) )
  {
    if ( v12 )
    {
      if ( (v11 & 8) != 0 )
      {
        v9 = PtiCurrent(v6, v5);
        *((_QWORD *)v9 + 48) = v13;
      }
      CLockProcessByPid::_Cleanup(v10);
    }
    return 0LL;
  }
  v7 = v12;
  CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)v10, v5);
  if ( !v7 )
  {
    return 0LL;
  }
  result = PsGetProcessWin32Process(v7);
  if ( result )
  {
    result &= -(__int64)(*(_QWORD *)result != 0LL);
  }
  return result;
}
