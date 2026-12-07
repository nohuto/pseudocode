/*
 * XREFs of NtUserAddClipboardFormatListener
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserAddClipboardFormatListener(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // r8
  __int64 v9; // rsi
  int v11; // ecx
  __int64 v12; // [rsp+20h] [rbp-18h] BYREF
  __int64 v13; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 0LL);
  v2 = ValidateReceivingHwnd(a1, 1);
  v5 = 0LL;
  v6 = v2;
  if ( !v2 )
  {
    goto LABEL_11;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4);
  v8 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v4 = -*(_QWORD *)CurrentProcessWin32Process;
    v3 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v8 = v3 & CurrentProcessWin32Process;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v6 + 16) + 464LL) != v8 )
  {
    v5 = 5LL;
    goto LABEL_11;
  }
  if ( (*(_DWORD *)(v6 + 380) & 0x800000) != 0 )
  {
    v11 = 87;
LABEL_13:
    UserSetLastError(v11);
    goto LABEL_11;
  }
  v3 = (__int64)CheckClipboardAccess(v4, v3);
  if ( !v3 )
  {
    goto LABEL_11;
  }
  if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 464LL) + 664LL) != v3 )
  {
    UserSetLastError(87);
    v11 = 0;
    goto LABEL_13;
  }
  v9 = v3 + 152;
  if ( *(_QWORD *)(v3 + 152) )
  {
    v13 = *(_QWORD *)(v3 + 152);
    v12 = v6 + 240;
    HMAssignmentLock((__int64)&v12, 0LL);
  }
  v12 = v9;
  v13 = v6;
  HMAssignmentLock((__int64)&v12, 0LL);
  *(_DWORD *)(v6 + 380) |= 0x800000u;
  v5 = 1LL;
LABEL_11:
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
