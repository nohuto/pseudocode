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
  __int64 v7; // rdx
  int v8; // edi
  int v9; // esi
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rdx
  int v19; // ecx
  __int64 v20; // r14
  struct tagWND *v21; // rax
  HANDLE ThreadId; // rax
  _KTHREAD *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  volatile signed __int32 *v26; // rax
  __int64 v27; // rdx
  ULONG64 v28; // rcx
  __int64 v29; // rcx
  __int64 *v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rdx
  char v34; // bl
  __int64 *v35; // rax
  char v36; // r8
  bool v37; // r9
  struct tagNOTIFY *Notify; // rax
  _KTHREAD *v39; // rcx
  __int64 v40; // rsi
  struct tagTHREADINFO *v41; // rbx
  __int64 v42; // rdx
  WPP_TRACE_CONTROL_BLOCK *v43; // rcx
  __int64 v44; // rdi
  HANDLE v45; // rax
  int v46; // eax
  int v47; // ebx
  __int64 v48; // r13
  PEPROCESS *v49; // rsi
  struct tagNOTIFY *v50; // rax
  int v51; // ebx
  tagPROCESSINFO *v52; // rax
  char v53; // r12
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 UserSessionState; // rax
  char v57; // r12
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rax
  ULONG_PTR *v61; // rax
  ULONG_PTR v62; // rcx
  ULONG_PTR *v63; // rdx
  ULONG_PTR *v64; // rax
  __int64 v65; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-E0h]
  struct tagTHREADINFO *v67; // [rsp+28h] [rbp-D8h]
  __int64 v68; // [rsp+38h] [rbp-C8h]
  char v69; // [rsp+70h] [rbp-90h]
  char v70; // [rsp+70h] [rbp-90h]
  unsigned int v71; // [rsp+74h] [rbp-8Ch]
  int v72; // [rsp+78h] [rbp-88h]
  tagPROCESSINFO *v73; // [rsp+78h] [rbp-88h]
  unsigned int v76; // [rsp+88h] [rbp-78h]
  struct tagWND *v77; // [rsp+90h] [rbp-70h]
  __int64 v78; // [rsp+98h] [rbp-68h]
  PEPROCESS *v79; // [rsp+A0h] [rbp-60h]
  __int64 v80; // [rsp+A8h] [rbp-58h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v82[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v83; // [rsp+D0h] [rbp-30h]
  __int64 i; // [rsp+D8h] [rbp-28h]
  volatile signed __int32 *v85; // [rsp+E0h] [rbp-20h]
  HANDLE ThreadProcessId; // [rsp+E8h] [rbp-18h]
  HANDLE v87; // [rsp+F0h] [rbp-10h]
  tagDomLock *v88; // [rsp+F8h] [rbp-8h] BYREF
  char v89; // [rsp+100h] [rbp+0h]
  char v90; // [rsp+120h] [rbp+20h]
  tagDomLock *v91; // [rsp+130h] [rbp+30h] BYREF
  __int64 v92; // [rsp+138h] [rbp+38h]
  __int64 v93; // [rsp+140h] [rbp+40h]
  int v94; // [rsp+148h] [rbp+48h]
  unsigned int v95; // [rsp+14Ch] [rbp+4Ch]
  __int64 v96; // [rsp+150h] [rbp+50h]
  int v97; // [rsp+158h] [rbp+58h]
  int v98; // [rsp+15Ch] [rbp+5Ch]
  unsigned int v99; // [rsp+160h] [rbp+60h]
  unsigned int v100; // [rsp+164h] [rbp+64h]
  __int64 v101; // [rsp+168h] [rbp+68h]
  __int64 v102; // [rsp+170h] [rbp+70h]

  v6 = a2;
  v77 = a2;
  DomainShared<>::DomainExclusive<DLT_WINEVENT>::ObjectLock<>::ObjectLock<>((__int64)&v88);
  if ( a1 == 2147483408 )
  {
    v8 = 1;
    goto LABEL_18;
  }
  if ( a1 == 2147483409 || (v8 = 0, a1 == 2147483410) )
  {
    v8 = 2;
  }
  if ( a1 > 0x80000002 )
  {
    if ( a1 != -2147483645 )
    {
      if ( a1 + 2147483644 <= 1 )
      {
        v9 = 4096;
        v10 = 1;
        goto LABEL_19;
      }
      goto LABEL_18;
    }
LABEL_16:
    v9 = 512;
    v10 = 1;
    goto LABEL_19;
  }
  if ( a1 == -2147483646 )
  {
    goto LABEL_16;
  }
  if ( a1 == 2147483392 || a1 == 2147483393 )
  {
    v9 = 1024;
    v10 = 1;
    goto LABEL_19;
  }
  if ( a1 != 0x80000000 && a1 != -2147483647 )
  {
LABEL_18:
    v9 = 0;
    v10 = 0;
    goto LABEL_19;
  }
  v9 = 256;
  v10 = 1;
