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
  struct tagSHADOW *ShadowWindow; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 UserSessionState; // rax
  int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  _BYTE v20[8]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v21; // [rsp+38h] [rbp-30h]
  _BYTE v22[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v23; // [rsp+48h] [rbp-20h]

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
          ComposeWindow(v4, 1);
        }
      }
      else if ( (*(_DWORD *)(v10 + 232) & 2) != 0 )
      {
        if ( IsChildWindowCoordinateSpaceBoundary(v4) )
        {
          ComposeWindow(v4, 2);
          if ( GetTopLevelWindow((__int64)v4) )
          {
            v21 = 0LL;
            v20[0] = 0;
            AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v20);
            xxxInternalInvalidate(*((struct tagWND **)v4 + 13), (HRGN)1, 0x485u);
            AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v20);
          }
        }
      }
      if ( !IsTopLevelWindow((__int64)v4) && !v9 )
      {
        break;
      }
      if ( (*v5 & 0x40000) != 0 )
      {
        if ( PtiCurrent() )
        {
          if ( *((_QWORD *)PtiCurrent() + 62) )
          {
            if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 64LL) & 1) != 0 )
            {
              v14 = *(_QWORD *)v7;
              if ( (*(_DWORD *)(*(_QWORD *)v7 + 288LL) & 0x4000000F) == 0x40000000
                && (*(_BYTE *)(v14 + 27) & 0x20) != 0
                && (*(_BYTE *)(v14 + 26) & 0x20) == 0 )
              {
                UserSessionState = W32GetUserSessionState(v14, v13);
                GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
                v16 = RecreateRedirectionBitmap(v4, 0, 0, 0, 0, 0LL);
                v19 = W32GetUserSessionState(v18, v17);
                GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v19 + 44480) + 48LL));
                if ( v16 >= 0 )
                {
                  v23 = 0LL;
                  v22[0] = 0;
                  AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v22);
                  xxxInternalInvalidate(v4, (HRGN)1, 0x85u);
                  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v22);
                }
              }
            }
          }
        }
      }
      UpdateWindowSpriteMonitor((Gre::Base **)v4, a2);
      UpdateTopLevelWindowDPITransform(v4, (__int64)a2);
      v11 = *(_QWORD *)(*((_QWORD *)v4 + 17) + 8LL);
      if ( (*(_BYTE *)(v11 + 10) & 2) == 0 )
      {
        return;
      }
      ShadowWindow = FindShadowWindow(v4, v11);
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
