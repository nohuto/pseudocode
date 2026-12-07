/*
 * XREFs of xxxProcessEventMessage
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_WINEVENT@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 *     ?PlaySync@CUserPlaySound@@AEAAJK@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?s_xxxProcessRecalcSignal@CRecalcProp@@SAXW4SignalReason@DesktopRecalc@@PEAUHWND__@@@Z
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?xxxApplyActionAsync@WindowActions@@YAXPEAUtagWND@@PEAVCMonitorTopology@@U_WINDOW_ACTION@@@Z
 *     ?xxxApplyGlobalInputSettings@@YAXH@Z
 *     ?xxxArrangeWindow@@YAXPEAUtagWND@@W4_WINDOW_ARRANGEMENT_COMMAND@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxCreateTooltip@@YAXPEAUtagDESKTOP@@PEAUtagWND@@H@Z
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     ?xxxDeliverRestoreFocusMessage@@YAXPEAUtagWND@@@Z
 *     ?xxxFreeWindow@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     ?xxxMinMaximize@@YAXPEAUtagWND@@IW4MinMaxOptions@@@Z
 *     ?xxxProcessActivationEvent@@YAXPEBUtagQMSG@@@Z
 *     ?xxxProcessAsyncWindowAction@AdvancedWindowPos@@YAXPEAUHWND__@@_J@Z
 *     ?xxxProcessEnterMoveSizeRequest@MoveSizeApi@@YAXPEAUtagWND@@_K@Z
 *     ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 *     ?xxxProcessShowWindowEvent@@YAXPEAUtagWND@@W4QEVENT_SHOWINDOW_MESSAGE_ID@@_K_J@Z
 *     ?xxxSendShutdownData@@YA_JPEAUHWND__@@_K@Z
 *     ?xxxTooltipCallback@@YAXW4tagTOOLTIPID@@PEAUHFONT__@@PEAUHWND__@@@Z
 *     __security_check_cookie
 *     _PostThreadMessage
 *     _PostTransformableMessage
 *     HMValidateHandleNoSecure
 *     PopAndFreeW32ThreadLock
 *     PostMousePointerLeaveAndCleanup
 *     PostShellHookMessagesEx
 *     SetWakeBit
 *     xxxCancelMouseMoveTracking
 *     xxxClientBroadcastThemeChange
 *     xxxClientUpdateDpi
 *     xxxDestroyWindow
 *     xxxDoDeferredPointerActivate
 *     xxxProcessAsyncSendMessage
 *     xxxProcessNotifyWinEvent
 *     xxxProcessSetWindowPosEvent
 *     xxxProcessTSFEvent
 *     xxxSendTransformableMessageTimeout
 *     xxxSoundSentry
 */

