/*
 * XREFs of NtUserSetWindowLongPtr
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?xxxSetWindowLongPtr@@YA_KPEAUtagWND@@H_KHH@Z
 *     DesktopVerifyHeapRange
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetWindowLongPtr(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  __int64 v8; // rbx
  ULONG_PTR v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  ULONG_PTR v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  ULONG_PTR *CurrentThreadWin32Thread; // rax
  ULONG_PTR v19; // rcx
  __int64 v20; // rdx
  __int64 v22; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v8 = EnterCrit(0LL, 0LL);
  v9 = ValidateHwndEx(a1, 1LL, 1LL);
  v12 = v9;
  if ( v9 )
  {
    BugCheckParameter3[0] = *(_QWORD *)(v8 + 456);
    *(_QWORD *)(v8 + 456) = BugCheckParameter3;
    BugCheckParameter3[1] = v9;
    HMLockObject(v9);
    if ( (unsigned int)PsGetWin32KFilterSet(v14, v13) == 5 )
    {
      if ( a2 != -21 )
      {
        v15 = 0LL;
        UserSetLastError(87);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v22);
        goto LABEL_7;
      }
      DesktopVerifyHeapRange(*(_QWORD *)(v12 + 24), *(_QWORD *)(v12 + 40), 360LL);
    }
    v15 = xxxSetWindowLongPtr((struct tagWND *)v12, a2, a3, a4, 1);
    CurrentThreadWin32Thread = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v17, v16);
    if ( CurrentThreadWin32Thread )
    {
      v19 = *CurrentThreadWin32Thread;
    }
    else
    {
      v19 = 0LL;
    }
    v20 = *(_QWORD *)(v19 + 456);
    if ( (ULONG_PTR *)v20 != BugCheckParameter3 )
    {
      KeBugCheckEx(0x164u, 0x3BuLL, v19, (ULONG_PTR)BugCheckParameter3, 0LL);
    }
    *(_QWORD *)(v19 + 456) = *(_QWORD *)v20;
    HMUnlockObject(*(_QWORD *)(v20 + 8));
  }
  else
  {
    v15 = 0LL;
  }
LABEL_7:
  UserSessionSwitchLeaveCrit(v11, v10);
  return v15;
}