LABEL_19:
  W32GetUserSessionState(0LL, v7);
  v72 = CategoryMaskFromEvent(a1);
  if ( (v72 & *(_DWORD *)(v13 + 1892)) == 0 && !v8 && !v10 )
  {
    goto LABEL_164;
  }
  CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v12, v11);
  if ( !CurrentThreadWin32Thread || !*CurrentThreadWin32Thread )
  {
    goto LABEL_164;
  }
  v17 = (_QWORD *)PsGetCurrentThreadWin32Thread(v16, v15);
  v18 = v17 ? *v17 : 0LL;
  v78 = v18;
  if ( (a5 & 0x11) != 0x11 && v6 && *(char *)(*((_QWORD *)v6 + 5) + 19LL) < 0 )
  {
    goto LABEL_164;
  }
  v19 = a5 | 2;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v18 + 536), 0, 0) & 0x10000001) == 0 )
  {
    v19 = a5;
  }
  v71 = v19;
  if ( (v19 & 1) != 0 && v6 )
  {
    v20 = *((_QWORD *)v6 + 2);
    v21 = 0LL;
    if ( (v19 & 0x10) == 0 )
    {
      v21 = v6;
    }
    v6 = v21;
    v77 = v21;
  }
  else
  {
    v20 = v18;
  }
  v80 = v20;
  ThreadId = PsGetThreadId(*(PETHREAD *)v20);
  v79 = *(PEPROCESS **)(v20 + 464);
  v23 = *(_KTHREAD **)v20;
  v87 = ThreadId;
  ThreadProcessId = PsGetThreadProcessId(v23);
  v26 = (volatile signed __int32 *)(W32GetUserSessionState(v25, v24) + 58072);
  v85 = v26;
  if ( (v71 & 0x20) != 0 )
  {
    LODWORD(v28) = _InterlockedIncrement(v26);
  }
  else
  {
    v28 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  }
  v76 = v28;
  v29 = v78;
  BugCheckParameter3[0] = *(_QWORD *)(v78 + 456);
  *(_QWORD *)(v78 + 456) = BugCheckParameter3;
  BugCheckParameter3[1] = (ULONG_PTR)v6;
  if ( v6 )
  {
    HMLockObject((__int64)v6);
  }
  v30 = (__int64 *)PsGetCurrentThreadWin32Thread(v29, v27);
  if ( v30 )
  {
    v31 = *v30;
  }
  else
  {
    v31 = 0LL;
  }
  v82[0] = *(_QWORD *)(v31 + 384);
  *(_QWORD *)(v31 + 384) = v82;
  v83 = (__int64)Win32RawLockedW32Thread::Deref;
  v82[1] = v20;
  ReferenceW32Thread(v20);
  v33 = v71;
  if ( (v71 & 2) == 0 )
  {
    xxxFlushDeferredWindowEvents(v32, v71);
    v33 = v71;
  }
  if ( v10 )
  {
    v32 = *(unsigned int *)(*(_QWORD *)(v20 + 464) + 808LL);
    if ( (v32 & 0x1000000) != 0 )
    {
      v34 = v33;
      v35 = (__int64 *)PsGetCurrentThreadWin32Thread(v32, v33);
      if ( v35 )
      {
        v33 = *v35;
      }
      else
      {
        v33 = 0LL;
      }
      if ( a1 + 2147483646 <= 3 && v20 != v33 )
      {
        v34 |= 4u;
      }
      v36 = v34 & 0xFD;
      if ( (v34 & 4) == 0 )
      {
        v36 = v34;
      }
      v37 = (v36 & 4) != 0
         || v20 != v33
         || !*(_QWORD *)(v33 + 496)
         || (_InterlockedCompareExchange((volatile signed __int32 *)(v33 + 536), 0, 0) & 0x1000000C) != 0;
      if ( (v9 & *(_DWORD *)(*(_QWORD *)(v20 + 488) + 24LL)) != 0 )
      {
        if ( (v36 & 2) != 0 )
        {
          Notify = CreateNotify(0LL, a1, v6, a3, a4, (PETHREAD *)v20, v76, 1u);
          if ( Notify )
          {
            *((_QWORD *)Notify + 8) = v20;
          }
        }
        else if ( v37 )
        {
          CreateAndPostTSFNotify(a1, v6, a3, a4, (struct tagTHREADINFO *)v20, (PETHREAD *)v20, v76);
        }
        else
        {
          v91 = 0LL;
          v92 = 0LL;
          v93 = 0LL;
          v101 = 0LL;
          v102 = 0LL;
          v95 = a1;
          v94 = 1;
          if ( v6 )
          {
            v96 = *(_QWORD *)v6;
          }
          else
          {
            v96 = 0LL;
          }
          v39 = *(_KTHREAD **)v33;
          v97 = a3;
          v98 = a4;
          v99 = (unsigned int)PsGetThreadId(v39);
          v100 = v76;
          xxxCallTSFNotifyHook((struct tagNOTIFY *)&v91);
        }
      }
    }
  }
  if ( v8 )
  {
    v40 = *(_QWORD *)(W32GetUserSessionState(v32, v33) + 37560);
    for ( i = v40; v40; i = v40 )
    {
      if ( (*(_DWORD *)(v40 + 808) & 0x1000000) != 0 )
      {
        v41 = *(struct tagTHREADINFO **)(v40 + 336);
        if ( v41 )
        {
          do
          {
            if ( (v8 & *(_DWORD *)(*((_QWORD *)v41 + 61) + 24LL)) != 0 )
            {
              CreateAndPostTSFNotify(a1, v6, a3, a4, v41, (PETHREAD *)v20, v76);
            }
            v41 = (struct tagTHREADINFO *)*((_QWORD *)v41 + 89);
          }
          while ( v41 );
          v40 = i;
        }
      }
      v40 = *(_QWORD *)(v40 + 376);
    }
  }
  v43 = *(WPP_TRACE_CONTROL_BLOCK **)(W32GetUserSessionState(v32, v33) + 21056);
  if ( (*(&v43[23].ReservedFlags + 1) & v72) == 0 )
  {
    if ( v83 != -1 )
    {
      PopAndFreeW32ThreadLock(v82, v42);
      v83 = -1LL;
    }
    v64 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v43, v42);
    if ( v64 )
    {
      v62 = *v64;
    }
    else
    {
      v62 = 0LL;
    }
    v63 = *(ULONG_PTR **)(v62 + 456);
    if ( v63 != BugCheckParameter3 )
    {
      KeBugCheckEx(0x164u, 0x3BuLL, v62, (ULONG_PTR)BugCheckParameter3, 0LL);
    }
    goto LABEL_162;
  }
  v44 = *((_QWORD *)v85 + 1);
  if ( !v44 )
  {
    goto LABEL_148;
  }
  while ( 1 )
  {
    v73 = *(tagPROCESSINFO **)(v44 + 24);
    v43 = (WPP_TRACE_CONTROL_BLOCK *)*(unsigned int *)(v44 + 40);
    if ( ((unsigned __int8)v43 & 1) != 0 )
    {
      goto LABEL_132;
    }
    if ( *(_DWORD *)(v44 + 32) > a1 )
    {
      goto LABEL_132;
    }
    if ( a1 > *(_DWORD *)(v44 + 36) )
    {
      goto LABEL_132;
    }
    v45 = *(HANDLE *)(v44 + 48);
    if ( v45 )
    {
      if ( v45 != ThreadProcessId )
      {
        goto LABEL_132;
      }
    }
    if ( ((unsigned __int8)v43 & 4) != 0 && v79 == *(PEPROCESS **)(*(_QWORD *)(v44 + 16) + 464LL) )
    {
      goto LABEL_132;
    }
    v46 = *(_DWORD *)(v44 + 56);
    if ( v46 )
    {
      if ( v46 != (_DWORD)v87 )
      {
        goto LABEL_132;
      }
    }
    if ( ((unsigned __int8)v43 & 2) != 0 && v20 == *(_QWORD *)(v44 + 16) )
    {
      goto LABEL_132;
    }
    v43 = *(WPP_TRACE_CONTROL_BLOCK **)(*(_QWORD *)(v44 + 16) + 496LL);
    if ( v43 != *(WPP_TRACE_CONTROL_BLOCK **)(v78 + 496)
      && a1 != 32
      && (v43 != *(WPP_TRACE_CONTROL_BLOCK **)(v20 + 496) || a1 + 2147483646 > 1) )
    {
      goto LABEL_132;
    }
    DomainShared<DLT_HANDLEMANAGER>::DomainExclusive<>::ObjectLock<>::ObjectLock<>((__int64)&v91);
    if ( (*(_BYTE *)(_HMPheFromObject(v44) + 25) & 1) != 0 )
    {
      break;
    }
    if ( (_BYTE)v97 && v91 )
    {
      if ( (_BYTE)v92 )
      {
        tagDomLock::UnLockExclusive(v91);
      }
      else
      {
        tagDomLock::UnLockShared(v91);
      }
    }
    v47 = v71;
    if ( (unsigned int)Feature_NTUSER_Compartment_WinEvent__private_IsEnabledDeviceUsageNoInline() )
    {
      v48 = *(_QWORD *)(*(_QWORD *)(v44 + 16) + 464LL);
      if ( !(unsigned __int8)UIPrivilegeIsolation::IsAntiTamperAccessAllowed(v48 + 296, (__int64)(v79 + 37)) )
      {
        if ( *(int *)(v48 + 12) >= 0
          || !(unsigned __int8)tagPROCESSINFO::IsUIAccessAllowedByAntiTamperPolicy((__int64)v79) )
        {
          v43 = WPP_GLOBAL_Control;
          v53 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0
             && WPP_GLOBAL_Control->Level >= 3u;
          v69 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v53 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            PsGetProcessId(*v79);
            PsGetProcessId(*(PEPROCESS *)v48);
            UserSessionState = W32GetUserSessionState(v55, v54);
            WPP_RECORDER_AND_TRACE_SF_DDDDD(
              WPP_GLOBAL_Control->Logger,
              v53,
              v69,
              *(void **)(UserSessionState + 56744),
              BugCheckParameter4,
              (__int64)v67,
              0xBu,
              v68);
            goto LABEL_130;
          }
LABEL_131:
          v6 = v77;
LABEL_132:
          v52 = v73;
          goto LABEL_133;
        }
        v47 = v71 | 4;
      }
      if ( v6 )
      {
        v49 = *(PEPROCESS **)(*((_QWORD *)v6 + 2) + 464LL);
        if ( v49 != v79
          && !(unsigned __int8)UIPrivilegeIsolation::IsAntiTamperAccessAllowed(v48 + 296, (__int64)(v49 + 37)) )
        {
          if ( *(int *)(v48 + 12) >= 0
            || !(unsigned __int8)tagPROCESSINFO::IsUIAccessAllowedByAntiTamperPolicy((__int64)v49) )
          {
            v43 = WPP_GLOBAL_Control;
            v57 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0
               && WPP_GLOBAL_Control->Level >= 3u;
            v70 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( v57 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              PsGetProcessId(*v49);
              PsGetProcessId(*(PEPROCESS *)v48);
              v60 = W32GetUserSessionState(v59, v58);
              WPP_RECORDER_AND_TRACE_SF_DDDDD(
                WPP_GLOBAL_Control->Logger,
                v57,
                v70,
                *(void **)(v60 + 56744),
                BugCheckParameter4,
                (__int64)v67,
                0xCu,
                v68);
LABEL_130:
              v20 = v80;
            }
            goto LABEL_131;
          }
          v47 |= 4u;
        }
      }
    }
    v50 = CreateNotify((struct tagEVENTHOOK *)v44, a1, v6, a3, a4, (PETHREAD *)v20, v76, 0);
    if ( !v50 )
    {
      goto LABEL_148;
    }
    v51 = *((_DWORD *)v50 + 14) | v47;
    *((_DWORD *)v50 + 14) = v51;
    if ( (v51 & 4) != 0 )
    {
      v51 &= ~2u;
      *((_DWORD *)v50 + 14) = v51;
    }
    if ( (v51 & 2) != 0 )
    {
      goto LABEL_132;
    }
    v52 = xxxProcessNotifyWinEvent((__int64)v50);
