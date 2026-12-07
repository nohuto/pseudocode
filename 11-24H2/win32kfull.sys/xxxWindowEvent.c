/*
 * XREFs of xxxWindowEvent
 * Callers:
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     ?xxxDestroyWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxDoScroll@@YAXPEAUtagWND@@0HHH@Z
 *     ?xxxEnableWindowWorker@@YAHPEAUtagWND@@H@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMNDismissWithNotify@@YAXPEAUtagMENUSTATE@@AEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@I_J@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxSBTrackLoop@@YAXPEAUtagWND@@_JPEAUtagSBCALC@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     ?xxxSetConsoleCaretInfo@@YAHPEAU_CONSOLE_CARET_INFO@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 *     ?zzzInputFocusLostWindowEventImpl@@YAXPEAUtagWND@@PEAUtagQ@@W4INPUTFOCUSEVENTSOURCE@@@Z
 *     ?zzzInputFocusReceivedWindowEventImpl@@YAXPEAUtagWND@@W4INPUTFOCUSEVENTSOURCE@@@Z
 *     ?zzzSendCursorChangeWinEvent@@YAXPEAUtagCURSOR@@0@Z
 *     ?zzzUpdateWindowCloak@@YAXPEAUtagWND@@W4CloakState@@1@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     NtUserNotifyWinEvent
 *     xxxCalcClientRect
 *     xxxCreateCaret
 *     xxxCreateWindowEx
 *     xxxDCETrackCaptionButton
 *     xxxDragObject
 *     xxxEnableWndSBArrows
 *     xxxEndScroll
 *     xxxHelpLoop
 *     xxxMNCancel
 *     xxxMNCloseHierarchy
 *     xxxMNOpenHierarchy
 *     xxxMNReleaseCapture
 *     xxxMNSelectItem
 *     xxxMNSetCapture
 *     xxxMNStartMenu
 *     xxxMNSwitchToAlternateMenu
 *     xxxRealDefWindowProc
 *     xxxSendMenuSelect
 *     xxxSetScrollBar
 *     xxxSwitchDesktop
 *     xxxSystemParametersInfoWorker
 *     xxxTrackCaptionButton
 *     xxxTrackPopupMenuEx
 *     zzzInternalDestroyCaret
 *     zzzInternalHideCaret
 *     zzzInternalShowCaret
 *     zzzSetCaretPos
 *     zzzUpdateLayeredWindow
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@$$V@?$DomainShared@VDLT_HANDLEMANAGER@@@@QEAA@XZ
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_WINEVENT@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?CreateAndPostTSFNotify@@YAXKPEAUtagWND@@JJPEAUtagTHREADINFO@@1K@Z
 *     ?CreateNotify@@YAPEAUtagNOTIFY@@PEAUtagEVENTHOOK@@KPEAUtagWND@@JJPEAUtagTHREADINFO@@KE@Z
 *     ?xxxCallTSFNotifyHook@@YAXPEAUtagNOTIFY@@@Z
 *     __security_check_cookie
 *     CategoryMaskFromEvent
 *     Feature_NTUSER_Compartment_WinEvent__private_IsEnabledDeviceUsageNoInline
 *     PopAndFreeW32ThreadLock
 *     WPP_RECORDER_AND_TRACE_SF_DDDDD
 *     xxxFlushDeferredWindowEvents
 *     xxxProcessNotifyWinEvent
 */

