/*
 * XREFs of zzzComposeDesktop
 * Callers:
 *     ?zzzDwmStartRedirection@@YAJXZ
 *     xxxCreateDesktopEx
 * Callees:
 *     ??$GetProp@VCSwapChainProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCSwapChainProp@@@Z
 *     ??$GetProp@VCVisRgnTrackerProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCVisRgnTrackerProp@@@Z
 *     ?BroadcastCompositionChange@@YAXPEBUtagDESKTOP@@@Z
 *     ?ChangeWindowTreeProtection@@YAHPEAUtagWND@@K@Z
 *     ?ComposeWindowIfNeeded@@YAJPEAUtagWND@@H@Z
 *     ?FreeTrackedRegions@CVisRgnTrackerProp@@AEAAXXZ
 *     ?GetNextLayeredWindow@@YAPEAUtagWND@@PEAU1@@Z
 *     ?IsWindowComposedOnDesktop@@YAHQEAUtagWND@@QEAUtagDESKTOP@@@Z
 *     ?MarkDirty@CVisRgnTrackerProp@@QEAAXXZ
 *     ?NotifyDwm@CSwapChainProp@@QEAAHQEAUtagWND@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?ReNotifyDwm@CHwndBitmapProp@@SAXPEAUtagWND@@@Z
 *     ?ReNotifyDwm@CHwndTargetProp@@SAXPEAUtagWND@@@Z
 *     _IsTopLevelWindow
 *     ComposeWindow
 *     DwmAsyncShellWindowChange
 *     GreRemoveDisplayDriverRealizations
 *     GreTransferDwmStateToSpriteState
 *     GreTransferSpriteStateToDwmState
 *     GreUpdateSpriteVisRgn
 *     GreZorderSprite
 *     IsDesktopWindow
 *     IsWindowBeingDestroyed
 *     IsWindowContentProtected
 *     MagpComposeDesktop
 *     MapDesktop
 *     SetLastNtError
 *     zzzEnableDwmPointerSupport
 */