struct tagTHREADINFO *__fastcall xxxProcessEventMessage(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v4; // rax
  struct tagQMSG *v5; // rdx
  int v6; // ecx
  __int64 v7; // rbx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // rdx
  __int64 v13; // rcx
  ULONG_PTR v14; // rcx
  struct tagTHREADINFO *result; // rax
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  struct tagWND *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  const struct tagWND *v23; // rbx
  __int64 v24; // rax
  struct tagWND *v25; // rbx
  __int64 v26; // rdx
  int v27; // ecx
  struct tagWND *v28; // r15
  struct tagQ **v29; // rcx
  int v30; // ebx
  int v31; // eax
  __int64 v32; // rcx
  unsigned int v33; // esi
  int v34; // ebx
  __int64 UserSessionState; // rax
  __int64 v36; // rbx
  __int64 v37; // rax
  HWND v38; // rsi
  __int64 v39; // rax
  __int64 v40; // rbx
  int v41; // r8d
  unsigned int v42; // edx
  __int64 v43; // rax
  int v44; // ecx
  int v45; // ecx
  int v46; // ecx
  int v47; // ecx
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 v51; // rbx
  struct tagWND *v52; // rax
  _OWORD *v53; // rcx
  struct tagWND *v54; // rdx
  __int128 v55; // xmm1
  __int128 v56; // xmm0
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  struct _WINDOW_ACTION *v60; // r9
  __int64 v61; // rax
  struct tagWND *v62; // rbx
  int v63; // ecx
  int v64; // ecx
  int v65; // ecx
  int v66; // ecx
  int v67; // ecx
  __int64 v68; // rax
  MoveSizeApi *v69; // rbx
  __int64 v70; // rdx
  __int64 v71; // rax
  WindowActions *v72; // rbx
  __int64 v73; // rax
  struct tagWND *v74; // rbx
  int v75; // r14d
  __int64 v76; // rax
  struct tagWND *v77; // rdi
  __int64 v78; // rbx
  _QWORD v79[4]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v80[6]; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+D0h] [rbp-30h] BYREF
  char v82; // [rsp+D8h] [rbp-28h]
  __int64 v83; // [rsp+E0h] [rbp-20h]
  char v84; // [rsp+F8h] [rbp-8h]

  v4 = PtiCurrent(a1, a2);
  v79[0] = *((_QWORD *)v4 + 48);
  *((_QWORD *)v4 + 48) = v79;
  v6 = *(_DWORD *)(a2 + 96);
  v7 = *(_QWORD *)(a1 + 472);
  v79[2] = CleanEventMessage;
  v79[1] = a2;
  if ( v6 > 16 )
  {
    if ( v6 > 24 )
    {
      v63 = v6 - 25;
      if ( !v63 )
      {
        xxxClientBroadcastThemeChange(*(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 40));
        goto LABEL_14;
      }
      v64 = v63 - 1;
      if ( !v64 )
      {
        if ( *(_DWORD *)(a2 + 40) )
        {
          xxxTooltipCallback(0, 0LL, 0LL);
        }
        else
        {
          v75 = *(_DWORD *)(a2 + 32);
          v76 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1LL);
          v77 = (struct tagWND *)v76;
          if ( v76 )
          {
            v14 = *(_QWORD *)(v76 + 16);
            v78 = *(_QWORD *)(v14 + 496);
            if ( *(_QWORD *)(v78 + 192) == v76 && *(_DWORD *)(v78 + 200) == v75 )
            {
              Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(
                &BugCheckParameter3,
                *(void **)(v14 + 496));
              xxxCreateTooltip((struct tagDESKTOP *)v78, v77, v75);
              if ( v83 != -1 )
              {
                PopAndFreeW32ThreadLock(&BugCheckParameter3, (__int64)v5);
              }
            }
          }
        }
        goto LABEL_14;
      }
      v65 = v64 - 1;
      if ( !v65 )
      {
        ShellWindowPos::xxxProcessPositionEvent((ShellWindowPos *)a2, v5);
        goto LABEL_14;
      }
      v66 = v65 - 1;
      if ( !v66 )
      {
        AdvancedWindowPos::xxxProcessAsyncWindowAction(*(AdvancedWindowPos **)(a2 + 16), *(_QWORD *)(a2 + 40));
        goto LABEL_90;
      }
      v67 = v66 - 1;
      if ( !v67 )
      {
        v73 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1LL);
        v74 = (struct tagWND *)v73;
        if ( !v73 )
        {
          goto LABEL_14;
        }
        Win32HM_LockIntoThread<0>(a1, v73, &BugCheckParameter3);
        xxxDeliverRestoreFocusMessage(v74);
        goto LABEL_36;
      }
      v14 = (unsigned int)(v67 - 2);
      if ( (_DWORD)v14 )
      {
        if ( (_DWORD)v14 != 1 )
        {
          goto LABEL_14;
        }
        v68 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1LL);
        v69 = (MoveSizeApi *)v68;
        if ( !v68 )
        {
          goto LABEL_90;
        }
        Win32HM_LockIntoThread<0>(a1, v68, &BugCheckParameter3);
        MoveSizeApi::xxxProcessEnterMoveSizeRequest(v69, *(struct tagWND **)(a2 + 32));
      }
      else
      {
        v71 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1LL);
        v72 = (WindowActions *)v71;
        if ( !v71 )
        {
          goto LABEL_90;
        }
        Win32HM_LockIntoThread<0>(a1, v71, &BugCheckParameter3);
        v53 = *(_OWORD **)(a2 + 40);
        v54 = *(struct tagWND **)(a2 + 32);
        v55 = v53[1];
        v80[0] = *v53;
        v56 = v53[2];
        v80[1] = v55;
        v57 = v53[3];
        v80[2] = v56;
        v58 = v53[4];
        v80[3] = v57;
        v59 = v53[5];
        v80[4] = v58;
        v80[5] = v59;
        WindowActions::xxxApplyActionAsync(v72, v54, (struct CMonitorTopology *)v80, v60);
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v70);
    }
    else
    {
      if ( v6 == 24 )
      {
        xxxClientUpdateDpi(*(_DWORD *)(a2 + 32), (__int64)v5);
        goto LABEL_14;
      }
      v44 = v6 - 17;
      if ( !v44 )
      {
        v61 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1LL);
        v62 = (struct tagWND *)v61;
        if ( !v61 )
        {
          goto LABEL_14;
        }
        Win32HM_LockIntoThread<0>(a1, v61, &BugCheckParameter3);
        xxxArrangeWindow(v62, (const struct tagWND *)*(unsigned int *)(a2 + 32));
        goto LABEL_36;
      }
      v14 = (unsigned int)(v44 - 1);
      if ( !(_DWORD)v14 )
      {
        if ( v7
          && *(_QWORD *)(v7 + 136)
          && (v7 == *(_QWORD *)(W32GetUserSessionState(v14) + 20064) || (unsigned __int8)IsKeyboardDelegationTarget(a1)) )
        {
          v14 = *(unsigned int *)(W32GetUserSessionState(v14) + 54360);
          if ( (v14 & 0x80u) == 0LL )
          {
            xxxApplyGlobalInputSettings();
          }
        }
        goto LABEL_14;
      }
      v45 = v14 - 1;
      if ( !v45 )
      {
        if ( *(_DWORD *)(a2 + 24) == 809 )
        {
          PostThreadMessage((struct tagTHREADINFO *)a1, 0x329u, *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 40));
        }
        else
        {
          xxxSendShutdownData(*(HWND *)(a2 + 40), *(_QWORD *)(a2 + 32));
        }
        goto LABEL_14;
      }
      v46 = v45 - 1;
      if ( v46 )
      {
        v47 = v46 - 1;
        if ( !v47 )
        {
          LOBYTE(v5) = 1;
          v49 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 40), (__int64)v5);
          LOBYTE(v50) = 1;
          v51 = v49;
          v52 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), v50);
          PostMousePointerLeaveAndCleanup(v51, v52);
          goto LABEL_14;
        }
        v14 = (unsigned int)(v47 - 1);
        if ( !(_DWORD)v14 )
        {
          CRecalcProp::s_xxxProcessRecalcSignal(*(unsigned int *)(a2 + 32), *(HWND *)(a2 + 16));
          goto LABEL_14;
        }
        if ( (_DWORD)v14 != 1 )
        {
          goto LABEL_14;
        }
        v48 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1LL);
        v40 = v48;
        if ( !v48 )
        {
          goto LABEL_14;
        }
        Win32HM_LockIntoThread<0>(a1, v48, &BugCheckParameter3);
        v41 = *(_DWORD *)(a2 + 40);
        v42 = *(_DWORD *)(a2 + 32);
