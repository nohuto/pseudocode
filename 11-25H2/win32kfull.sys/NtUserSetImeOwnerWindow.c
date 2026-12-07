/*
 * XREFs of NtUserSetImeOwnerWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?ImeCheckTopmost@@YAXPEAUtagWND@@@Z
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     ?zzzImeSetFutureOwner@@YAXPEAUtagWND@@0@Z
 *     ?zzzImeSetOwnerWindow@@YAXPEAUtagWND@@0@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetImeOwnerWindow(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdi
  struct tagWND *v9; // rsi
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rbp
  __int16 *v13; // rcx
  __int16 v14; // bx
  __int64 v15; // rdx

  EnterCrit(0LL, 0LL);
  v4 = ValidateReceivingHwnd(a1, 1);
  v7 = 0LL;
  v8 = v4;
  if ( v4 )
  {
    if ( (**(_DWORD **)(W32GetUserSessionState(v6, v5) + 21056) & 4) == 0 )
    {
      UserSetLastError(120);
      goto LABEL_19;
    }
    v6 = *(_WORD *)(*(_QWORD *)(v8 + 40) + 42LL) & 0x2FFF;
    if ( (_DWORD)v6 != 681 )
    {
      goto LABEL_19;
    }
    if ( a2 )
    {
      v9 = (struct tagWND *)ValidateHwnd(a2);
      if ( !v9 )
      {
        goto LABEL_19;
      }
    }
    else
    {
      v9 = 0LL;
    }
    UserSessionState = W32GetUserSessionState(v6, v5);
    ++*(_DWORD *)(UserSessionState + 58088);
    if ( v9 )
    {
      goto LABEL_15;
    }
    v12 = *(_QWORD *)(v8 + 16);
    v9 = *(struct tagWND **)(*(_QWORD *)(v12 + 472) + 144LL);
    if ( !v9 )
    {
      goto LABEL_16;
    }
    if ( v9 == *(struct tagWND **)(v8 + 120) )
    {
LABEL_18:
      zzzEndDeferWinEventNotify();
      v7 = 1LL;
      goto LABEL_19;
    }
    v13 = *(__int16 **)(*((_QWORD *)v9 + 17) + 8LL);
    v14 = *v13;
    if ( v14 != *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v13, v11) + 21056) + 898LL)
      && (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)v9 + 17) + 8LL) + 10LL) & 1) == 0
      && v12 == *((_QWORD *)v9 + 2) )
    {
LABEL_15:
      zzzImeSetOwnerWindow((struct tagWND *)v8, v9);
    }
    else
    {
LABEL_16:
      zzzImeSetFutureOwner((struct tagWND *)v8, *(struct tagWND **)(v8 + 120));
    }
    ImeCheckTopmost((struct tagWND **)v8, v15);
    goto LABEL_18;
  }
LABEL_19:
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