__int64 __fastcall zzzComposeDesktop(struct tagDESKTOP *a1)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // r13
  int v5; // ecx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // rbx
  int v10; // eax
  __int64 *v11; // rcx
  int v12; // r14d
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD *v18; // rax
  struct tagWND *v20; // rcx
  struct tagWND *v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 **v29; // rcx
  __int64 v30; // rbx
  __int64 *v31; // rax
  void *v32; // rax
  struct tagWND *NextLayeredWindow; // r12
  int v34; // eax
  Gre::Base *v35; // rdi
  int v36; // ebx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  unsigned int v40; // edi
  __int64 v41; // rbx
  __int64 v42; // rbx
  struct tagDESKTOP *v43; // rax
  struct tagDESKTOP *v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rcx
  int v49; // eax
  int v50; // eax
  AtomicExecutionCheck **v51; // rcx
  __int64 v52; // rbx
  void *v53; // rax
  __int64 v54; // rbx
  __int64 v55; // r9
  AtomicExecutionCheck **v56; // r9
  __int64 v57; // rcx
  __int64 v58; // rax
  int v59; // edx
  __int64 v60; // rcx
  HDC v61; // rdi
  __int64 **v62; // rax
  __int64 v63; // rbx
  __int64 v64; // rax
  _QWORD v65[5]; // [rsp+40h] [rbp-30h] BYREF
  int v66; // [rsp+68h] [rbp-8h]
  int v67; // [rsp+6Ch] [rbp-4h]
  CVisRgnTrackerProp *v68; // [rsp+A0h] [rbp+30h] BYREF

  UserSessionState = W32GetUserSessionState(a1);
  v3 = *((_QWORD *)a1 + 1);
  v4 = UserSessionState;
  v5 = *(_DWORD *)(*(_QWORD *)v3 + 64LL);
  if ( (v5 & 1) != 0 )
  {
    return 0;
  }
  *(_DWORD *)(*(_QWORD *)v3 + 64LL) = v5 | 1;
  v6 = ReferenceDwmProcess();
  v8 = 0LL;
  v9 = v6;
  if ( v6 )
  {
    v65[0] = 0LL;
    v65[1] = 0LL;
    v65[2] = 1LL;
    v65[3] = v6;
    v65[4] = a1;
    v66 = 0;
    v67 = 1;
    if ( (int)MapDesktop((__int64)v65, v7) < 0 )
    {
      SetLastNtError(STATUS_ACCESS_DENIED);
      *(_DWORD *)(**((_QWORD **)a1 + 1) + 64LL) &= ~1u;
      DereferenceDwmProcess(v9);
      return 3221225473LL;
    }
    DereferenceDwmProcess(v9);
  }
  v10 = DCompositionDwmInitialize();
  v11 = (__int64 *)*((_QWORD *)a1 + 1);
  v12 = v10;
  v13 = *v11;
  if ( v10 < 0 )
  {
    *(_DWORD *)(v13 + 64) &= ~1u;
    return 3221225473LL;
  }
  v14 = *(_QWORD *)v13;
  v15 = W32GetUserSessionState(v11);
  if ( !(unsigned int)GreTransferSpriteStateToDwmState(*(Gre::Base **)(*(_QWORD *)(v15 + 44480) + 48LL), v14) )
  {
    v12 = -1073741823;
LABEL_8:
    v18 = (_QWORD *)*((_QWORD *)a1 + 1);
    if ( v12 >= 0 )
    {
      v20 = (struct tagWND *)v18[3];
      v21 = (struct tagWND *)*((_QWORD *)v20 + 14);
      if ( v21 )
      {
        do
        {
          NextLayeredWindow = v21;
          v21 = (struct tagWND *)*((_QWORD *)v21 + 14);
        }
        while ( v21 );
        if ( NextLayeredWindow != v20 )
        {
          if ( (*(_BYTE *)(*((_QWORD *)NextLayeredWindow + 5) + 26LL) & 8) != 0 )
          {
            goto LABEL_23;
          }
          while ( 1 )
          {
            NextLayeredWindow = GetNextLayeredWindow(NextLayeredWindow);
            if ( !NextLayeredWindow )
            {
              break;
            }
LABEL_23:
            v34 = IsWindowDesktopComposed((__int64)NextLayeredWindow);
            v35 = *(Gre::Base **)NextLayeredWindow;
            v36 = v34;
            v38 = W32GetUserSessionState(v37);
            GreZorderSprite(*(Gre::Base **)(*(_QWORD *)(v38 + 44480) + 48LL), v35, 0LL, v36);
          }
        }
      }
      v22 = W32GetUserSessionState(v20);
      MagpComposeDesktop((_QWORD *)(v22 + 53552), (__int64)a1);
      BroadcastCompositionChange(a1);
    }
    else
    {
      *(_DWORD *)(*v18 + 64LL) &= ~1u;
    }
    v23 = W32GetUserSessionState(v17);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v23 + 44480) + 48LL));
    v25 = W32GetUserSessionState(v24);
    GreUpdateSpriteVisRgn(*(Gre::Base **)(*(_QWORD *)(v25 + 44480) + 48LL), 0);
    v27 = W32GetUserSessionState(v26);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v27 + 44480) + 48LL));
    if ( v12 >= 0 )
    {
      v29 = (__int64 **)*((_QWORD *)a1 + 1);
      v30 = **v29;
      v31 = v29[21];
      if ( v31 )
      {
        v8 = *v31;
      }
      v32 = (void *)ReferenceDwmApiPort(v29, v28);
      DwmAsyncShellWindowChange(v32, v8, v30);
    }
    return (unsigned int)v12;
  }
  v39 = *((_QWORD *)a1 + 1);
  if ( *(_QWORD *)(v39 + 24) )
  {
    v40 = 0;
    W32GetUserSessionState(v17);
    while ( 1 )
    {
      v41 = *(_QWORD *)(v4 + 21072) + 32LL * v40;
      v17 = *(_QWORD *)(W32GetUserSessionState(v17) + 21016);
      if ( *(_BYTE *)(v41 + 24) == 1 )
      {
        v42 = *(_QWORD *)(v17 + 40LL * v40);
        v43 = *(struct tagDESKTOP **)(v42 + 24);
        if ( v43 )
        {
          if ( v43 == a1
            && !(unsigned int)IsWindowBeingDestroyed(*(_QWORD *)(v17 + 40LL * v40))
            && (*(_BYTE *)(*(_QWORD *)(v42 + 40) + 31LL) & 0x10) != 0 )
          {
            if ( IsTopLevelWindow(v42) || (LOBYTE(v49) = IsDesktopWindow(v42), v49) )
            {
              if ( (*(_BYTE *)(*(_QWORD *)(v42 + 40) + 31LL) & 1) != 0 )
              {
                PostEventMessageEx(
                  *(struct tagTHREADINFO **)(v42 + 16),
                  *(struct tagQ **)(*(_QWORD *)(v42 + 16) + 472LL),
                  0x10u,
                  (struct tagWND *)v42,
                  0,
                  0LL,
                  0LL,
                  0LL);
              }
              LOBYTE(v50) = IsDesktopWindow(v42);
              v12 = ComposeWindow(v51, v50 != 0 ? 5 : 1);
              if ( v12 < 0 )
              {
                break;
              }
            }
          }
        }
        if ( (unsigned int)IsWindowContentProtected(v42) )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(v42 + 40) + 27LL) & 0x20) == 0 )
          {
            ComposeWindowIfNeeded((AtomicExecutionCheck **)v42, 1);
          }
          ChangeWindowTreeProtection((struct tagWND *)v42, 1);
        }
        v44 = *(struct tagDESKTOP **)(v42 + 24);
        if ( v44 && v44 == a1 && !(unsigned int)IsWindowBeingDestroyed(v42) )
        {
          CHwndTargetProp::ReNotifyDwm((struct tagWND *)v42);
          CHwndBitmapProp::ReNotifyDwm((struct tagWND *)v42);
          if ( !(unsigned int)UserIsRemoteAndNotDisconnectConnection(v46, v45)
            || (unsigned int)UserIsRemoteAndNotDisconnectConnection(v48, v47) )
          {
            v68 = 0LL;
            if ( CWindowProp::GetProp<CSwapChainProp>(v42, (__int64 *)&v68) )
            {
              CSwapChainProp::NotifyDwm(v68, (struct tagWND *const)v42);
            }
          }
          v68 = 0LL;
          if ( (unsigned int)CWindowProp::GetProp<CVisRgnTrackerProp>(v42, (__int64 *)&v68) )
          {
            CVisRgnTrackerProp::FreeTrackedRegions(v68);
            CVisRgnTrackerProp::MarkDirty(v68);
          }
        }
        if ( v12 < 0 )
        {
          break;
        }
      }
      if ( ++v40 > *(_DWORD *)(W32GetUserSessionState(v17) + 21000) )
      {
        if ( v12 >= 0 )
        {
          goto LABEL_8;
        }
        break;
      }
    }
    while ( v40 <= *(_DWORD *)(W32GetUserSessionState(v17) + 21000) )
    {
      v54 = *(_QWORD *)(v4 + 21072) + 32LL * v40;
      v55 = *(_QWORD *)(W32GetUserSessionState(v57) + 21016);
      if ( *(_BYTE *)(v54 + 24) == 1 && IsWindowComposedOnDesktop(*(struct tagWND *const *)(v55 + 40LL * v40), a1) )
      {
        ComposeWindow(v56, 2);
      }
      --v40;
    }
    v58 = W32GetUserSessionState(v57);
    GreRemoveDisplayDriverRealizations(*(_QWORD *)(*(_QWORD *)(v58 + 44480) + 48LL), v59);
    zzzEnableDwmPointerSupport(0LL, 0);
    v61 = *(HDC *)(W32GetUserSessionState(v60) + 44440);
    v62 = (__int64 **)*((_QWORD *)a1 + 1);
    v63 = **v62;
    v64 = W32GetUserSessionState(*v62);
    GreTransferDwmStateToSpriteState(*(Gre::Base **)(*(_QWORD *)(v64 + 44480) + 48LL), v63, v61);
    goto LABEL_8;
  }
  v52 = **(_QWORD **)v39;
  v53 = (void *)ReferenceDwmApiPort(v17, v16);
  DwmAsyncShellWindowChange(v53, 0LL, v52);
  return 0LL;
}
