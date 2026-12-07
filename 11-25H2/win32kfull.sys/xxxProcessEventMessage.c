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

struct tagTHREADINFO *__fastcall xxxProcessEventMessage(ULONG_PTR a1, __int64 a2)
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
  struct tagTHREADINFO *result; // rax
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  struct tagWND *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rax
  const struct tagWND *v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rax
  struct tagWND *v28; // rbx
  __int64 v29; // rdx
  int v30; // ecx
  int v31; // ecx
  struct tagWND *v32; // r15
  struct tagQ **v33; // rcx
  int v34; // ebx
  int v35; // eax
  __int64 v36; // rcx
  unsigned int v37; // esi
  int v38; // ebx
  __int64 UserSessionState; // rax
  __int64 v40; // rbx
  __int64 v41; // rax
  HWND v42; // rsi
  __int64 v43; // rax
  __int64 v44; // rbx
  int v45; // r8d
  unsigned int v46; // edx
  __int64 v47; // rax
  int v48; // ecx
  __int64 v49; // rcx
  int v50; // ecx
  int v51; // ecx
  int v52; // ecx
  int v53; // ecx
  __int64 v54; // rax
  __int64 v55; // rbx
  struct tagWND *v56; // rax
  _OWORD *v57; // rcx
  struct tagWND *v58; // rdx
  __int128 v59; // xmm1
  __int128 v60; // xmm0
  __int128 v61; // xmm1
  __int128 v62; // xmm0
  __int128 v63; // xmm1
  struct _WINDOW_ACTION *v64; // r9
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rax
  struct tagWND *v68; // rbx
  int v69; // ecx
  int v70; // ecx
  int v71; // ecx
  int v72; // ecx
  int v73; // ecx
  int v74; // ecx
  __int64 v75; // rax
  MoveSizeApi *v76; // rbx
  __int64 v77; // rdx
  __int64 v78; // rax
  WindowActions *v79; // rbx
  __int64 v80; // rax
  struct tagWND *v81; // rbx
  int v82; // r14d
  __int64 v83; // rax
  struct tagWND *v84; // rdi
  __int64 v85; // rcx
  __int64 v86; // rbx
  __int64 v87; // rdx
  _QWORD v88[4]; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v89[6]; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+D0h] [rbp-30h] BYREF
  char v91; // [rsp+D8h] [rbp-28h]
  __int64 v92; // [rsp+E0h] [rbp-20h]
  char v93; // [rsp+F8h] [rbp-8h]

  v4 = PtiCurrent();
  v88[0] = *((_QWORD *)v4 + 48);
  *((_QWORD *)v4 + 48) = v88;
  v6 = *(_DWORD *)(a2 + 96);
  v7 = *(_QWORD *)(a1 + 472);
  v88[2] = CleanEventMessage;
  v88[1] = a2;
  if ( v6 > 16 )
  {
    if ( v6 > 24 )
    {
      v69 = v6 - 25;
      if ( !v69 )
      {
        xxxClientBroadcastThemeChange(*(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 40));
        goto LABEL_14;
      }
      v70 = v69 - 1;
      if ( !v70 )
      {
        if ( *(_DWORD *)(a2 + 40) )
        {
          xxxTooltipCallback(0, 0LL, 0LL);
        }
        else
        {
          v82 = *(_DWORD *)(a2 + 32);
          v83 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
          v84 = (struct tagWND *)v83;
          if ( v83 )
          {
            v85 = *(_QWORD *)(v83 + 16);
            v86 = *(_QWORD *)(v85 + 496);
            if ( *(_QWORD *)(v86 + 192) == v83 && *(_DWORD *)(v86 + 200) == v82 )
            {
              Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(
                &BugCheckParameter3,
                *(void **)(v85 + 496));
              xxxCreateTooltip((struct tagDESKTOP *)v86, v84, v82);
              if ( v92 != -1 )
              {
                PopAndFreeW32ThreadLock(&BugCheckParameter3, v87);
              }
            }
          }
        }
        goto LABEL_14;
      }
      v71 = v70 - 1;
      if ( !v71 )
      {
        ShellWindowPos::xxxProcessPositionEvent((ShellWindowPos *)a2, v5);
        goto LABEL_14;
      }
      v72 = v71 - 1;
      if ( !v72 )
      {
        AdvancedWindowPos::xxxProcessAsyncWindowAction(*(AdvancedWindowPos **)(a2 + 16), *(_DWORD **)(a2 + 40));
        goto LABEL_90;
      }
      v73 = v72 - 1;
      if ( !v73 )
      {
        v80 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
        v81 = (struct tagWND *)v80;
        if ( !v80 )
        {
          goto LABEL_14;
        }
        Win32HM_LockIntoThread<0>(a1, v80, &BugCheckParameter3);
        xxxDeliverRestoreFocusMessage(v81, v26);
        goto LABEL_36;
      }
      v74 = v73 - 2;
      if ( v74 )
      {
        if ( v74 != 1 )
        {
          goto LABEL_14;
        }
        v75 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
        v76 = (MoveSizeApi *)v75;
        if ( !v75 )
        {
          goto LABEL_90;
        }
        Win32HM_LockIntoThread<0>(a1, v75, &BugCheckParameter3);
        MoveSizeApi::xxxProcessEnterMoveSizeRequest(v76, *(struct tagWND **)(a2 + 32));
      }
      else
      {
        v78 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
        v79 = (WindowActions *)v78;
        if ( !v78 )
        {
          goto LABEL_90;
        }
        Win32HM_LockIntoThread<0>(a1, v78, &BugCheckParameter3);
        v57 = *(_OWORD **)(a2 + 40);
        v58 = *(struct tagWND **)(a2 + 32);
        v59 = v57[1];
        v89[0] = *v57;
        v60 = v57[2];
        v89[1] = v59;
        v61 = v57[3];
        v89[2] = v60;
        v62 = v57[4];
        v89[3] = v61;
        v63 = v57[5];
        v89[4] = v62;
        v89[5] = v63;
        WindowActions::xxxApplyActionAsync(v79, v58, (struct CMonitorTopology *)v89, v64);
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v77);
    }
    else
    {
      if ( v6 == 24 )
      {
        xxxClientUpdateDpi(*(_DWORD *)(a2 + 32), (__int64)v5);
        goto LABEL_14;
      }
      v48 = v6 - 17;
      if ( !v48 )
      {
        v67 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
        v68 = (struct tagWND *)v67;
        if ( !v67 )
        {
          goto LABEL_14;
        }
        Win32HM_LockIntoThread<0>(a1, v67, &BugCheckParameter3);
        xxxArrangeWindow(v68, (const struct tagWND *)*(unsigned int *)(a2 + 32));
        goto LABEL_36;
      }
      v49 = (unsigned int)(v48 - 1);
      if ( !(_DWORD)v49 )
      {
        if ( v7
          && *(_QWORD *)(v7 + 136)
          && (v7 == *(_QWORD *)(W32GetUserSessionState(v49, v5) + 20064)
           || (unsigned __int8)IsKeyboardDelegationTarget(a1))
          && (*(_DWORD *)(W32GetUserSessionState(v66, v65) + 54360) & 0x80u) == 0 )
        {
          xxxApplyGlobalInputSettings();
        }
        goto LABEL_14;
      }
      v50 = v49 - 1;
      if ( !v50 )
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
      v51 = v50 - 1;
      if ( v51 )
      {
        v52 = v51 - 1;
        if ( !v52 )
        {
          v55 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 40), 1);
          v56 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
          PostMousePointerLeaveAndCleanup(v55, v56);
          goto LABEL_14;
        }
        v53 = v52 - 1;
        if ( !v53 )
        {
          CRecalcProp::s_xxxProcessRecalcSignal(*(_DWORD *)(a2 + 32), *(HWND *)(a2 + 16));
          goto LABEL_14;
        }
        if ( v53 != 1 )
        {
          goto LABEL_14;
        }
        v54 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
        v44 = v54;
        if ( !v54 )
        {
          goto LABEL_14;
        }
        Win32HM_LockIntoThread<0>(a1, v54, &BugCheckParameter3);
        v45 = *(_DWORD *)(a2 + 40);
        v46 = *(_DWORD *)(a2 + 32);
LABEL_71:
        xxxMinMaximize(v44, v46, v45);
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
    v47 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
    v44 = v47;
    if ( !v47 || (*(_BYTE *)(*(_QWORD *)(v47 + 40) + 31LL) & 1) == 0 )
    {
      goto LABEL_14;
    }
    Win32HM_LockIntoThread<0>(a1, v47, &BugCheckParameter3);
    v46 = 3;
    v45 = 19;
    goto LABEL_71;
  }
  if ( v6 <= 8 )
  {
    if ( v6 == 8 )
    {
      v27 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 32), 1);
      v28 = (struct tagWND *)v27;
      if ( v27 )
      {
        if ( *(char *)(*(_QWORD *)(v27 + 40) + 19LL) < 0 )
        {
          Win32HM_LockIntoThread<0>(a1, v27, &BugCheckParameter3);
          xxxFreeWindow((struct tagTHREADINFO *)a1, v28, &BugCheckParameter3);
          Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&BugCheckParameter3, v29);
        }
        else
        {
          xxxDestroyWindow((struct tagTHREADINFO **)v27);
        }
      }
    }
    else
    {
      v15 = v6 - 1;
      if ( !v15 )
      {
        v24 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
        v25 = (const struct tagWND *)v24;
        if ( !v24 || *(char *)(*(_QWORD *)(v24 + 40) + 20LL) < 0 )
        {
          goto LABEL_14;
        }
        Win32HM_LockIntoThread<0>(a1, v24, &BugCheckParameter3);
        xxxProcessShowWindowEvent(v25, *(_DWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 40));
LABEL_36:
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v23);
        goto LABEL_14;
      }
      v16 = v15 - 1;
      if ( !v16 )
      {
        v22 = *(_QWORD *)(v7 + 128);
        if ( !v22 )
        {
          goto LABEL_14;
        }
        Win32HM_LockIntoThread<0>(a1, v22, &BugCheckParameter3);
        xxxSendTransformableMessageTimeout(*(struct tagWND **)(v7 + 128), 0x1Fu, 0, 0, 0LL, 1, 1);
        SetWakeBit(a1, 2LL);
        goto LABEL_36;
      }
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( v19 )
          {
            v20 = v19 - 1;
            if ( v20 )
            {
              if ( v20 == 1 )
              {
                v21 = (struct tagWND *)HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
                if ( v21 )
                {
                  PostTransformableMessage(v21, *(_DWORD *)(a2 + 24), *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 40), 1);
                }
              }
            }
            else
            {
              xxxProcessActivationEvent((const struct tagQMSG *)a2);
            }
          }
          else
          {
            xxxDeactivate(a1, *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 72));
          }
        }
        else
        {
          ProcessUpdateKeyStateEvent(v7, *(_QWORD *)(a2 + 32), *(_QWORD *)(a2 + 32) + 64LL);
        }
      }
      else
      {
        xxxProcessSetWindowPosEvent(*(_QWORD *)(a2 + 32), (__int64)v5);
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
    v43 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
    v44 = v43;
    if ( !v43 )
    {
      goto LABEL_14;
    }
    Win32HM_LockIntoThread<0>(a1, v43, &BugCheckParameter3);
    if ( (*(_BYTE *)(*(_QWORD *)(v44 + 40) + 31LL) & 0x10) != 0 )
    {
      goto LABEL_36;
    }
    SetVisible(v44, 1u);
    if ( (*(_BYTE *)(*(_QWORD *)(v44 + 40) + 31LL) & 0x20) != 0 )
    {
      goto LABEL_36;
    }
    v45 = 1;
    v46 = 7;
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
        xxxProcessTSFEvent((struct tagNOTIFY *)v13, v12);
      }
      else
      {
        xxxProcessNotifyWinEvent(v13);
      }
      if ( v93 && BugCheckParameter3 )
      {
        if ( v91 )
        {
          tagDomLock::UnLockExclusive((tagDomLock *)BugCheckParameter3);
        }
        else
        {
          tagDomLock::UnLockShared((tagDomLock *)BugCheckParameter3);
        }
      }
      goto LABEL_14;
    }
    v30 = v11 - 1;
    if ( v30 )
    {
      v31 = v30 - 1;
      if ( v31 )
      {
        if ( v31 != 1 )
        {
          goto LABEL_14;
        }
        v32 = *(struct tagWND **)(v7 + 136);
        if ( !v32 )
        {
          v32 = *(struct tagWND **)(v7 + 144);
          if ( !v32 )
          {
            goto LABEL_14;
          }
        }
        v33 = (struct tagQ **)*((_QWORD *)v32 + 2);
        if ( (struct tagQ **)a1 != v33 )
        {
          PostEventMessageEx(
            (struct tagTHREADINFO *)v33,
            v33[59],
            0xFu,
            0LL,
            0,
            0LL,
            *(_QWORD *)(a2 + 40),
            (ULONG *)(a2 + 144));
          goto LABEL_14;
        }
        v34 = *(_DWORD *)(a2 + 40) - 165;
        *(_QWORD *)(a2 + 40) = ((unsigned __int64)(unsigned __int16)v34 << 16) | (unsigned __int16)GetMouseKeyFlags((__int64)v33[59]);
        tagTHREADINFO::UpdateInputSource(a1, a2 + 144);
        Win32HM_LockIntoThread<0>(a1, (__int64)v32, &BugCheckParameter3);
        xxxSendTransformableMessageTimeout(v32, 0x319u, 0, 0, 0LL, 1, 1);
        goto LABEL_36;
      }
      v35 = *(_DWORD *)(a2 + 24);
      v36 = 5LL;
      if ( v35 == 5 )
      {
        v37 = *(_DWORD *)(a2 + 40);
        v35 = *(_DWORD *)(a2 + 32);
        if ( v37 > 5 )
        {
          v37 = 5;
        }
        if ( !v37 )
        {
          goto LABEL_57;
        }
      }
      else
      {
        v37 = 1;
      }
      v38 = (unsigned __int16)v35 | 0x10000;
      do
      {
        UserSessionState = W32GetUserSessionState(v36, v5);
        CUserPlaySound::PlaySync(*(CUserPlaySound **)(UserSessionState + 58032), v38);
        --v37;
      }
      while ( v37 );
LABEL_57:
      xxxSoundSentry(v36, (__int64)v5);
      goto LABEL_14;
    }
    if ( ((*(_DWORD *)(a1 + 728) | *(_DWORD *)(**(_QWORD **)(a1 + 512) + 16LL)) & 0x800) != 0 )
    {
      xxxCallHook(*(unsigned int *)(a2 + 32), *(_QWORD *)(a2 + 40), 0LL, 10);
    }
    PostShellHookMessagesEx((LastWokenThread *)*(unsigned int *)(a2 + 32), *(_QWORD *)(a2 + 40));
  }
  else
  {
    v40 = *(_QWORD *)(a1 + 496);
    v41 = HMValidateHandleNoSecure(*(_QWORD *)(a2 + 16), 1);
    v42 = (HWND)v41;
    if ( ((*(_DWORD *)(v40 + 48) & 0x3C0) == 0
       || **(_QWORD **)(v40 + 192) != *(_QWORD *)(a2 + 16)
       || *(_DWORD *)(v40 + 200) != *(_DWORD *)(a2 + 32))
      && v41 )
    {
      Win32HM_LockIntoThread<0>(a1, v41, &BugCheckParameter3);
      xxxCancelMouseMoveTracking(*(_DWORD *)(a2 + 24), v42, *(_DWORD *)(a2 + 32), *(_DWORD *)(a2 + 40));
      goto LABEL_36;
    }
  }
LABEL_14:
  result = PtiCurrent();
  *((_QWORD *)result + 48) = v88[0];
  return result;
}
