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

__int64 __fastcall zzzComposeDesktop(struct tagDESKTOP *a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // r13
  int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rdx
  __int64 *v13; // rcx
  int v14; // r14d
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // rax
  struct tagWND *v22; // rcx
  struct tagWND *v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 **v33; // rcx
  __int64 v34; // rbx
  __int64 *v35; // rax
  void *v36; // rax
  struct tagWND *NextLayeredWindow; // r12
  int v38; // eax
  Gre::Base *v39; // rdi
  int v40; // ebx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rax
  unsigned int v45; // edi
  __int64 v46; // rbx
  __int64 v47; // rbx
  struct tagDESKTOP *v48; // rax
  struct tagDESKTOP *v49; // rax
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rdx
  int v55; // eax
  int v56; // eax
  struct tagWND *v57; // rcx
  __int64 v58; // rbx
  void *v59; // rax
  __int64 v60; // rbx
  __int64 v61; // r9
  struct tagWND *v62; // r9
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rdx
  __int64 v67; // rdx
  __int64 v68; // rcx
  HDC v69; // rdi
  __int64 **v70; // rax
  __int64 v71; // rbx
  __int64 v72; // rdx
  __int64 v73; // rax
  _QWORD v74[5]; // [rsp+40h] [rbp-30h] BYREF
  int v75; // [rsp+68h] [rbp-8h]
  int v76; // [rsp+6Ch] [rbp-4h]
  CVisRgnTrackerProp *v77; // [rsp+A0h] [rbp+30h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  v4 = *((_QWORD *)a1 + 1);
  v5 = UserSessionState;
  v6 = *(_DWORD *)(*(_QWORD *)v4 + 64LL);
  if ( (v6 & 1) != 0 )
  {
    return 0;
  }
  *(_DWORD *)(*(_QWORD *)v4 + 64LL) = v6 | 1;
  v7 = ReferenceDwmProcess();
  v9 = 0LL;
  v10 = v7;
  if ( v7 )
  {
    v74[0] = 0LL;
    v74[1] = 0LL;
    v74[2] = 1LL;
    v74[3] = v7;
    v74[4] = a1;
    v75 = 0;
    v76 = 1;
    if ( (int)MapDesktop((__int64)v74, v8) < 0 )
    {
      SetLastNtError(STATUS_ACCESS_DENIED);
      *(_DWORD *)(**((_QWORD **)a1 + 1) + 64LL) &= ~1u;
      DereferenceDwmProcess(v10);
      return 3221225473LL;
    }
    DereferenceDwmProcess(v10);
  }
  v11 = DCompositionDwmInitialize();
  v13 = (__int64 *)*((_QWORD *)a1 + 1);
  v14 = v11;
  v15 = *v13;
  if ( v11 < 0 )
  {
    *(_DWORD *)(v15 + 64) &= ~1u;
    return 3221225473LL;
  }
  v16 = *(_QWORD *)v15;
  v17 = W32GetUserSessionState(v13, v12);
  if ( !(unsigned int)GreTransferSpriteStateToDwmState(*(Gre::Base **)(*(_QWORD *)(v17 + 44480) + 48LL), v16) )
  {
    v14 = -1073741823;
LABEL_8:
    v20 = (_QWORD *)*((_QWORD *)a1 + 1);
    if ( v14 >= 0 )
    {
      v22 = (struct tagWND *)v20[3];
      v23 = (struct tagWND *)*((_QWORD *)v22 + 14);
      if ( v23 )
      {
        do
        {
          NextLayeredWindow = v23;
          v23 = (struct tagWND *)*((_QWORD *)v23 + 14);
        }
        while ( v23 );
        if ( NextLayeredWindow != v22 )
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
            v38 = IsWindowDesktopComposed((__int64)NextLayeredWindow);
            v39 = *(Gre::Base **)NextLayeredWindow;
            v40 = v38;
            v43 = W32GetUserSessionState(v42, v41);
            GreZorderSprite(*(Gre::Base **)(*(_QWORD *)(v43 + 44480) + 48LL), v39, 0LL, v40);
          }
        }
      }
      v24 = W32GetUserSessionState(v22, v18);
      MagpComposeDesktop((_QWORD *)(v24 + 53552), (__int64)a1);
      BroadcastCompositionChange(a1);
    }
    else
    {
      *(_DWORD *)(*v20 + 64LL) &= ~1u;
    }
    v25 = W32GetUserSessionState(v19, v18);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v25 + 44480) + 48LL));
    v28 = W32GetUserSessionState(v27, v26);
    GreUpdateSpriteVisRgn(*(Gre::Base **)(*(_QWORD *)(v28 + 44480) + 48LL), 0);
    v31 = W32GetUserSessionState(v30, v29);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v31 + 44480) + 48LL));
    if ( v14 >= 0 )
    {
      v33 = (__int64 **)*((_QWORD *)a1 + 1);
      v34 = **v33;
      v35 = v33[21];
      if ( v35 )
      {
        v9 = *v35;
      }
      v36 = (void *)ReferenceDwmApiPort(v33, v32);
      DwmAsyncShellWindowChange(v36, v9, v34);
    }
    return (unsigned int)v14;
  }
  v44 = *((_QWORD *)a1 + 1);
  if ( *(_QWORD *)(v44 + 24) )
  {
    v45 = 0;
    W32GetUserSessionState(v19, v18);
    while ( 1 )
    {
      v46 = *(_QWORD *)(v5 + 21072) + 32LL * v45;
      v19 = *(_QWORD *)(W32GetUserSessionState(v19, v18) + 21016);
      if ( *(_BYTE *)(v46 + 24) == 1 )
      {
        v47 = *(_QWORD *)(v19 + 40LL * v45);
        v48 = *(struct tagDESKTOP **)(v47 + 24);
        if ( v48 )
        {
          if ( v48 == a1
            && !(unsigned int)IsWindowBeingDestroyed(*(_QWORD *)(v19 + 40LL * v45))
            && (*(_BYTE *)(*(_QWORD *)(v47 + 40) + 31LL) & 0x10) != 0 )
          {
            if ( IsTopLevelWindow(v47) || (LOBYTE(v55) = IsDesktopWindow(v47), v55) )
            {
              if ( (*(_BYTE *)(*(_QWORD *)(v47 + 40) + 31LL) & 1) != 0 )
              {
                PostEventMessageEx(
                  *(struct tagTHREADINFO **)(v47 + 16),
                  *(struct tagQ **)(*(_QWORD *)(v47 + 16) + 472LL),
                  0x10u,
                  (struct tagWND *)v47,
                  0,
                  0LL,
                  0LL,
                  0LL);
              }
              LOBYTE(v56) = IsDesktopWindow(v47);
              v14 = ComposeWindow(v57, v56 != 0 ? 5 : 1);
              if ( v14 < 0 )
              {
                break;
              }
            }
          }
        }
        if ( (unsigned int)IsWindowContentProtected(v47, v18) )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(v47 + 40) + 27LL) & 0x20) == 0 )
          {
            ComposeWindowIfNeeded((struct tagWND *)v47, 1);
          }
          ChangeWindowTreeProtection((struct tagWND *)v47, 1);
        }
        v49 = *(struct tagDESKTOP **)(v47 + 24);
        if ( v49 && v49 == a1 && !(unsigned int)IsWindowBeingDestroyed(v47) )
        {
          CHwndTargetProp::ReNotifyDwm((struct tagWND *)v47);
          CHwndBitmapProp::ReNotifyDwm((struct tagWND *)v47);
          if ( !(unsigned int)UserIsRemoteAndNotDisconnectConnection(v51, v50)
            || (unsigned int)UserIsRemoteAndNotDisconnectConnection(v53, v52) )
          {
            v77 = 0LL;
            if ( CWindowProp::GetProp<CSwapChainProp>(v47, (__int64 *)&v77) )
            {
              CSwapChainProp::NotifyDwm(v77, (struct tagWND *const)v47);
            }
          }
          v77 = 0LL;
          if ( (unsigned int)CWindowProp::GetProp<CVisRgnTrackerProp>(v47, (__int64 *)&v77) )
          {
            CVisRgnTrackerProp::FreeTrackedRegions(v77);
            CVisRgnTrackerProp::MarkDirty(v77, v54);
          }
        }
        if ( v14 < 0 )
        {
          break;
        }
      }
      if ( ++v45 > *(_DWORD *)(W32GetUserSessionState(v19, v18) + 21000) )
      {
        if ( v14 >= 0 )
        {
          goto LABEL_8;
        }
        break;
      }
    }
    while ( v45 <= *(_DWORD *)(W32GetUserSessionState(v19, v18) + 21000) )
    {
      v60 = *(_QWORD *)(v5 + 21072) + 32LL * v45;
      v61 = *(_QWORD *)(W32GetUserSessionState(v64, v63) + 21016);
      if ( *(_BYTE *)(v60 + 24) == 1 && IsWindowComposedOnDesktop(*(struct tagWND *const *)(v61 + 40LL * v45), a1) )
      {
        ComposeWindow(v62, 2);
      }
      --v45;
    }
    v65 = W32GetUserSessionState(v64, v63);
    GreRemoveDisplayDriverRealizations(*(_QWORD *)(*(_QWORD *)(v65 + 44480) + 48LL), v66);
    zzzEnableDwmPointerSupport(0LL, 0LL);
    v69 = *(HDC *)(W32GetUserSessionState(v68, v67) + 44440);
    v70 = (__int64 **)*((_QWORD *)a1 + 1);
    v71 = **v70;
    v73 = W32GetUserSessionState(*v70, v72);
    GreTransferDwmStateToSpriteState(*(Gre::Base **)(*(_QWORD *)(v73 + 44480) + 48LL), v71, v69);
    goto LABEL_8;
  }
  v58 = **(_QWORD **)v44;
  v59 = (void *)ReferenceDwmApiPort(v19, v18);
  DwmAsyncShellWindowChange(v59, 0LL, v58);
  return 0LL;
}
