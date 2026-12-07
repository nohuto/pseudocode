/*
 * XREFs of NtUserEnableMouseInPointerForWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserEnableMouseInPointerForWindow(__int64 a1, int a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // rdx
  __int64 CurrentProcessWin32Process; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateReceivingHwnd(a1, 0);
  v8 = 0LL;
  v9 = v5;
  if ( !v5 )
  {
    goto LABEL_2;
  }
  Win32HM_LockIntoThread<0>(v4, v5, BugCheckParameter3);
  if ( (a2 != 0) != a2 )
  {
    goto LABEL_13;
  }
  if ( !a2 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
    if ( CurrentProcessWin32Process )
    {
      v11 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      CurrentProcessWin32Process &= v11;
    }
    if ( (*(_BYTE *)(CurrentProcessWin32Process + 808) & 0x30) == 0x10 )
    {
LABEL_13:
      v14 = 87;
      goto LABEL_11;
    }
  }
  if ( *(_QWORD *)(v9 + 16) != v4
    || (v13 = *(_DWORD *)(v9 + 384), (v13 & 8) != 0) && a2 != ((*(_DWORD *)(v9 + 380) >> 3) & 1) )
  {
    v14 = 5;
LABEL_11:
    UserSetLastError(v14);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v15);
    goto LABEL_2;
  }
  if ( a2 )
  {
    *(_DWORD *)(v9 + 380) |= 8u;
  }
  else
  {
    *(_DWORD *)(v9 + 380) &= ~8u;
  }
  *(_DWORD *)(v9 + 384) = v13 | 8;
  *(_QWORD *)(v4 + 1376) |= 0x4000000uLL;
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v11);
  v8 = 1LL;
LABEL_2:
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
