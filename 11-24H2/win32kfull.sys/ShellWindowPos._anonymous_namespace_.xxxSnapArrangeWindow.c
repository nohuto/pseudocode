/*
 * XREFs of ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow
 * Callers:
 *     ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?NotifyPosAndStateApplied@ShellWindowPos@@YAXPEBUtagWND@@W4TRACKED_WINDOW_STATE@@AEBUtagRECT@@K@Z
 *     ?xxxInterceptInsertAfter@WindowActions@@YAXPEAUtagWND@@PEAUHWND__@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     __security_check_cookie
 *     HMValidateHandleNoSecure
 *     xxxSetWindowPos
 */

void __fastcall ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow(struct tagWND *a1, struct tagRECT *a2)
{
  __int64 v4; // rdx
  __int128 *v5; // rcx
  unsigned int v6; // r9d
  int v7; // edx
  int v8; // r8d
  bool v9; // zf
  __int64 v10; // rcx
  __int64 v11; // rax
  HWND v12; // r8
  char v13; // bl
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  __int64 v16; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-48h] BYREF
  __int128 v18; // [rsp+50h] [rbp-38h] BYREF

  if ( IsRectEmptyInl(a2) )
  {
    v10 = *(_QWORD *)(v4 + 16);
    if ( v10 )
    {
      LOBYTE(v4) = 1;
      v11 = HMValidateHandleNoSecure(v10, v4);
      if ( v11 )
      {
        if ( (*((_DWORD *)a1 + 96) & 0x10) != 0 )
        {
          WindowActions::xxxInterceptInsertAfter(a1, *(struct tagWND **)&a2[1].left, v12);
        }
        else
        {
          v13 = *(_BYTE *)(*(_QWORD *)(v11 + 40) + 24LL);
          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v11);
          UserSessionState = W32GetUserSessionState(v14);
          *((_QWORD *)&v18 + 1) = 0LL;
          LOBYTE(v18) = 0;
          ++*(_DWORD *)(UserSessionState + 58088);
          AtomicExecutionCheck::Arm((AtomicExecutionCheck *)&v18);
          xxxSetWindowPos(a1, 0, 0, ((~v13 & 8) << 18) | 0x62413);
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v18);
          zzzEndDeferWinEventNotify();
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v16);
        }
      }
    }
    else
    {
      xxxSetForegroundWindowWithOptions(a1, 31LL, 0LL);
    }
    if ( (a2[1].bottom & 0x20) == 0 )
    {
      ShellWindowPos::NotifyPosAndStateApplied(a1, 3, a2, a2[2].left);
    }
  }
  else
  {
    v6 = *((_DWORD *)v5 + 8);
    v7 = (*(_DWORD *)(v4 + 28) >> 4) & 1;
    v8 = v7 | 2;
    v9 = (*((_BYTE *)v5 + 28) & 1) == 0;
    v18 = *v5;
    if ( v9 )
    {
      v8 = v7;
    }
    WindowArrangement::xxxSetSnapArrangementPos((__int64)a1, (__int64)&v18, v8, v6);
  }
}
