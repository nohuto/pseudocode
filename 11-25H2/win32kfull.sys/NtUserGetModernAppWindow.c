/*
 * XREFs of NtUserGetModernAppWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     UserSetLastError
 */

HWND NtUserGetModernAppWindow(HWND ShellFrame)
{
  __int64 v2; // rbx
  ULONG_PTR v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  ULONG_PTR v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  HWND v10; // rbx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v12; // rcx
  HWND *v14; // rbx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateReceivingHwnd((__int64)ShellFrame, 1);
  v6 = v3;
  if ( !v3 )
  {
    v10 = 0LL;
    goto LABEL_10;
  }
  BugCheckParameter3[0] = *(_QWORD *)(v2 + 456);
  *(_QWORD *)(v2 + 456) = BugCheckParameter3;
  BugCheckParameter3[1] = v3;
  HMLockObject(v3);
  v9 = *(_QWORD *)(v6 + 16);
  if ( v9 && *(_QWORD *)(v9 + 1680) == v6 )
  {
    v14 = *(HWND **)(v9 + 1688);
    if ( v14 )
    {
      v10 = *v14;
      goto LABEL_6;
    }
  }
  else
  {
    UserSetLastError(87);
  }
  v10 = 0LL;
LABEL_6:
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v8, v7);
  if ( CurrentThreadWin32Thread )
  {
    CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
  }
  v12 = CurrentThreadWin32Thread[57];
  if ( (ULONG_PTR *)v12 != BugCheckParameter3 )
  {
    KeBugCheckEx(0x164u, 0x3BuLL, (ULONG_PTR)CurrentThreadWin32Thread, (ULONG_PTR)BugCheckParameter3, 0LL);
  }
  CurrentThreadWin32Thread[57] = *(_QWORD *)v12;
  HMUnlockObject(*(_QWORD *)(v12 + 8));
LABEL_10:
  UserSessionSwitchLeaveCrit(v5, v4);
  return v10;
}
