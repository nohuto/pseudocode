/*
 * XREFs of _anonymous_namespace_::xxxUpdateTray
 * Callers:
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetTrayWindow@@YAXPEAUtagDESKTOP@@PEAUtagWND@@@Z
 *     _IsTopLevelWindow
 */

void __fastcall anonymous_namespace_::xxxUpdateTray(struct tagWND *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct tagTHREADINFO *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct tagWND *v10; // rbx
  struct tagDESKTOP *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  bool v14; // zf
  __int64 v15; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (__int64)a1;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 )
  {
    v3 = *((_QWORD *)a1 + 15);
    while ( v3 )
    {
      v14 = (*(_BYTE *)(*(_QWORD *)(v3 + 40) + 31LL) & 0x10) == 0;
      v15 = v3;
      v3 = *(_QWORD *)(v3 + 120);
      if ( v14 )
      {
        v15 = v2;
      }
      v2 = v15;
    }
    v4 = *(_QWORD *)(W32GetUserSessionState(a1) + 20064);
    if ( *(_QWORD *)(*(_QWORD *)(v2 + 16) + 472LL) == v4 )
    {
      v6 = *(_QWORD *)(W32GetUserSessionState(v4) + 21056);
      if ( (*(_DWORD *)(v6 + 2120) & 8) != 0 )
      {
        v7 = PtiCurrent(v6, v5);
        if ( (((*((_DWORD *)v7 + 182) | *(_DWORD *)(**((_QWORD **)PtiCurrent(v9, v8) + 64) + 16LL)) & 0x800) != 0
           || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 24) + 8LL) + 184LL))
          && IsTopLevelWindow(v2)
          && ((*(_BYTE *)(*(_QWORD *)(v2 + 40) + 31LL) & 0x10) != 0 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 4) != 0) )
        {
          if ( IsTrayWindow(a1, 1) )
          {
            v10 = a1;
          }
          else
          {
            v10 = (struct tagWND *)(v2 & -(__int64)IsTrayWindow((_QWORD *)v2, 1));
          }
          Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, (__int64)v10);
          if ( v10 )
          {
            v11 = (struct tagDESKTOP *)*((_QWORD *)v10 + 3);
          }
          else
          {
            v11 = *(struct tagDESKTOP **)(v2 + 24);
          }
          xxxSetTrayWindow(v11, v10);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v12);
        }
      }
    }
    if ( !*((_QWORD *)a1 + 15) || (v13 = 23LL, (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 4) != 0) )
    {
      v13 = 19LL;
    }
    PostIAMShellHookMessage(v13, *(_QWORD *)a1);
  }
}