LABEL_71:
        xxxMinMaximize(v40, v42, v41);
        goto LABEL_36;
      }
      xxxDoDeferredPointerActivate(a2);
    }
LABEL_90:
    CleanEventMessage((struct tagQMSG *)a2);
    goto LABEL_14;
  }
  if ( v6 == 16 )
  {
    LOBYTE(v5) = 1;
    v43 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), (__int64)v5);
    v40 = v43;
    if ( !v43 )
    {
      goto LABEL_14;
    }
    v14 = *(_QWORD *)(v43 + 40);
    if ( (*(_BYTE *)(v14 + 31) & 1) == 0 )
    {
      goto LABEL_14;
    }
    Win32HM_LockIntoThread<0>(a1, v43, &BugCheckParameter3);
    v42 = 3;
    v41 = 19;
    goto LABEL_71;
  }
  if ( v6 <= 8 )
  {
    if ( v6 == 8 )
    {
      v24 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 32), 1LL);
      v25 = (struct tagWND *)v24;
      if ( v24 )
      {
        if ( *(char *)(*(_QWORD *)(v24 + 40) + 19LL) < 0 )
        {
          Win32HM_LockIntoThread<0>(a1, v24, &BugCheckParameter3);
          xxxFreeWindow((struct tagTHREADINFO *)a1, v25, &BugCheckParameter3);
          Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v26);
        }
        else
        {
          xxxDestroyWindow((struct tagTHREADINFO **)v24, (__int64)v5);
        }
      }
    }
    else
    {
      v16 = v6 - 1;
      if ( !v16 )
      {
        v22 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1LL);
        v23 = (const struct tagWND *)v22;
        if ( !v22 )
        {
          goto LABEL_14;
        }
        v14 = *(_QWORD *)(v22 + 40);
        if ( *(char *)(v14 + 20) < 0 )
        {
          goto LABEL_14;
        }
        Win32HM_LockIntoThread<0>(a1, v22, &BugCheckParameter3);
        xxxProcessShowWindowEvent(v23, *(unsigned int *)(a2 + 24), *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 40));