void __fastcall xxxWindowEvent(unsigned int a1, struct tagWND *a2, int a3, int a4, int a5)
{
  struct tagWND *v6; // r12
  int v7; // edi
  int v8; // esi
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rdx
  int v18; // ecx
  __int64 v19; // r14
  struct tagWND *v20; // rax
  HANDLE ThreadId; // rax
  _KTHREAD *v22; // rcx
  __int64 v23; // rcx
  volatile signed __int32 *v24; // rax
  __int64 v25; // rdx
  ULONG64 v26; // rcx
  __int64 v27; // rcx
  __int64 *v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rdx
  char v32; // bl
  __int64 *v33; // rax
  __int64 v34; // rdx
  char v35; // r8
  bool v36; // r9
  struct tagNOTIFY *Notify; // rax
  _KTHREAD *v38; // rcx
  __int64 v39; // rsi
  struct tagTHREADINFO *v40; // rbx
  __int64 v41; // rdx
  WPP_TRACE_CONTROL_BLOCK *v42; // rcx
  __int64 v43; // rdi
  HANDLE v44; // rax
  int v45; // eax
  int v46; // ebx
  __int64 v47; // r13
  PEPROCESS *v48; // rsi
  struct tagNOTIFY *v49; // rax
  int v50; // ebx
  tagPROCESSINFO *v51; // rax
  char v52; // r12
  __int64 v53; // rcx
  __int64 UserSessionState; // rax
  char v55; // r12
  __int64 v56; // rcx
  __int64 v57; // rax
  ULONG_PTR *v58; // rax
  ULONG_PTR v59; // rcx
  ULONG_PTR *v60; // rdx
  ULONG_PTR *v61; // rax
  __int64 v62; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  struct tagTHREADINFO *v64; // [rsp+28h] [rbp-D8h]
  __int64 v65; // [rsp+38h] [rbp-C8h]
  char v66; // [rsp+70h] [rbp-90h]
  char v67; // [rsp+70h] [rbp-90h]
  unsigned int v68; // [rsp+74h] [rbp-8Ch]
  int v69; // [rsp+78h] [rbp-88h]
  tagPROCESSINFO *v70; // [rsp+78h] [rbp-88h]
  unsigned int v73; // [rsp+88h] [rbp-78h]
  struct tagWND *v74; // [rsp+90h] [rbp-70h]
  __int64 v75; // [rsp+98h] [rbp-68h]
  PEPROCESS *v76; // [rsp+A0h] [rbp-60h]
  __int64 v77; // [rsp+A8h] [rbp-58h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v79[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v80; // [rsp+D0h] [rbp-30h]
  __int64 i; // [rsp+D8h] [rbp-28h]
  volatile signed __int32 *v82; // [rsp+E0h] [rbp-20h]
  HANDLE ThreadProcessId; // [rsp+E8h] [rbp-18h]
  HANDLE v84; // [rsp+F0h] [rbp-10h]
  tagDomLock *v85; // [rsp+F8h] [rbp-8h] BYREF
  char v86; // [rsp+100h] [rbp+0h]
  char v87; // [rsp+120h] [rbp+20h]
  tagDomLock *v88; // [rsp+130h] [rbp+30h] BYREF
  __int64 v89; // [rsp+138h] [rbp+38h]
  __int64 v90; // [rsp+140h] [rbp+40h]
  int v91; // [rsp+148h] [rbp+48h]
  unsigned int v92; // [rsp+14Ch] [rbp+4Ch]
  __int64 v93; // [rsp+150h] [rbp+50h]
  int v94; // [rsp+158h] [rbp+58h]
  int v95; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v96; // [rsp+160h] [rbp+60h]
  unsigned int v97; // [rsp+164h] [rbp+64h]
  __int64 v98; // [rsp+168h] [rbp+68h]
  __int64 v99; // [rsp+170h] [rbp+70h]

  v6 = a2;
  v74 = a2;
  DomainShared<>::DomainExclusive<DLT_WINEVENT>::ObjectLock<>::ObjectLock<>((__int64)&v85);
  if ( a1 == 2147483408 )
  {
    v7 = 1;
    goto LABEL_18;
  }
  if ( a1 == 2147483409 || (v7 = 0, a1 == 2147483410) )
  {
    v7 = 2;
  }
  if ( a1 > 0x80000002 )
  {
    if ( a1 != -2147483645 )
    {
      if ( a1 + 2147483644 <= 1 )
      {
        v8 = 4096;
        v9 = 1;
        goto LABEL_19;
      }
      goto LABEL_18;
    }
LABEL_16:
    v8 = 512;
    v9 = 1;
    goto LABEL_19;
  }
  if ( a1 == -2147483646 )
  {
    goto LABEL_16;
  }
  if ( a1 == 2147483392 || a1 == 2147483393 )
  {
    v8 = 1024;
    v9 = 1;
    goto LABEL_19;
  }
  if ( a1 != 0x80000000 && a1 != -2147483647 )
  {
LABEL_18:
    v8 = 0;
    v9 = 0;
    goto LABEL_19;
  }
  v8 = 256;
  v9 = 1;
LABEL_19:
  W32GetUserSessionState(0LL);
  v69 = CategoryMaskFromEvent(a1);
  if ( (v69 & *(_DWORD *)(v12 + 1892)) == 0 && !v7 && !v9 )
  {
    goto LABEL_164;
  }
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v11, v10);
  if ( !CurrentThreadWin32Thread || !*CurrentThreadWin32Thread )
  {
    goto LABEL_164;
  }
  v16 = (_QWORD *)PsGetCurrentThreadWin32Thread(v15, v14);
  v17 = v16 ? *v16 : 0LL;
  v75 = v17;
  if ( (a5 & 0x11) != 0x11 && v6 && *(char *)(*((_QWORD *)v6 + 5) + 19LL) < 0 )
  {
    goto LABEL_164;
  }
  v18 = a5 | 2;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v17 + 536), 0, 0) & 0x10000001) == 0 )
  {
    v18 = a5;
  }
  v68 = v18;
  if ( (v18 & 1) != 0 && v6 )
  {
    v19 = *((_QWORD *)v6 + 2);
    v20 = 0LL;
    if ( (v18 & 0x10) == 0 )
    {
      v20 = v6;
    }
    v6 = v20;
    v74 = v20;
  }
  else
  {
    v19 = v17;
  }
  v77 = v19;
  ThreadId = PsGetThreadId(*(PETHREAD *)v19);
  v76 = *(PEPROCESS **)(v19 + 464);
  v22 = *(_KTHREAD **)v19;
  v84 = ThreadId;
  ThreadProcessId = PsGetThreadProcessId(v22);
  v24 = (volatile signed __int32 *)(W32GetUserSessionState(v23) + 58072);
  v82 = v24;
  if ( (v68 & 0x20) != 0 )
  {
    LODWORD(v26) = _InterlockedIncrement(v24);
  }
  else
  {
    v26 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  }
  v73 = v26;
  v27 = v75;
  BugCheckParameter3[0] = *(_QWORD *)(v75 + 456);
  *(_QWORD *)(v75 + 456) = BugCheckParameter3;
  BugCheckParameter3[1] = (ULONG_PTR)v6;
  if ( v6 )
  {
    HMLockObject((__int64)v6);
  }
  v28 = (__int64 *)PsGetCurrentThreadWin32Thread(v27, v25);
  if ( v28 )
  {
    v29 = *v28;
  }
  else
  {
    v29 = 0LL;
  }
  v79[0] = *(_QWORD *)(v29 + 384);
  *(_QWORD *)(v29 + 384) = v79;
  v80 = (__int64)Win32RawLockedW32Thread::Deref;
  v79[1] = v19;
  ReferenceW32Thread(v19);
  v31 = v68;
  if ( (v68 & 2) == 0 )
  {
    xxxFlushDeferredWindowEvents(v30);
    v31 = v68;
  }
  if ( v9 )
  {
    v30 = *(unsigned int *)(*(_QWORD *)(v19 + 464) + 808LL);
    if ( (v30 & 0x1000000) != 0 )
    {
      v32 = v31;
      v33 = (__int64 *)PsGetCurrentThreadWin32Thread(v30, v31);
      if ( v33 )
      {
        v34 = *v33;
      }
      else
      {
        v34 = 0LL;
      }
      if ( a1 + 2147483646 <= 3 && v19 != v34 )
      {
        v32 |= 4u;
      }
      v35 = v32 & 0xFD;
      if ( (v32 & 4) == 0 )
      {
        v35 = v32;
      }
      v36 = (v35 & 4) != 0
         || v19 != v34
         || !*(_QWORD *)(v34 + 496)
         || (_InterlockedCompareExchange((volatile signed __int32 *)(v34 + 536), 0, 0) & 0x1000000C) != 0;
      if ( (v8 & *(_DWORD *)(*(_QWORD *)(v19 + 488) + 24LL)) != 0 )
      {
        if ( (v35 & 2) != 0 )
        {
          Notify = CreateNotify(0LL, a1, v6, a3, a4, (PETHREAD *)v19, v73, 1u);
          if ( Notify )
          {
            *((_QWORD *)Notify + 8) = v19;
          }
        }
        else if ( v36 )
        {
          CreateAndPostTSFNotify(a1, v6, a3, a4, (struct tagTHREADINFO *)v19, (PETHREAD *)v19, v73);
        }
        else
        {
          v88 = 0LL;
          v89 = 0LL;
          v90 = 0LL;
          v98 = 0LL;
          v99 = 0LL;
          v92 = a1;
          v91 = 1;
          if ( v6 )
          {
            v93 = *(_QWORD *)v6;
          }
          else
          {
            v93 = 0LL;
          }
          v38 = *(_KTHREAD **)v34;
          v94 = a3;
          v95 = a4;
          v96 = (unsigned int)PsGetThreadId(v38);
          v97 = v73;
          xxxCallTSFNotifyHook((struct tagNOTIFY *)&v88);
        }
      }
    }
  }
  if ( v7 )
  {
    v39 = *(_QWORD *)(W32GetUserSessionState(v30) + 37560);
    for ( i = v39; v39; i = v39 )
    {
      if ( (*(_DWORD *)(v39 + 808) & 0x1000000) != 0 )
      {
        v40 = *(struct tagTHREADINFO **)(v39 + 336);
        if ( v40 )
        {
          do
          {
            if ( (v7 & *(_DWORD *)(*((_QWORD *)v40 + 61) + 24LL)) != 0 )
            {
              CreateAndPostTSFNotify(a1, v6, a3, a4, v40, (PETHREAD *)v19, v73);
            }
            v40 = (struct tagTHREADINFO *)*((_QWORD *)v40 + 89);
          }
          while ( v40 );
          v39 = i;
        }
      }
      v39 = *(_QWORD *)(v39 + 376);
    }
  }
  v42 = *(WPP_TRACE_CONTROL_BLOCK **)(W32GetUserSessionState(v30) + 21056);
  if ( (*(&v42[23].ReservedFlags + 1) & v69) == 0 )
  {
    if ( v80 != -1 )
    {
      PopAndFreeW32ThreadLock(v79, v41);
      v80 = -1LL;
    }
    v61 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v42, v41);
    if ( v61 )
    {
      v59 = *v61;
    }
    else
    {
      v59 = 0LL;
    }
    v60 = *(ULONG_PTR **)(v59 + 456);
    if ( v60 != BugCheckParameter3 )
    {
      KeBugCheckEx(0x164u, 0x3BuLL, v59, (ULONG_PTR)BugCheckParameter3, 0LL);
    }
    goto LABEL_162;
  }
  v43 = *((_QWORD *)v82 + 1);
  if ( !v43 )
  {
    goto LABEL_148;
  }
  while ( 1 )
  {
    v70 = *(tagPROCESSINFO **)(v43 + 24);
    v42 = (WPP_TRACE_CONTROL_BLOCK *)*(unsigned int *)(v43 + 40);
    if ( ((unsigned __int8)v42 & 1) != 0 )
    {
      goto LABEL_132;
    }
    if ( *(_DWORD *)(v43 + 32) > a1 )
    {
      goto LABEL_132;
    }
    if ( a1 > *(_DWORD *)(v43 + 36) )
    {
      goto LABEL_132;
    }
    v44 = *(HANDLE *)(v43 + 48);
    if ( v44 )
    {
      if ( v44 != ThreadProcessId )
      {
        goto LABEL_132;
      }
    }
    if ( ((unsigned __int8)v42 & 4) != 0 && v76 == *(PEPROCESS **)(*(_QWORD *)(v43 + 16) + 464LL) )
    {
      goto LABEL_132;
    }
    v45 = *(_DWORD *)(v43 + 56);
    if ( v45 )
    {
      if ( v45 != (_DWORD)v84 )
      {
        goto LABEL_132;
      }
    }
    if ( ((unsigned __int8)v42 & 2) != 0 && v19 == *(_QWORD *)(v43 + 16) )
    {
      goto LABEL_132;
    }
    v42 = *(WPP_TRACE_CONTROL_BLOCK **)(*(_QWORD *)(v43 + 16) + 496LL);
    if ( v42 != *(WPP_TRACE_CONTROL_BLOCK **)(v75 + 496)
      && a1 != 32
      && (v42 != *(WPP_TRACE_CONTROL_BLOCK **)(v19 + 496) || a1 + 2147483646 > 1) )
    {
      goto LABEL_132;
    }
    DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)&v88);
    if ( (*(_BYTE *)(_HMPheFromObject(v43) + 25) & 1) != 0 )
    {
      break;
    }
    if ( (_BYTE)v94 && v88 )
    {
      if ( (_BYTE)v89 )
      {
        tagDomLock::UnLockExclusive(v88);
      }
      else
      {
        tagDomLock::UnLockShared(v88);
      }
    }
    v46 = v68;
    if ( (unsigned int)Feature_NTUSER_Compartment_WinEvent__private_IsEnabledDeviceUsageNoInline() )
    {
      v47 = *(_QWORD *)(*(_QWORD *)(v43 + 16) + 464LL);
      if ( !(unsigned __int8)UIPrivilegeIsolation::IsAntiTamperAccessAllowed(v47 + 296, (__int64)(v76 + 37)) )
      {
        if ( *(int *)(v47 + 12) >= 0
          || !(unsigned __int8)tagPROCESSINFO::IsUIAccessAllowedByAntiTamperPolicy((__int64)v76) )
        {
          v42 = WPP_GLOBAL_Control;
          v52 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v66 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v52 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            PsGetProcessId(*v76);
            PsGetProcessId(*(PEPROCESS *)v47);
            UserSessionState = W32GetUserSessionState(v53);
            WPP_RECORDER_AND_TRACE_SF_DDDDD(
              WPP_GLOBAL_Control->Logger,
              v52,
              v66,
              *(void **)(UserSessionState + 56744),
              BugCheckParameter4,
              (__int64)v64,
              0xBu,
              v65);
            goto LABEL_130;
          }
LABEL_131:
          v6 = v74;
LABEL_132:
          v51 = v70;
          goto LABEL_133;
        }
        v46 = v68 | 4;
      }
      if ( v6 )
      {
        v48 = *(PEPROCESS **)(*((_QWORD *)v6 + 2) + 464LL);
        if ( v48 != v76
          && !(unsigned __int8)UIPrivilegeIsolation::IsAntiTamperAccessAllowed(v47 + 296, (__int64)(v48 + 37)) )
        {
          if ( *(int *)(v47 + 12) >= 0
            || !(unsigned __int8)tagPROCESSINFO::IsUIAccessAllowedByAntiTamperPolicy((__int64)v48) )
          {
            v42 = WPP_GLOBAL_Control;
            v55 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0
               && WPP_GLOBAL_Control->Level >= 3u;
            v67 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v55 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              PsGetProcessId(*v48);
              PsGetProcessId(*(PEPROCESS *)v47);
              v57 = W32GetUserSessionState(v56);
              WPP_RECORDER_AND_TRACE_SF_DDDDD(
                WPP_GLOBAL_Control->Logger,
                v55,
                v67,
                *(void **)(v57 + 56744),
                BugCheckParameter4,
                (__int64)v64,
                0xCu,
                v65);
LABEL_130:
              v19 = v77;
            }
            goto LABEL_131;
          }
          v46 |= 4u;
        }
      }
    }
    v49 = CreateNotify((struct tagEVENTHOOK *)v43, a1, v6, a3, a4, (PETHREAD *)v19, v73, 0);
    if ( !v49 )
    {
      goto LABEL_148;
    }
    v50 = *((_DWORD *)v49 + 14) | v46;
    *((_DWORD *)v49 + 14) = v50;
    if ( (v50 & 4) != 0 )
    {
      v50 &= ~2u;
      *((_DWORD *)v49 + 14) = v50;
    }
    if ( (v50 & 2) != 0 )
    {
      goto LABEL_132;
    }
    v51 = xxxProcessNotifyWinEvent((__int64)v49, v41);
