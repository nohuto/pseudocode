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
  __int64 v8; // rsi
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rdx
  __int64 *v12; // rcx
  int v13; // r14d
  __int64 v14; // rbx
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *v19; // rax
  struct tagWND *v21; // rcx
  struct tagWND *v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 **v32; // rcx
  __int64 v33; // rbx
  __int64 *v34; // rax
  void *v35; // rax
  struct tagWND *NextLayeredWindow; // r12
  int v37; // eax
  Gre::Base *v38; // rdi
  int v39; // ebx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rax
  unsigned int v44; // edi
  __int64 v45; // rbx
  __int64 v46; // rbx
  struct tagDESKTOP *v47; // rax
  struct tagDESKTOP *v48; // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rdx
  int v54; // eax
  int v55; // eax
  struct tagWND *v56; // rcx
  __int64 v57; // rbx
  void *v58; // rax
  __int64 v59; // rbx
  __int64 v60; // r9
  struct tagWND *v61; // r9
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rdx
  __int64 v67; // rcx
  HDC v68; // rdi
  __int64 **v69; // rax
  __int64 v70; // rbx
  __int64 v71; // rdx
  __int64 v72; // rax
  _QWORD v73[5]; // [rsp+40h] [rbp-30h] BYREF
  int v74; // [rsp+68h] [rbp-8h]
  int v75; // [rsp+6Ch] [rbp-4h]
  CVisRgnTrackerProp *v76; // [rsp+A0h] [rbp+30h] BYREF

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
  v8 = 0LL;
  v9 = v7;
  if ( v7 )
  {
    v73[0] = 0LL;
    v73[1] = 0LL;
    v73[2] = 1LL;
    v73[3] = v7;
    v73[4] = a1;
    v74 = 0;
    v75 = 1;
    if ( (int)MapDesktop((__int64)v73) < 0 )
    {
      SetLastNtError(STATUS_ACCESS_DENIED);
      *(_DWORD *)(**((_QWORD **)a1 + 1) + 64LL) &= ~1u;
      DereferenceDwmProcess(v9);
      return 3221225473LL;
    }
    DereferenceDwmProcess(v9);
  }
  v10 = DCompositionDwmInitialize();
  v12 = (__int64 *)*((_QWORD *)a1 + 1);
  v13 = v10;
  v14 = *v12;
  if ( v10 < 0 )
  {
    *(_DWORD *)(v14 + 64) &= ~1u;
    return 3221225473LL;
  }
  v15 = *(_QWORD *)v14;
  v16 = W32GetUserSessionState(v12, v11);
  if ( !(unsigned int)GreTransferSpriteStateToDwmState(*(Gre::Base **)(*(_QWORD *)(v16 + 44480) + 48LL), v15) )
  {
    v13 = -1073741823;
LABEL_8:
    v19 = (_QWORD *)*((_QWORD *)a1 + 1);
    if ( v13 >= 0 )
    {
      v21 = (struct tagWND *)v19[3];
      v22 = (struct tagWND *)*((_QWORD *)v21 + 14);
      if ( v22 )
      {
        do
        {
          NextLayeredWindow = v22;
          v22 = (struct tagWND *)*((_QWORD *)v22 + 14);
        }
        while ( v22 );
        if ( NextLayeredWindow != v21 )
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
            v37 = IsWindowDesktopComposed((__int64)NextLayeredWindow);
            v38 = *(Gre::Base **)NextLayeredWindow;
            v39 = v37;
            v42 = W32GetUserSessionState(v41, v40);
            GreZorderSprite(*(Gre::Base **)(*(_QWORD *)(v42 + 44480) + 48LL), v38, 0LL, v39);
          }
        }
      }
      v23 = W32GetUserSessionState(v21, v17);
      MagpComposeDesktop((_QWORD *)(v23 + 53552), (__int64)a1);
      BroadcastCompositionChange(a1);
    }
    else
    {
      *(_DWORD *)(*v19 + 64LL) &= ~1u;
    }
    v24 = W32GetUserSessionState(v18, v17);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v24 + 44480) + 48LL));
    v27 = W32GetUserSessionState(v26, v25);
    GreUpdateSpriteVisRgn(*(Gre::Base **)(*(_QWORD *)(v27 + 44480) + 48LL), 0);
    v30 = W32GetUserSessionState(v29, v28);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v30 + 44480) + 48LL));
    if ( v13 >= 0 )
    {
      v32 = (__int64 **)*((_QWORD *)a1 + 1);
      v33 = **v32;
      v34 = v32[21];
      if ( v34 )
      {
        v8 = *v34;
      }
      v35 = (void *)ReferenceDwmApiPort(v32, v31);
      DwmAsyncShellWindowChange(v35, v8, v33);
    }
    return (unsigned int)v13;
  }
  v43 = *((_QWORD *)a1 + 1);
  if ( *(_QWORD *)(v43 + 24) )
  {
    v44 = 0;
    W32GetUserSessionState(v18, v17);
    while ( 1 )
    {
      v45 = *(_QWORD *)(v5 + 21072) + 32LL * v44;
      v18 = *(_QWORD *)(W32GetUserSessionState(v18, v17) + 21016);
      if ( *(_BYTE *)(v45 + 24) == 1 )
      {
        v46 = *(_QWORD *)(v18 + 40LL * v44);
        v47 = *(struct tagDESKTOP **)(v46 + 24);
        if ( v47 )
        {
          if ( v47 == a1
            && !(unsigned int)IsWindowBeingDestroyed(*(_QWORD *)(v18 + 40LL * v44))
            && (*(_BYTE *)(*(_QWORD *)(v46 + 40) + 31LL) & 0x10) != 0 )
          {
            if ( IsTopLevelWindow(v46) || (LOBYTE(v54) = IsDesktopWindow(v46), v54) )
            {
              if ( (*(_BYTE *)(*(_QWORD *)(v46 + 40) + 31LL) & 1) != 0 )
              {
                PostEventMessageEx(
                  *(struct tagTHREADINFO **)(v46 + 16),
                  *(struct tagQ **)(*(_QWORD *)(v46 + 16) + 472LL),
                  0x10u,
                  (struct tagWND *)v46,
                  0,
                  0LL,
                  0LL,
                  0LL);
              }
              LOBYTE(v55) = IsDesktopWindow(v46);
              v13 = ComposeWindow(v56, v55 != 0 ? 5 : 1);
              if ( v13 < 0 )
              {
                break;
              }
            }
          }
        }
        if ( (unsigned int)IsWindowContentProtected(v46, v17) )
        {
          if ( (*(_BYTE *)(*(_QWORD *)(v46 + 40) + 27LL) & 0x20) == 0 )
          {
            ComposeWindowIfNeeded((struct tagWND *)v46, 1);
          }
          ChangeWindowTreeProtection((struct tagWND *)v46, 1);
        }
        v48 = *(struct tagDESKTOP **)(v46 + 24);
        if ( v48 && v48 == a1 && !(unsigned int)IsWindowBeingDestroyed(v46) )
        {
          CHwndTargetProp::ReNotifyDwm((struct tagWND *)v46);
          CHwndBitmapProp::ReNotifyDwm((struct tagWND *)v46);
          if ( !(unsigned int)UserIsRemoteAndNotDisconnectConnection(v50, v49)
            || (unsigned int)UserIsRemoteAndNotDisconnectConnection(v52, v51) )
          {
            v76 = 0LL;
            if ( CWindowProp::GetProp<CSwapChainProp>(v46, (__int64 *)&v76) )
            {
              CSwapChainProp::NotifyDwm(v76, (struct tagWND *const)v46);
            }
          }
          v76 = 0LL;
          if ( (unsigned int)CWindowProp::GetProp<CVisRgnTrackerProp>(v46, (__int64 *)&v76) )
          {
            CVisRgnTrackerProp::FreeTrackedRegions(v76);
            CVisRgnTrackerProp::MarkDirty(v76, v53);
          }
        }
        if ( v13 < 0 )
        {
          break;
        }
      }
      if ( ++v44 > *(_DWORD *)(W32GetUserSessionState(v18, v17) + 21000) )
      {
        if ( v13 >= 0 )
        {
          goto LABEL_8;
        }
        break;
      }
    }
    while ( v44 <= *(_DWORD *)(W32GetUserSessionState(v18, v17) + 21000) )
    {
      v59 = *(_QWORD *)(v5 + 21072) + 32LL * v44;
      v60 = *(_QWORD *)(W32GetUserSessionState(v63, v62) + 21016);
      if ( *(_BYTE *)(v59 + 24) == 1 && IsWindowComposedOnDesktop(*(struct tagWND *const *)(v60 + 40LL * v44), a1) )
      {
        ComposeWindow(v61, 2);
      }
      --v44;
    }
    v64 = W32GetUserSessionState(v63, v62);
    GreRemoveDisplayDriverRealizations(*(_QWORD *)(*(_QWORD *)(v64 + 44480) + 48LL), v65);
    zzzEnableDwmPointerSupport(0LL, 0LL);
    v68 = *(HDC *)(W32GetUserSessionState(v67, v66) + 44440);
    v69 = (__int64 **)*((_QWORD *)a1 + 1);
    v70 = **v69;
    v72 = W32GetUserSessionState(*v69, v71);
    GreTransferDwmStateToSpriteState(*(Gre::Base **)(*(_QWORD *)(v72 + 44480) + 48LL), v70, v68);
    goto LABEL_8;
  }
  v57 = **(_QWORD **)v43;
  v58 = (void *)ReferenceDwmApiPort(v18, v17);
  DwmAsyncShellWindowChange(v58, 0LL, v57);
  return 0LL;
}
