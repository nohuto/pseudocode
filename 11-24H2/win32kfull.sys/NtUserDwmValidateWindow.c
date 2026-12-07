/*
 * XREFs of NtUserDwmValidateWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLockProcessByPid@@QEAA@PEAXKKW4LockProcessOptions@@_K@Z
 *     ??1CLockProcessByPid@@QEAA@XZ
 *     ?_Cleanup@CLockProcessByPid@@AEAAXXZ
 *     ?GetProcessInfo@CLockProcessByPid@@QEBAPEAUtagPROCESSINFO@@XZ
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GetDesktopView
 *     UserSetLastError
 */

__int64 __fastcall NtUserDwmValidateWindow(__int64 a1, int a2)
{
  __int64 v2; // rsi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rbx
  __int64 v10; // rdi
  __int64 v11; // r9
  struct tagTHREADINFO *v12; // rax
  unsigned __int64 ProcessInfo; // rax
  __int64 v14; // rdx
  PVOID v16; // [rsp+30h] [rbp-58h] BYREF
  int v17; // [rsp+38h] [rbp-50h]
  char v18; // [rsp+44h] [rbp-44h]
  __int64 v19; // [rsp+48h] [rbp-40h]
  __int64 v20; // [rsp+60h] [rbp-28h]

  v2 = a2;
  EnterSharedCrit(0LL, 1LL);
  v4 = ValidateHwnd(a1);
  v9 = 0LL;
  v10 = v4;
  if ( v4 )
  {
    if ( (unsigned int)IsCurrentProcessDwm(v6, v5, v7, v8) )
    {
      CLockProcessByPid::CLockProcessByPid((__int64)&v16, v2, 0, v11, 1);
      if ( v17 >= 0 )
      {
        ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)&v16);
        if ( ProcessInfo )
        {
          LOBYTE(v9) = GetDesktopView(ProcessInfo, *(_QWORD *)(v10 + 24)) != 0LL;
        }
        else
        {
          UserSetLastError(5);
        }
        CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)&v16, v14);
      }
      else
      {
        UserSetLastError(5);
        if ( v19 )
        {
          if ( (v18 & 8) != 0 )
          {
            v12 = PtiCurrent(v6, v5);
            *((_QWORD *)v12 + 48) = v20;
          }
          CLockProcessByPid::_Cleanup(&v16);
        }
      }
    }
    else
    {
      UserSetLastError(5);
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v9;
}
