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
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // r9
  unsigned __int64 ProcessInfo; // rax
  PVOID v12; // [rsp+30h] [rbp-58h] BYREF
  int v13; // [rsp+38h] [rbp-50h]
  char v14; // [rsp+44h] [rbp-44h]
  __int64 v15; // [rsp+48h] [rbp-40h]
  __int64 v16; // [rsp+60h] [rbp-28h]

  v2 = a2;
  EnterSharedCrit(0LL, 1LL);
  v4 = ValidateHwnd(a1);
  v7 = 0LL;
  v8 = v4;
  if ( v4 )
  {
    if ( (unsigned int)IsCurrentProcessDwm() )
    {
      CLockProcessByPid::CLockProcessByPid((__int64)&v12, v2, 0, v9, 1);
      if ( v13 >= 0 )
      {
        ProcessInfo = CLockProcessByPid::GetProcessInfo((CLockProcessByPid *)&v12);
        if ( ProcessInfo )
        {
          LOBYTE(v7) = GetDesktopView(ProcessInfo, *(_QWORD *)(v8 + 24)) != 0LL;
        }
        else
        {
          UserSetLastError(5);
        }
        CLockProcessByPid::~CLockProcessByPid((CLockProcessByPid *)&v12);
      }
      else
      {
        UserSetLastError(5);
        if ( v15 )
        {
          if ( (v14 & 8) != 0 )
          {
            *((_QWORD *)PtiCurrent() + 48) = v16;
          }
          CLockProcessByPid::_Cleanup(&v12);
        }
      }
    }
    else
    {
      UserSetLastError(5);
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
