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
  __int64 v8; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // r8
  char v11; // al
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 UserSessionState; // rax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-30h] BYREF
  _DWORD v24[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v25; // [rsp+38h] [rbp-18h]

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
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8);
        v10 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v10 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
        }
        v11 = UIPrivilegeIsolation::MeetsUIPIThreshold((v10 + 296) & -(__int64)(v10 != 0), 0x2000LL, -v10);
      }
      else
      {
        v24[1] = -1;
        LODWORD(v25) = 0;
        v24[0] = 0x2000;
        v19 = (_QWORD *)PsGetCurrentProcessWin32Process(v8);
        if ( !v19 || !*v19 )
        {
          goto LABEL_11;
        }
        v21 = PsGetCurrentProcessWin32Process(v20);
        if ( v21 )
        {
          v21 &= -(__int64)(*(_QWORD *)v21 != 0LL);
        }
        v11 = UIPrivilegeIsolation::CheckAccess(v21 + 296, (__int64)v24, 0LL);
      }
      if ( v11 )
      {
        v13 = PsGetCurrentProcessWin32Process(v12);
        v16 = v13;
        if ( v13 )
        {
          v15 = -*(_QWORD *)v13;
          v14 = -(__int64)(*(_QWORD *)v13 != 0LL);
          v16 = v14 & v13;
        }
        if ( *(_QWORD *)(*((_QWORD *)v7 + 2) + 464LL) == v16 )
        {
          UserSessionState = W32GetUserSessionState(v15, v14);
          LOBYTE(v24[0]) = 0;
          v25 = 0LL;
          ++*(_DWORD *)(UserSessionState + 58088);
          AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v24);
          v6 = (unsigned __int8)RegisterShell(v7);
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v24);
          zzzEndDeferWinEventNotify();
          goto LABEL_12;
        }
      }
LABEL_11:
      UserSetLastError(5);
LABEL_12:
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v17);
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
