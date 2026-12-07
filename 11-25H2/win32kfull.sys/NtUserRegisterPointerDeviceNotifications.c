/*
 * XREFs of NtUserRegisterPointerDeviceNotifications
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _RegisterPointerDeviceNotifications
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     UserSetLastError
 */

__int64 __fastcall NtUserRegisterPointerDeviceNotifications(__int64 a1, unsigned int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // r8
  struct tagTHREADINFO *v11; // rax
  char v12; // al
  struct tagTHREADINFO *v13; // rax
  struct tagTHREADINFO *v14; // rax
  _DWORD v16[4]; // [rsp+20h] [rbp-28h] BYREF

  EnterCrit(0LL, 0LL);
  v4 = ValidateHwnd(a1);
  v7 = 0;
  v8 = v4;
  if ( v4 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
    v10 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v6 = -*(_QWORD *)CurrentProcessWin32Process;
      v5 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v10 = v5 & CurrentProcessWin32Process;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v8 + 16) + 464LL) == v10 )
    {
      if ( !a2
        || (!(unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline()
          ? (v16[1] = -1,
             v16[2] = 0,
             v16[0] = 0x2000,
             v14 = PtiCurrent(),
             v12 = UIPrivilegeIsolation::CheckAccess(*((_QWORD *)v14 + 58) + 296LL, (__int64)v16, 0LL))
          : (v11 = PtiCurrent(),
             v12 = UIPrivilegeIsolation::MeetsUIPIThreshold(
                     (*((_QWORD *)v11 + 58) + 296LL) & -(__int64)(*((_QWORD *)v11 + 58) != 0LL),
                     0x2000LL)),
            v12) )
      {
        v7 = RegisterPointerDeviceNotifications(v8, a2);
      }
      else
      {
        v13 = PtiCurrent();
        EtwTraceUIPISystemError(*((_QWORD *)v13 + 58), 0LL, 9LL);
        UserSetLastError(5);
      }
    }
    else
    {
      v7 = 5;
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
