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

void __fastcall ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow(WindowActions *this, struct tagRECT *a2)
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
  __int64 v13; // rbp
  char v14; // bl
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 UserSessionState; // rax
  __int64 v18; // rdx
  RECT BugCheckParameter3; // [rsp+40h] [rbp-48h] BYREF
  __int128 v20; // [rsp+50h] [rbp-38h] BYREF

  if ( IsRectEmptyInl(a2) )
  {
    v10 = *(_QWORD *)(v4 + 16);
    if ( v10 )
    {
      v11 = HMValidateHandleNoSecure(v10, 1);
      v13 = v11;
      if ( v11 )
      {
        if ( (*((_DWORD *)this + 96) & 0x10) != 0 )
        {
          WindowActions::xxxInterceptInsertAfter(this, *(struct tagWND **)&a2[1].left, v12);
        }
        else
        {
          v14 = *(_BYTE *)(*(_QWORD *)(v11 + 40) + 24LL);
          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&BugCheckParameter3, v11);
          UserSessionState = W32GetUserSessionState(v16, v15);
          *((_QWORD *)&v20 + 1) = 0LL;
          LOBYTE(v20) = 0;
          ++*(_DWORD *)(UserSessionState + 58088);
          AtomicExecutionCheck::Arm((AtomicExecutionCheck *)&v20);
          xxxSetWindowPos(this, v13, 0, 0, 0, 0, ((~v14 & 8) << 18) | 0x62413);
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v20);
          zzzEndDeferWinEventNotify();
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v18);
        }
      }
    }
    else
    {
      xxxSetForegroundWindowWithOptions((__int64)this, 31LL, 0, 0);
    }
    if ( (a2[1].bottom & 0x20) == 0 )
    {
      ShellWindowPos::NotifyPosAndStateApplied(this, 3, a2, a2[2].left);
    }
  }
  else
  {
    v6 = *((_DWORD *)v5 + 8);
    v7 = (*(_DWORD *)(v4 + 28) >> 4) & 1;
    v8 = v7 | 2;
    v9 = (*((_BYTE *)v5 + 28) & 1) == 0;
    v20 = *v5;
    if ( v9 )
    {
      v8 = v7;
    }
    WindowArrangement::xxxSetSnapArrangementPos((__int64)this, (__int64)&v20, v8, v6);
  }
}
