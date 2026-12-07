/*
 * XREFs of NtUserNavigateFocus
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?CompositeAppHasForeground@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?IsPwndComponentWebview@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxForceForegroundWindowNoRestoreFocus@@YA_NPEAUtagWND@@W4SetForegroundBehaviors@@@Z
 *     _GetTopLevelWindow
 *     UserSetLastError
 *     xxxSendNotifyMessage
 */

__int64 __fastcall NtUserNavigateFocus(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rbp
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  struct _LARGE_STRING **TopLevelWindow; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  ULONG_PTR v24[2]; // [rsp+30h] [rbp-28h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 1LL);
  v3 = ValidateHwnd(a1);
  v6 = v3;
  if ( !v3 || (v5 = (*(_WORD *)(*(_QWORD *)(v3 + 40) + 42LL) & 0x2FFFu) - 669, (v5 & 0xFFFFFFFD) == 0) )
  {
    v7 = 0LL;
    goto LABEL_30;
  }
  Win32HM_LockIntoThread<0>(v2, v3, v24);
  v7 = 0LL;
  if ( *(_QWORD *)(W32GetUserSessionState(v9, v8) + 20064)
    && !(unsigned int)CoreWindowProp::CompositeAppHasForeground((const struct tagWND *)v6, v10) )
  {
    goto LABEL_5;
  }
  v12 = *((_QWORD *)CoreWindowProp::GetCompositeAppFrameWindowOrSelf((const struct tagWND *)v6, v10) + 2);
  if ( *(_QWORD *)(v12 + 472) == *(_QWORD *)(W32GetUserSessionState(v14, v13) + 20064) )
  {
    if ( *(_QWORD *)(v12 + 720) )
    {
      goto LABEL_5;
    }
  }
  v15 = *(_QWORD *)(v6 + 16);
  if ( v15 == v2 )
  {
    if ( (unsigned int)IsImmersiveAppRestricted(*(_QWORD *)(v15 + 464)) && (*(_DWORD *)(v6 + 380) & 0x1000) != 0 )
    {
LABEL_19:
      TopLevelWindow = (struct _LARGE_STRING **)GetTopLevelWindow(v6);
      if ( *(_QWORD *)(W32GetUserSessionState(v19, v18) + 20064)
        && *(struct _LARGE_STRING ***)(*(_QWORD *)(W32GetUserSessionState(v21, v20) + 20064) + 144LL) == TopLevelWindow )
      {
        if ( *(_QWORD *)(*((_QWORD *)PtiCurrent() + 59) + 136LL) )
        {
          v7 = **(_QWORD **)(*((_QWORD *)PtiCurrent() + 59) + 136LL);
        }
        else
        {
          v7 = 0LL;
        }
        if ( IsPwndComponentWebview((const struct tagWND *)v6) )
        {
          xxxSendNotifyMessage((struct tagTHREADINFO **)v6, 6uLL, (HDC)1, *TopLevelWindow, 0);
        }
      }
      else if ( TopLevelWindow == (struct _LARGE_STRING **)v6 )
      {
        xxxForceForegroundWindowNoRestoreFocus((__int64)TopLevelWindow, 8);
      }
      else
      {
        Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(
          BugCheckParameter3,
          (__int64)TopLevelWindow);
        xxxForceForegroundWindowNoRestoreFocus((__int64)TopLevelWindow, 8);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v22);
      }
      goto LABEL_6;
    }
  }
  else
  {
    if ( (unsigned int)IsImmersiveBroker(*(_QWORD *)(v2 + 464)) )
    {
      v16 = IsImmersiveAppRestricted(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 464LL));
    }
    else
    {
      if ( !(unsigned int)IsImmersiveAppRestricted(*(_QWORD *)(v2 + 464)) )
      {
        goto LABEL_5;
      }
      v16 = IsImmersiveBroker(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 464LL));
    }
    if ( v16 )
    {
      if ( *(_QWORD *)(*((_QWORD *)PtiCurrent() + 59) + 136LL) )
      {
        v7 = **(_QWORD **)(*((_QWORD *)PtiCurrent() + 59) + 136LL);
      }
      goto LABEL_19;
    }
  }
LABEL_5:
  UserSetLastError(5);
LABEL_6:
  Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v24, v11);
LABEL_30:
  UserSessionSwitchLeaveCrit(v5, v4);
  return v7;
}
