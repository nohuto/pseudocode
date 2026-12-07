/*
 * XREFs of ?xxxSendPostedMessage@@YAXAEBUtagMSG@@PEAU1@@Z
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall xxxSendPostedMessage(const struct tagMSG *a1, struct tagMSG *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct tagWND *v6; // rsi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  ULONG_PTR *v11; // rax
  ULONG_PTR v12; // rcx
  ULONG_PTR *v13; // rdx
  __int64 v14; // rcx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+50h] [rbp-18h] BYREF

  *a2 = *a1;
  v6 = (struct tagWND *)ValidateHwnd((__int64)a1->hwnd);
  if ( v6 )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v5, v4);
    if ( CurrentThreadWin32Thread )
    {
      v8 = *CurrentThreadWin32Thread;
    }
    else
    {
      v8 = 0LL;
    }
    BugCheckParameter3[0] = *(_QWORD *)(v8 + 456);
    *(_QWORD *)(v8 + 456) = BugCheckParameter3;
    BugCheckParameter3[1] = (ULONG_PTR)v6;
    HMLockObject((__int64)v6);
    xxxSendTransformableMessageTimeout(v6, a1->message, 0, 0, 0LL, 1, 1);
    a2->wParam |= 0x80000000uLL;
    v11 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v10, v9);
    if ( v11 )
    {
      v12 = *v11;
    }
    else
    {
      v12 = 0LL;
    }
    v13 = *(ULONG_PTR **)(v12 + 456);
    if ( v13 != BugCheckParameter3 )
    {
      KeBugCheckEx(0x164u, 0x3BuLL, v12, (ULONG_PTR)BugCheckParameter3, 0LL);
    }
    *(_QWORD *)(v12 + 456) = *v13;
    v14 = v13[1];
    if ( v14 )
    {
      HMUnlockObject(v14);
    }
  }
}
