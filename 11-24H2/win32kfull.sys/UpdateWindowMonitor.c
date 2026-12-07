/*
 * XREFs of UpdateWindowMonitor
 * Callers:
 *     ?xxxForceUpdateWindowTreeDpiAwarenessContext@@YAXPEAUtagWND@@KH@Z
 *     UpdateMonitorForWindowAndChildren
 *     xxxInheritWindowMonitor
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsChildWindowCoordinateSpaceBoundary@@YA_NPEBUtagWND@@@Z
 *     ?IsChildWindowDpiBoundary@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ShouldUseLogPixelsForWindowMetrics@@YA_NPEAUtagWND@@@Z
 *     ?UpdateWindowMonitorAndDpiInfoHelper@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     _GetTopLevelWindow
 *     _IsTopLevelWindow
 *     _SetDeferredDpiStateForWindowAndChildren
 *     ComposeWindow
 *     FindShadowWindow
 *     GetWindowDpiLastNotify
 *     RecreateRedirectionBitmap
 *     ResetWindowTransform
 *     UpdateTopLevelWindowDPITransform
 *     UpdateWindowSpriteMonitor
 *     xxxInternalInvalidate
 */

void __fastcall UpdateWindowMonitor(struct tagWND *a1, struct tagMONITOR *a2)
{
  struct tagWND *v3; // rsi
  struct tagWND *v4; // rdi
  _DWORD *v5; // rsi
  unsigned int v6; // r9d
  char *v7; // r12
  __int64 v8; // rbx
  char v9; // bl
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct tagSHADOW *ShadowWindow; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 UserSessionState; // rax
  int v20; // ebx
  __int64 v21; // rcx
  __int64 v22; // rax
  _BYTE v23[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v24; // [rsp+38h] [rbp-30h]
  _BYTE v25[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v26; // [rsp+48h] [rbp-20h]

  if ( a2 )
  {
    v3 = a1;
    v4 = a1;
    while ( 1 )
    {
      v5 = (_DWORD *)((char *)v3 + 380);
      if ( *(_WORD *)(*((_QWORD *)a2 + 5) + 60LL) == (unsigned __int16)GetWindowDpiLastNotify((__int64)v4) )
      {
        *v5 &= ~0x40000u;
      }
      else
      {
        *v5 |= 0x40000u;
      }
      if ( IsTopLevelWindow((__int64)v4) && (*(_DWORD *)(*((_QWORD *)v4 + 5) + 288LL) & 0xF) == 2 )
      {
        SetDeferredDpiStateForWindowAndChildren((__int64 *)v4, (v6 >> 18) & 1, 0);
      }
      UpdateWindowMonitorAndDpiInfoHelper(v4, a2);
      v7 = (char *)v4 + 40;
      v8 = *((_QWORD *)v4 + 5);
      *(_DWORD *)(v8 + 232) = *(_DWORD *)(v8 + 232) & 0xFFFFFBFF | ((unsigned __int8)ShouldUseLogPixelsForWindowMetrics(v4) << 10);
      v9 = IsChildWindowDpiBoundary(v4);
      v10 = *((_QWORD *)v4 + 5);
      if ( v9 )
      {
        if ( (*(_BYTE *)(v10 + 26) & 8) == 0 )
        {
          ComposeWindow((AtomicExecutionCheck **)v4, 1);
        }
      }
      else if ( (*(_DWORD *)(v10 + 232) & 2) != 0 )
      {
        if ( IsChildWindowCoordinateSpaceBoundary(v4) )
        {
          ComposeWindow((AtomicExecutionCheck **)v4, 2);
          if ( GetTopLevelWindow((__int64)v4) )
          {
            v24 = 0LL;
            v23[0] = 0;
            AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v23);
            xxxInternalInvalidate(*((struct tagWND **)v4 + 13), (HRGN)1, 0x485u);
            AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v23);
          }
        }
      }
      if ( !IsTopLevelWindow((__int64)v4) && !v9 )
      {
        break;
      }
      if ( (*v5 & 0x40000) != 0 )
      {
        if ( PtiCurrent(v12, v11) )
        {
          if ( *((_QWORD *)PtiCurrent(v15, v14) + 62) )
          {
            if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent(v17, v16) + 62) + 8LL) + 64LL) & 1) != 0 )
            {
              v18 = *(_QWORD *)v7;
              if ( (*(_DWORD *)(*(_QWORD *)v7 + 288LL) & 0x4000000F) == 0x40000000
                && (*(_BYTE *)(v18 + 27) & 0x20) != 0
                && (*(_BYTE *)(v18 + 26) & 0x20) == 0 )
              {
                UserSessionState = W32GetUserSessionState(v18);
                GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
                v20 = RecreateRedirectionBitmap(v4, 0, 0, 0, 0, 0LL);
                v22 = W32GetUserSessionState(v21);
                GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v22 + 44480) + 48LL));
                if ( v20 >= 0 )
                {
                  v26 = 0LL;
                  v25[0] = 0;
                  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v25);
                  xxxInternalInvalidate(v4, (HRGN)1, 0x85u);
                  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v25);
                }
              }
            }
          }
        }
      }
      UpdateWindowSpriteMonitor((Gre::Base **)v4, a2);
      UpdateTopLevelWindowDPITransform(v4, (__int64)a2);
      if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)v4 + 17) + 8LL) + 10LL) & 2) == 0 )
      {
        return;
      }
      ShadowWindow = FindShadowWindow(v4);
      v4 = ShadowWindow;
      if ( !ShadowWindow )
      {
        return;
      }
      v3 = ShadowWindow;
    }
    ResetWindowTransform((__int64)v4);
    if ( (*(_BYTE *)(*((_QWORD *)v4 + 5) + 26LL) & 8) != 0 )
    {
      UpdateWindowSpriteMonitor((Gre::Base **)v4, a2);
    }
  }
}
