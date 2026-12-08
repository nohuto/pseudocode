/*
 * XREFs of NtUserSetShellWindowEx
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?RegisterShell@@YA_NPEAUtagWND@@@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     __security_check_cookie
 *     Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetShellWindowEx(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdi
  struct tagWND *v7; // rsi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // r8
  char v10; // al
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  _QWORD *v17; // rax
  __int64 v18; // rax
  __int64 UserSessionState; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v21[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v22; // [rsp+38h] [rbp-18h]

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateHwnd(a1);
  v6 = 0LL;
  v7 = (struct tagWND *)v3;
  if ( v3 )
  {
    v5 = *(_QWORD *)(v3 + 40);
    v4 = (*(_WORD *)(v5 + 42) & 0x2FFFu) - 669;
    if ( (v4 & 0xFFFFFFFD) != 0 )
    {
      Win32HM_LockIntoThread<0>(v2, v3, BugCheckParameter3);
      if ( (unsigned int)Feature_UIPIModernization__private_IsEnabledDeviceUsageNoInline() )
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
        v9 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v9 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
        }
        v10 = UIPrivilegeIsolation::MeetsUIPIThreshold((v9 + 296) & -(__int64)(v9 != 0), 0x2000LL, -v9);
      }
      else
      {
        v21[1] = -1;
        LODWORD(v22) = 0;
        v21[0] = 0x2000;
        v17 = (_QWORD *)PsGetCurrentProcessWin32Process();
        if ( !v17 || !*v17 )
        {
          goto LABEL_11;
        }
        v18 = PsGetCurrentProcessWin32Process();
        if ( v18 )
        {
          v18 &= -(__int64)(*(_QWORD *)v18 != 0LL);
        }
        v10 = UIPrivilegeIsolation::CheckAccess(v18 + 296, (__int64)v21, 0LL);
      }
      if ( v10 )
      {
        v11 = PsGetCurrentProcessWin32Process();
        v14 = v11;
        if ( v11 )
        {
          v13 = -*(_QWORD *)v11;
          v12 = -(__int64)(*(_QWORD *)v11 != 0LL);
          v14 = v12 & v11;
        }
        if ( *(_QWORD *)(*((_QWORD *)v7 + 2) + 464LL) == v14 )
        {
          UserSessionState = W32GetUserSessionState(v13, v12);
          LOBYTE(v21[0]) = 0;
          v22 = 0LL;
          ++*(_DWORD *)(UserSessionState + 58088);
          AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v21);
          v6 = (unsigned __int8)RegisterShell(v7);
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v21);
          zzzEndDeferWinEventNotify();
          goto LABEL_12;
        }
      }
LABEL_11:
      UserSetLastError(5);
LABEL_12:
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v15);
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