LABEL_133:
    v43 = (__int64)v51;
    if ( !v51 )
    {
      goto LABEL_148;
    }
  }
  if ( (_BYTE)v94 )
  {
    v42 = (WPP_TRACE_CONTROL_BLOCK *)v88;
    if ( v88 )
    {
      if ( (_BYTE)v89 )
      {
        tagDomLock::UnLockExclusive(v88);
      }
      else
      {
        tagDomLock::UnLockShared(v88);
      }
    }
  }
LABEL_148:
  if ( v80 != -1 )
  {
    PopAndFreeW32ThreadLock(v79, v41);
    v80 = -1LL;
  }
  v58 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v42, v41);
  if ( v58 )
  {
    v59 = *v58;
  }
  else
  {
    v59 = 0LL;
  }
  v60 = *(ULONG_PTR **)(v59 + 456);
  if ( v60 != BugCheckParameter3 )
  {
    KeBugCheckEx(0x164u, 0x3BuLL, v59, (ULONG_PTR)BugCheckParameter3, 0LL);
  }
LABEL_162:
  *(_QWORD *)(v59 + 456) = *v60;
  v62 = v60[1];
  if ( v62 )
  {
    HMUnlockObject(v62);
  }
LABEL_164:
  if ( v87 && v85 )
  {
    if ( v86 )
    {
      tagDomLock::UnLockExclusive(v85);
    }
    else
    {
      tagDomLock::UnLockShared(v85);
    }
  }
}
