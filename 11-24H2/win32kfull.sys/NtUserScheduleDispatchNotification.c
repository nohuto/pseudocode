/*
 * XREFs of NtUserScheduleDispatchNotification
 * Callers:
 *     <none>
 * Callees:
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     _ScheduleDispatchNotification
 */

LOGICAL NtUserScheduleDispatchNotification(HWND hwnd)
{
  __int64 v2; // rbx
  ULONG_PTR v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct tagWND *v6; // rdi
  LOGICAL v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  ULONG_PTR *CurrentThreadWin32Thread; // rax
  ULONG_PTR v11; // rcx
  __int64 v12; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateReceivingHwnd((__int64)hwnd, 0);
  v6 = (struct tagWND *)v3;
  if ( v3 )
  {
    BugCheckParameter3[0] = *(_QWORD *)(v2 + 456);
    *(_QWORD *)(v2 + 456) = BugCheckParameter3;
    BugCheckParameter3[1] = v3;
    HMLockObject(v3);
    v7 = ScheduleDispatchNotification(v6);
    CurrentThreadWin32Thread = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v9, v8);
    if ( CurrentThreadWin32Thread )
    {
      v11 = *CurrentThreadWin32Thread;
    }
    else
    {
      v11 = 0LL;
    }
    v12 = *(_QWORD *)(v11 + 456);
    if ( (ULONG_PTR *)v12 != BugCheckParameter3 )
    {
      KeBugCheckEx(0x164u, 0x3BuLL, v11, (ULONG_PTR)BugCheckParameter3, 0LL);
    }
    *(_QWORD *)(v11 + 456) = *(_QWORD *)v12;
    HMUnlockObject(*(_QWORD *)(v12 + 8));
  }
  else
  {
    v7 = 0;
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v7;
}