LABEL_36:
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v21);
        goto LABEL_14;
      }
      v14 = (unsigned int)(v16 - 1);
      if ( !(_DWORD)v14 )
      {
        v5 = *(struct tagQMSG **)(v7 + 128);
        if ( !v5 )
        {
          goto LABEL_14;
        }
        Win32HM_LockIntoThread<0>(a1, (__int64)v5, &BugCheckParameter3);
        xxxSendTransformableMessageTimeout(*(struct tagWND **)(v7 + 128), 0x1Fu, 0, 0, 0LL, 1, 1);
        SetWakeBit(a1, 2u);
        goto LABEL_36;
      }
      v17 = v14 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            v14 = (unsigned int)(v19 - 1);
            if ( (_DWORD)v14 )
            {
              if ( (_DWORD)v14 == 1 )
              {
                LOBYTE(v5) = 1;
                v20 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), (__int64)v5);
                if ( v20 )
                {
                  PostTransformableMessage(v20, *(_DWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 40), 1);
                }
              }
            }
            else
            {
              xxxProcessActivationEvent((const struct tagQMSG *)a2, (__int64)v5);
            }
          }
          else
          {
            xxxDeactivate(a1, *(unsigned int *)(a2 + 32), *(_DWORD *)(a2 + 72));
          }
        }
        else
        {
          ProcessUpdateKeyStateEvent(v7, *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 32) + 64LL);
        }
      }
      else
      {
        xxxProcessSetWindowPosEvent(*(_QWORD *)(a2 + 32));
      }
    }
    goto LABEL_14;
  }
  v8 = v6 - 9;
  if ( !v8 )
  {
    xxxProcessAsyncSendMessage(
      *(_QWORD *)(a2 + 16),
      *(unsigned int *)(a2 + 24),
      *(_QWORD *)(a2 + 32),
      (__int64 *)(a2 + 40));
    goto LABEL_14;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    LOBYTE(v5) = 1;
    v39 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), (__int64)v5);
    v40 = v39;
    if ( !v39 )
    {
      goto LABEL_14;
    }
    Win32HM_LockIntoThread<0>(a1, v39, &BugCheckParameter3);
    if ( (*(_BYTE *)(*(_QWORD *)(v40 + 40) + 31LL) & 0x10) != 0 )
    {
      goto LABEL_36;
    }
    SetVisible(v40, 1u);
    if ( (*(_BYTE *)(*(_QWORD *)(v40 + 40) + 31LL) & 0x20) != 0 )
    {
      goto LABEL_36;
    }
    v41 = 1;
    v42 = 7;
    goto LABEL_71;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    v11 = v10 - 1;
    if ( !v11 )
    {
      DomainShared<>::DomainExclusive<DLT_WINEVENT>::ObjectLock<>::ObjectLock<>((__int64)&BugCheckParameter3);
      v13 = *(_QWORD *)(a2 + 40);
      if ( *(_DWORD *)(v13 + 24) )
      {
        xxxProcessTSFEvent((struct tagNOTIFY *)v13);
      }
      else
      {
        xxxProcessNotifyWinEvent(v13, v12);
      }
      if ( v84 )
      {
        v14 = BugCheckParameter3;
        if ( BugCheckParameter3 )
        {
          if ( v82 )
          {
            tagDomLock::UnLockExclusive((tagDomLock *)BugCheckParameter3);
          }
          else
          {
            tagDomLock::UnLockShared((tagDomLock *)BugCheckParameter3);
          }
        }
      }
      goto LABEL_14;
    }
    v27 = v11 - 1;
    if ( v27 )
    {
      v14 = (unsigned int)(v27 - 1);
      if ( (_DWORD)v14 )
      {
        if ( (_DWORD)v14 != 1 )
        {
          goto LABEL_14;
        }
        v28 = *(struct tagWND **)(v7 + 136);
        if ( !v28 )
        {
          v28 = *(struct tagWND **)(v7 + 144);
          if ( !v28 )
          {
            goto LABEL_14;
          }
        }
        v29 = (struct tagQ **)*((_QWORD *)v28 + 2);
        if ( (struct tagQ **)a1 != v29 )
        {
          PostEventMessageEx(
            (struct tagTHREADINFO *)v29,
            v29[59],
            0xFu,
            0LL,
            0,
            0LL,
            *(_QWORD *)(a2 + 40),
            (ULONG *)(a2 + 144));
          goto LABEL_14;
        }
        v30 = *(_DWORD *)(a2 + 40) - 165;
        *(_QWORD *)(a2 + 40) = ((unsigned __int64)(unsigned __int16)v30 << 16) | (unsigned __int16)GetMouseKeyFlags((__int64)v29[59]);
        tagTHREADINFO::UpdateInputSource(a1, a2 + 144);
        Win32HM_LockIntoThread<0>(a1, (__int64)v28, &BugCheckParameter3);
        xxxSendTransformableMessageTimeout(v28, 0x319u, 0, 0, 0LL, 1, 1);
        goto LABEL_36;
      }
      v31 = *(_DWORD *)(a2 + 24);
      v32 = 5LL;
      if ( v31 == 5 )
      {
        v33 = *(_DWORD *)(a2 + 40);
        v31 = *(_DWORD *)(a2 + 32);
        if ( v33 > 5 )
        {
          v33 = 5;
        }
        if ( !v33 )
        {
          goto LABEL_57;
        }
      }
      else
      {
        v33 = 1;
      }
      v34 = (unsigned __int16)v31 | 0x10000;
      do
      {
        UserSessionState = W32GetUserSessionState(v32);
        CUserPlaySound::PlaySync(*(CUserPlaySound **)(UserSessionState + 58032), v34);
        --v33;
      }
      while ( v33 );
LABEL_57:
      xxxSoundSentry(v32);
      goto LABEL_14;
    }
    if ( ((*(_DWORD *)(a1 + 728) | *(_DWORD *)(**(_QWORD **)(a1 + 512) + 16LL)) & 0x800) != 0 )
    {
      xxxCallHook(*(_DWORD *)(a2 + 32), *(_QWORD *)(a2 + 40), 0LL, 10);
    }
    PostShellHookMessagesEx((LastWokenThread *)*(unsigned int *)(a2 + 32), *(_QWORD *)(a2 + 40));
  }
  else
  {
    v36 = *(_QWORD *)(a1 + 496);
    v37 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1LL);
    v38 = (HWND)v37;
    if ( (*(_DWORD *)(v36 + 48) & 0x3C0) == 0
      || (v5 = *(struct tagQMSG **)(v36 + 192), v14 = *(_QWORD *)(a2 + 16), *(_QWORD *)v5 != v14)
      || (v14 = *(unsigned int *)(a2 + 32), *(_DWORD *)(v36 + 200) != (_DWORD)v14) )
    {
      if ( v37 )
      {
        Win32HM_LockIntoThread<0>(a1, v37, &BugCheckParameter3);
        xxxCancelMouseMoveTracking(*(_DWORD *)(a2 + 24), v38, *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 40));
        goto LABEL_36;
      }
    }
  }
LABEL_14:
  result = PtiCurrent(v14, (__int64)v5);
  *((_QWORD *)result + 48) = v79[0];
  return result;
}