LABEL_133:
    v44 = (__int64)v52;
    if ( !v52 )
    {
      goto LABEL_148;
    }
  }
  if ( (_BYTE)v97 )
  {
    v43 = (WPP_TRACE_CONTROL_BLOCK *)v91;
    if ( v91 )
    {
      if ( (_BYTE)v92 )
      {
        tagDomLock::UnLockExclusive(v91);
      }
      else
      {
        tagDomLock::UnLockShared(v91);
      }
    }
  }
LABEL_148:
  if ( v83 != -1 )
  {
    PopAndFreeW32ThreadLock(v82, v42);
    v83 = -1LL;
  }
  v61 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v43, v42);
  if ( v61 )
  {
    v62 = *v61;
  }
  else
  {
    v62 = 0LL;
  }
  v63 = *(ULONG_PTR **)(v62 + 456);
  if ( v63 != BugCheckParameter3 )
  {
    KeBugCheckEx(0x164u, 0x3BuLL, v62, (ULONG_PTR)BugCheckParameter3, 0LL);
  }
LABEL_162:
  *(_QWORD *)(v62 + 456) = *v63;
  v65 = v63[1];
  if ( v65 )
  {
    HMUnlockObject(v65);
  }
LABEL_164:
  if ( v90 && v88 )
  {
    if ( v89 )
    {
      tagDomLock::UnLockExclusive(v88);
    }
    else
    {
      tagDomLock::UnLockShared(v88);
    }
  }
}
