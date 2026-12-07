/*
 * XREFs of xxxMenuWindowProc
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxWrapMenuWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDispatchMessage
 *     xxxSendMessageCallback
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??0MenuStateOwnerLockxxxUnlock@@QEAA@PEAUtagMENUSTATE@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ?GetThreadPointerData@@YA_KPEAUtagTHREADINPUTPOINTERLIST@@GPEAKPEAHPEAPEAUHWND__@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     ?IsWindowActivateable@@YA_NPEBUtagWND@@@Z
 *     ?MNCheckScroll@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@AEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagMONITOR@@@Z
 *     ?MNGetPopupBoundsRect@@YAXV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagMONITOR@@PEAUtagRECT@@H@Z
 *     ?MNIsUAHMenu@@YAHPEAUtagMENU@@@Z
 *     ?MNSetTimerToAutoDismiss@@YAXPEAUtagMENUSTATE@@PEAUtagWND@@@Z
 *     ?MNSetTimerToOpenHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@@Z
 *     ?NextTopWindow@FindNextTopWindow@@YAPEAUtagWND@@PEBU2@0W4FindOption@1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     ?xxxHandleMenuPainting@@YAXPEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?xxxMNDestroyHandler@@YAXPEAUtagMENUWND@@@Z
 *     ?xxxMNDoScroll@@YAHAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@IH@Z
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?xxxUnlockMenuStateInternal@@YAHPEAUtagMENUSTATE@@H@Z
 *     __security_check_cookie
 *     _PostMessage
 *     _SetTimer
 *     FindBestPosOld
 *     FindTimer
 *     GetAppCompatFlags2
 *     GetDpiMetricsForCurrentThread
 *     GreGetLayout
 *     GreSetWindowOrg
 *     HMValidateHandleNoSecure
 *     IsMFMWFPWindow
 *     IsPointerInputMessageWithState
 *     IsPointerParentNotify
 *     LockPopupMenu
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     MNAllocPopup
 *     MNAnimate
 *     MNCheckButtonDownState
 *     MNCreateAnimationBitmap
 *     MNDrawEdge
 *     MNEraseBackground
 *     MNFindNextValidItem
 *     MNGetpItem
 *     MNIsFlatMenu
 *     MNIspItemValid
 *     PtInRect
 *     safe_cast_fnid_to_PMENUWND
 *     xxxCallHandleMenuMessages
 *     xxxDefWindowProc
 *     xxxDWP_DoNCActivate
 *     xxxEndMenuLoop
 *     xxxMenuDraw
 *     xxxMNButtonDown
 *     xxxMNButtonUp
 *     xxxMNCancel
 *     xxxMNChar
 *     xxxMNCloseHierarchy
 *     xxxMNCompute
 *     xxxMNDoubleClick
 *     xxxMNDrawFullNC
 *     xxxMNEndMenuState
 *     xxxMNFindWindowFromPoint
 *     xxxMNKeyDown
 *     xxxMNMouseMove
 *     xxxMNOpenHierarchy
 *     xxxMNSelectItem
 *     xxxMNSetCapture
 *     xxxPlayEventSound
 *     xxxSendTransformableMessageTimeout
 *     xxxSendUAHMenuMessage
 *     xxxSetWindowPos
 *     xxxUserModeCallback
 *     xxxValidateClassAndSize
 *     xxxValidateRect
 *     zzzShowFade
 *     zzzStartFade
 */

unsigned __int64 __fastcall xxxMenuWindowProc(struct tagWND *a1, __int64 a2, HDC a3, __int64 a4)
{
  unsigned int v6; // ebx
  HWND v7; // r12
  struct tagTHREADINFO *v8; // rax
  POINT v9; // rsi
  __int64 v10; // rdx
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  BOOL v15; // r8d
  int v16; // r15d
  unsigned __int64 v17; // rdi
  struct tagTHREADINFO *v18; // rax
  __int64 v19; // r15
  __int64 v20; // rdx
  __int64 i; // rdi
  __int64 v22; // rcx
  __int64 v23; // r9
  __int64 v24; // r13
  __int64 v25; // rdx
  __int64 v26; // r15
  struct tagTHREADINFO *v27; // rax
  unsigned __int64 v28; // r15
  __int64 v29; // rdx
  struct tagMENUWND *v31; // rbx
  void *v32; // rax
  __int64 v33; // rdx
  HRGN v34; // rdx
  DWORD v35; // r8d
  HWND v36; // rcx
  Gre::Base *DCEx; // rbx
  HDC v38; // rdx
  HDC v39; // rdi
  int v40; // ebx
  HDC v41; // rdx
  __int64 v42; // rdi
  __int64 v43; // rdx
  HDC v44; // rbx
  HDC v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdi
  int v48; // ecx
  __int64 v49; // rdx
  int v50; // eax
  __int64 *v51; // rcx
  __int64 ValidItem; // rbx
  __int64 v53; // rdx
  __int64 v54; // rdx
  struct tagITEM *v55; // rax
  __int64 v56; // rbx
  int v57; // edi
  __int64 v58; // rdx
  POINT *v59; // rax
  struct tagWND *v60; // rbx
  __int64 v61; // rdx
  __int64 v62; // rdx
  struct tagMONITOR *v63; // rax
  int v64; // ebx
  __int64 v65; // rdi
  int v66; // edi
  __int64 v67; // rdx
  __int64 v68; // rdx
  int v69; // r9d
  int v70; // r14d
  struct tagMONITOR *v71; // r15
  __int64 v72; // rax
  LONG v73; // edx
  int BestPosOld; // eax
  __int64 v75; // rdx
  int v76; // eax
  __int64 v77; // rcx
  __int64 v78; // rax
  __int64 v79; // rcx
  struct tagTHREADINFO *v80; // rax
  __int64 v81; // rbx
  struct tagTHREADINFO *v82; // rax
  __int64 v83; // rax
  unsigned int v84; // ecx
  __int64 v85; // rdx
  __int64 v86; // rdx
  __int64 v87; // rdi
  HWND v88; // r13
  __int64 DpiMetricsForCurrentThread; // rax
  __int64 v90; // rcx
  __int64 v91; // rax
  __int64 v92; // rdx
  int v93; // eax
  __int64 v94; // rax
  __int64 v95; // rcx
  __int64 v96; // rax
  __int64 v97; // rbx
  __int64 v98; // rdx
  __int64 v99; // rcx
  HWND v100; // rcx
  __int64 v101; // rcx
  __int64 UserSessionState; // rax
  __int64 v103; // rcx
  __int64 v104; // rcx
  __int64 v105; // rcx
  struct tagTHREADINFO *v106; // rbx
  __int64 v107; // rcx
  __int64 v108; // rdx
  HWND v109; // rdi
  unsigned int v110; // ebx
  struct tagWND *TopWindow; // rax
  unsigned int v112; // eax
  __int64 v113; // r14
  __int64 *v114; // rax
  struct tagWND **v115; // rbx
  __int64 v116; // rdi
  __int64 v117; // rdi
  __int64 v118; // rdx
  ULONG_PTR *v119; // rcx
  __int64 v120; // rcx
  __int64 v121; // rax
  __int64 v122; // rcx
  __int64 v123; // rax
  __int64 v124; // rdx
  __int64 v125; // rcx
  __int64 v126; // rcx
  int v127; // eax
  int v128; // edx
  int v129; // eax
  __int64 v130; // rcx
  __int64 v131; // rcx
  __int64 v132; // rcx
  __int64 v133; // rbx
  __int64 v134; // rdx
  __int64 v135; // rcx
  __int64 v136; // rdx
  int v137; // [rsp+28h] [rbp-99h]
  __int64 v138; // [rsp+58h] [rbp-69h] BYREF
  __int64 v139; // [rsp+60h] [rbp-61h] BYREF
  __int64 v140; // [rsp+68h] [rbp-59h]
  struct tagMENUWND *v141; // [rsp+70h] [rbp-51h] BYREF
  _BYTE v142[8]; // [rsp+78h] [rbp-49h] BYREF
  int v143; // [rsp+80h] [rbp-41h] BYREF
  POINT v144; // [rsp+88h] [rbp-39h] BYREF
  POINT pt; // [rsp+90h] [rbp-31h] BYREF
  ULONG_PTR v146; // [rsp+98h] [rbp-29h] BYREF
  __int64 v147; // [rsp+A0h] [rbp-21h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A8h] [rbp-19h] BYREF
  unsigned int v149; // [rsp+B8h] [rbp-9h]
  ULONG_PTR v150[2]; // [rsp+C0h] [rbp-1h] BYREF
  __int64 *v151[3]; // [rsp+D0h] [rbp+Fh] BYREF

  v140 = a4;
  v149 = a2;
  v6 = a2;
  v7 = (HWND)a1;
  v8 = PtiCurrent((__int64)a1, a2);
  v138 = gSmartObjNullRef;
  v9 = 0LL;
  v144 = 0LL;
  v139 = *((_QWORD *)v8 + 221);
  *((_QWORD *)v8 + 221) = &v139;
  v146 = -1LL;
  v147 = 0LL;
  pt = 0LL;
  v11 = PtiCurrent((__int64)&v139, v10);
  v143 = 2;
  if ( *((struct tagTHREADINFO **)v7 + 2) != v11 )
  {
    LODWORD(v141) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 4434);
  }
  if ( !(unsigned int)xxxValidateClassAndSize((struct tagWND *)v7, v6, (__int64)a3, a4, 668, 129, &v144) )
  {
    v9 = v144;
LABEL_266:
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&v146, v12);
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v138);
    return (unsigned __int64)v9;
  }
  if ( *((struct tagTHREADINFO **)v7 + 2) != PtiCurrent(v13, v12) )
  {
    v15 = IsPointerInputMessageWithState(v6);
    if ( !v15 && !IsPointerParentNotify(v14, (__int16)a3) )
    {
      v16 = v15 + 1;
      goto LABEL_15;
    }
    LOWORD(v17) = 0;
    v16 = 1;
    if ( v15 )
    {
      LOWORD(v17) = (_WORD)a3;
    }
    else
    {
      if ( !IsPointerParentNotify(v6, (__int16)a3) )
      {
LABEL_14:
        v18 = PtiCurrent(v14, v12);
        if ( !GetThreadPointerData((struct _LIST_ENTRY *)((char *)v18 + 1224), v17, 0LL, 0LL) )
        {
          goto LABEL_266;
        }
LABEL_15:
        v9 = (POINT)xxxSendTransformableMessageTimeout((struct tagWND *)v7, v6, 0, 0, 0LL, v16, v16);
        goto LABEL_266;
      }
      v17 = (unsigned __int64)a3 >> 16;
    }
    if ( (_WORD)v17 == 1 )
    {
      goto LABEL_266;
    }
    goto LABEL_14;
  }
  v19 = *((_QWORD *)v7 + 35);
  v141 = (struct tagMENUWND *)v19;
  v20 = *(_QWORD *)(v19 + 8);
  *(_QWORD *)v19 = v7;
  SmartObjStackRefBase<tagPOPUPMENU>::operator=(&v138, v20);
  if ( *(_QWORD *)v138 )
  {
    for ( i = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v19 + 16LL) + 656LL); i; i = *(_QWORD *)(i + 48) )
    {
      if ( *(_QWORD *)i == *(_QWORD *)(*(_QWORD *)(v19 + 8) + 64LL) )
      {
        break;
      }
    }
  }
  else
  {
    i = 0LL;
  }
  MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock(
    (MenuStateOwnerLockxxxUnlock *)v142,
    (struct tagTHREADINFO **)i);
  if ( *(_QWORD *)v138 )
  {
    v22 = *(_QWORD *)v138;
    v24 = *(_QWORD *)(*(_QWORD *)v138 + 40LL);
  }
  else
  {
    v24 = 0LL;
  }
  v25 = 256LL;
  v26 = 1LL;
  if ( !i || !v24 )
  {
    switch ( v6 )
    {
      case 0x1E0u:
        if ( !*(_QWORD *)v138 || *(char *)(*(_QWORD *)(*(_QWORD *)v141 + 40LL) + 19LL) < 0 )
        {
          goto LABEL_77;
        }
LABEL_194:
        if ( !a3 )
        {
          goto LABEL_302;
        }
        v91 = ValidateHmenu((__int64)a3, 1LL);
        if ( !v91 )
        {
          goto LABEL_302;
        }
        SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v151, v91);
        LockPopupMenu((__int64)&v138, (__int64 *)(*(_QWORD *)v138 + 40LL), (__int64)v151);
        goto LABEL_211;
      case 0x81u:
        v31 = v141;
        if ( *(char *)(*(_QWORD *)(*(_QWORD *)v141 + 40LL) + 19LL) < 0 )
        {
          goto LABEL_77;
        }
        goto LABEL_45;
      case 0x70u:
LABEL_201:
        if ( v6 <= 0x18 )
        {
          if ( v6 == 24 )
          {
            if ( !a3 )
            {
              xxxMNCancel(i, 0, 0, 0LL);
            }
            goto LABEL_35;
          }
          if ( v6 == 3 || v6 == 5 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)v138 + 24LL) )
            {
              goto LABEL_302;
            }
            v113 = MNGetpItem((__int64)&v138, *(_DWORD *)(*(_QWORD *)v138 + 84LL));
            v114 = (__int64 *)safe_cast_fnid_to_PMENUWND(*(_QWORD *)(*(_QWORD *)v138 + 24LL));
            v115 = (struct tagWND **)v114;
            if ( !v113 )
            {
              goto LABEL_302;
            }
            if ( !v114 )
            {
              goto LABEL_302;
            }
            v116 = v114[1];
            if ( !v116 )
            {
              goto LABEL_302;
            }
            v25 = *v114;
            if ( !*v114 )
            {
              goto LABEL_302;
            }
            v117 = *(_QWORD *)(v116 + 40);
            v143 = 0;
            LODWORD(v141) = 0;
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v25);
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v150, v117);
            if ( !*(_DWORD *)(v117 + 64) )
            {
              xxxSendTransformableMessageTimeout(*v115, 0x1E2u, 0, 0, 0LL, 1, 1);
            }
            if ( *(_QWORD *)(*(_QWORD *)v138 + 40LL) && MNIspItemValid(*(_QWORD *)(*(_QWORD *)v138 + 40LL), v113) )
            {
              xxxMNPositionHierarchy(
                (unsigned int)&v138,
                v113,
                *(_DWORD *)(v117 + 64) + 6,
                *(_DWORD *)(v117 + 68) + 6,
                (__int64)&v143,
                (__int64)&v141,
                0LL);
            }
            xxxSetWindowPos(*v115, 0LL, v143, (int)v141, 0, 0, 1029);
            Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(v150, v118);
            v119 = BugCheckParameter3;
            goto LABEL_301;
          }
          if ( v6 != 6 )
          {
            if ( v6 != 15 )
            {
              if ( v6 == 20 && *(_QWORD *)(*(_QWORD *)(v24 + 40) + 24LL) )
              {
                MNEraseBackground(
                  (Gre::Base *)a3,
                  v24,
                  0,
                  0,
                  *(_DWORD *)(*((_QWORD *)v7 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)v7 + 5) + 104LL),
                  *(_DWORD *)(*((_QWORD *)v7 + 5) + 116LL) - *(_DWORD *)(*((_QWORD *)v7 + 5) + 108LL));
                goto LABEL_49;
              }
              goto LABEL_35;
            }
            SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v151, v24);
            xxxHandleMenuPainting((struct tagWND *)v7, (struct tagMENU ***)v151);
LABEL_211:
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v151, v92);
            goto LABEL_302;
          }
          v93 = *(_DWORD *)(i + 8);
          if ( (v93 & 0x100) != 0 )
          {
            if ( (_WORD)a3 || (v93 & 0x200) != 0 || (**(_DWORD **)i & 0x80000) != 0 )
            {
              goto LABEL_35;
            }
            LOBYTE(v25) = 1;
            v140 = HMValidateHandleNoSecure(v140, v25);
            v94 = safe_cast_fnid_to_PMENUWND(v140);
            v28 = v140;
            if ( !v140 )
            {
              goto LABEL_36;
            }
            if ( v94 )
            {
              v96 = *(_QWORD *)(v94 + 8);
              if ( v96 )
              {
                if ( *(_QWORD *)i == *(_QWORD *)(v96 + 64) )
                {
                  goto LABEL_36;
                }
              }
            }
            if ( _bittest((const signed __int32 *)(i + 8), 0x10u) )
            {
              v97 = *(_QWORD *)(W32GetUserSessionState(v95) + 20064);
              if ( v97 == *((_QWORD *)PtiCurrent(v99, v98) + 59) )
              {
                *(_DWORD *)(i + 8) &= ~0x10000u;
                PostMessage(v7, 498LL, 0LL);
                v6 = v149;
                goto LABEL_36;
              }
            }
LABEL_225:
            v100 = v7;
LABEL_226:
            PostMessage(v100, 499LL, 0LL);
            goto LABEL_302;
          }
          if ( !(_WORD)a3 )
          {
            goto LABEL_302;
          }
          if ( *((_WORD *)PtiCurrent(v22, 256LL) + 340) >= 0x500u )
          {
            goto LABEL_225;
          }
          if ( !*(_QWORD *)(W32GetUserSessionState(1280LL) + 20072)
            || (UserSessionState = W32GetUserSessionState(v101),
                !IsWindowActivateable(*(const struct tagWND **)(*(_QWORD *)(UserSessionState + 20072) + 152LL)))
            || (v104 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v103) + 20072) + 152LL) + 40LL),
                (*(_WORD *)(v104 + 42) & 0x2FFF) == 0x29C) )
          {
            v109 = v7;
            v110 = 0;
            do
            {
              TopWindow = FindNextTopWindow::NextTopWindow((AtomicExecutionCheck *)v7, 0LL, 0);
              v7 = (HWND)TopWindow;
              if ( !TopWindow )
              {
                break;
              }
              if ( IsWindowActivateable(*((const struct tagWND **)TopWindow + 25)) )
              {
                v25 = *((_QWORD *)v7 + 25);
                v105 = *(_WORD *)(*(_QWORD *)(v25 + 40) + 42LL) & 0x2FFF;
                if ( (_DWORD)v105 != 668 )
                {
                  v7 = (HWND)*((_QWORD *)v7 + 25);
                  goto LABEL_231;
                }
              }
              v112 = v110++;
            }
            while ( v112 < 0xFF );
            if ( !v110 )
            {
              goto LABEL_231;
            }
            v100 = v109;
            goto LABEL_226;
          }
          v105 = *(_QWORD *)(W32GetUserSessionState(v104) + 20072);
          v7 = *(HWND *)(v105 + 152);
LABEL_231:
          if ( !v7 )
          {
            goto LABEL_302;
          }
          v106 = PtiCurrent(v105, v25);
          Win32HM_LockIntoThread<0>((__int64)v106, (__int64)v7, v150);
          v107 = *((_QWORD *)v106 + 59);
          if ( *(_QWORD *)(*((_QWORD *)v7 + 2) + 472LL) == v107 )
          {
            xxxActivateWindowWithOptions((struct tagWND *)v7, 0LL, 0, 1, 0);
          }
          else if ( *(_QWORD *)(W32GetUserSessionState(v107) + 20064) == *((_QWORD *)v106 + 59) )
          {
            xxxSetForegroundWindowWithOptions((__int64)v7, 2u, 0, 0);
          }
LABEL_300:
          v119 = v150;
LABEL_301:
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v119, v108);
          goto LABEL_302;
        }
        if ( v6 == 28 )
        {
          if ( (*(_DWORD *)(i + 8) & 0x100) == 0 || v7 != *(HWND *)(*(_QWORD *)i + 56LL) )
          {
            goto LABEL_302;
          }
          if ( a3 )
          {
            PostMessage(v7, 498LL, 0LL);
            v133 = *(_QWORD *)(W32GetUserSessionState(v132) + 20064);
            *(_DWORD *)(i + 8) = *(_DWORD *)(i + 8) & 0xFFFEFFFF | (*((_QWORD *)PtiCurrent(v135, v134) + 59) != v133
                                                                  ? 0x10000
                                                                  : 0);
          }
          if ( !*(_QWORD *)(*(_QWORD *)v138 + 8LL) )
          {
            goto LABEL_302;
          }
          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v150, *(_QWORD *)(*(_QWORD *)v138 + 8LL));
          if ( a3 && (*(_DWORD *)(i + 8) & 0x10000) == 0 )
          {
            v143 = 1;
          }
          xxxDWP_DoNCActivate(*(struct tagWND **)(*(_QWORD *)v138 + 8LL), v143, 1LL);
          goto LABEL_300;
        }
        if ( v6 != 70 )
        {
          if ( v6 != 71 )
          {
            if ( v6 != 112 )
            {
              goto LABEL_35;
            }
            if ( i && (*(_DWORD *)(i + 8) & 0x400) != 0 )
            {
              v144 = *(POINT *)v7;
              xxxUserModeCallback(101LL, (__int64)&v144, 8u, v23, v137);
            }
            xxxMNDestroyHandler(v141);
LABEL_265:
            MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v142, v25);
            goto LABEL_266;
          }
          if ( (*(_DWORD *)(v140 + 32) & 0x40) == 0 || (**(_DWORD **)v138 & 0x8000000) == 0 )
          {
            goto LABEL_35;
          }
          v120 = *(unsigned int *)(W32GetUserSessionState(*(_QWORD *)v138) + 44224);
          if ( (v120 & 0x10) != 0 )
          {
            zzzStartFade(v120);
          }
          else
          {
            *(_DWORD *)(i + 104) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
            SetTimer((__int64)v7, 65531LL, 0xAu, 0LL, 0);
          }
LABEL_272:
          **(_DWORD **)v138 &= ~0x8000000u;
          goto LABEL_35;
        }
        if ( (*(_DWORD *)(v140 + 32) & 0x40) == 0 )
        {
          goto LABEL_35;
        }
        if ( (*(_DWORD *)(W32GetUserSessionState(v22) + 54356) & 0x80000002) != 0x80000002 )
        {
          goto LABEL_272;
        }
        if ( (**(_DWORD **)v138 & 0x8000000) == 0 )
        {
          goto LABEL_272;
        }
        v121 = W32GetUserSessionState(*(_QWORD *)v138);
        if ( (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(v121 + 3056)) == 1 )
        {
          goto LABEL_272;
        }
        v123 = W32GetUserSessionState(v122);
        if ( (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(v123 + 3056)) == 4
          || (GetAppCompatFlags2(1024LL, v124) & 1) != 0 )
        {
          goto LABEL_272;
        }
        *(_DWORD *)(i + 116) = *(_DWORD *)(*((_QWORD *)v7 + 5) + 96LL) - *(_DWORD *)(*((_QWORD *)v7 + 5) + 88LL);
        v125 = (unsigned int)(*(_DWORD *)(*((_QWORD *)v7 + 5) + 100LL) - *(_DWORD *)(*((_QWORD *)v7 + 5) + 92LL));
        *(_DWORD *)(i + 120) = v125;
        if ( *(_DWORD *)(W32GetUserSessionState(v125) + 44456)
          || (*(_DWORD *)(W32GetUserSessionState(v126) + 54356) & 0x80000200) != 0x80000200 )
        {
          if ( !(unsigned int)MNCreateAnimationBitmap(i, *(_DWORD *)(i + 116), *(_DWORD *)(i + 120)) )
          {
            goto LABEL_272;
          }
          *(_QWORD *)(i + 96) = _GetDCEx(v7, (HRGN)1, 0x10081u);
          v127 = 0;
          v128 = *(_DWORD *)(i + 8) ^ ((**(_DWORD **)v138 >> 4) ^ *(_DWORD *)(i + 8)) & 0xF80000;
          *(_DWORD *)(i + 8) = v128;
          if ( (v128 & 0x180000) == 0 )
          {
            v127 = *(_DWORD *)(i + 116);
          }
          *(_DWORD *)(i + 108) = v127;
          v129 = 0;
          if ( (v128 & 0x600000) == 0 )
          {
            v129 = *(_DWORD *)(i + 120);
          }
          *(_DWORD *)(i + 112) = v129;
        }
        else if ( !CreateFadeInternal((struct tagWND *)v7, 0LL, 175, 17, 0) )
        {
          goto LABEL_272;
        }
        *(_DWORD *)(*(_QWORD *)(v24 + 40) + 40LL) |= 8u;
        xxxSendTransformableMessageTimeout((struct tagWND *)v7, 0x317u, 0, 0, 0LL, 1, 1);
        *(_DWORD *)(*(_QWORD *)(v24 + 40) + 40LL) &= ~8u;
        v131 = *(unsigned int *)(W32GetUserSessionState(v130) + 44224);
        if ( (v131 & 0x10) != 0 )
        {
          zzzShowFade(v131);
        }
        goto LABEL_35;
    }
    goto LABEL_35;
  }
  v27 = PtiCurrent(v22, 256LL);
  Win32HM_LockIntoThread<0>((__int64)v27, v24, &v146);
  if ( !*(_QWORD *)(*(_QWORD *)v138 + 64LL)
    || (v22 = 1LL, **(_QWORD **)(*(_QWORD *)(*(_QWORD *)v141 + 16LL) + 656LL) == *(_QWORD *)(*(_QWORD *)v138 + 64LL)) )
  {
    v22 = 0LL;
  }
  v25 = 256LL;
  if ( (*(_DWORD *)(i + 8) & 0x300) == 0x100 )
  {
    if ( (_DWORD)v22 )
    {
      if ( v6 - 256 <= 9 || v6 - 512 <= 0xE || v6 - 160 <= 0xD )
      {
        goto LABEL_35;
      }
    }
    else
    {
      if ( (unsigned int)xxxCallHandleMenuMessages(i, (__int64 *)v7, v6, (__int64)a3, v140) )
      {
        goto LABEL_77;
      }
      v25 = 256LL;
    }
  }
  if ( v6 <= 0x1E1 )
  {
    if ( v6 == 481 )
    {
      if ( !v147 || (v24 = Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(&v146, 256LL)) != 0 )
      {
        v9 = *(POINT *)v24;
      }
      goto LABEL_265;
    }
    if ( v6 <= 0x81 )
    {
      if ( v6 == 129 )
      {
        v31 = v141;
LABEL_45:
        if ( !*((_QWORD *)v31 + 1) && !*((_QWORD *)v31 + 2) )
        {
          v32 = MNAllocPopup(1LL);
          SmartObjStackRefBase<tagPOPUPMENU>::operator=(&v138, (__int64)v32);
          if ( *(_QWORD *)v138 )
          {
            *((_QWORD *)v31 + 1) = *(_QWORD *)v138;
            **(_DWORD **)v138 |= 0x40000000u;
            *(_DWORD *)(*(_QWORD *)v138 + 80LL) = -1;
            BugCheckParameter3[1] = (ULONG_PTR)v7;
            BugCheckParameter3[0] = *(_QWORD *)v138 + 16LL;
            HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
LABEL_49:
            MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v142, v33);
            v9 = (POINT)1LL;
            goto LABEL_266;
          }
        }
LABEL_77:
        v26 = 0LL;
        goto LABEL_37;
      }
      goto LABEL_201;
    }
    if ( v6 == 131 )
    {
      v47 = v140;
      xxxDefWindowProc((struct tagTHREADINFO **)v7, 131LL, (unsigned __int64)a3, v140);
      if ( (*(_DWORD *)(v24 + 124) & 3) != 0 )
      {
        v48 = *(_DWORD *)(GetDpiMetricsForCurrentThread() + 36);
        *(_DWORD *)(v47 + 4) += v48;
        *(_DWORD *)(v47 + 12) -= v48;
      }
      goto LABEL_302;
    }
    if ( v6 != 132 )
    {
      if ( v6 == 133 )
      {
        if ( (**(_DWORD **)v138 & 0x8000000) != 0 )
        {
          xxxValidateRect((struct tagWND *)v7, 0LL);
        }
        else
        {
          if ( (*(_DWORD *)(v24 + 124) & 3) != 0 )
          {
            if ( (unsigned int)MNIsUAHMenu((struct tagMENU *)v24) )
            {
              v34 = 0LL;
              v35 = 65537;
              v36 = *(HWND *)(*(_QWORD *)v138 + 16LL);
            }
            else
            {
              v35 = 328833;
              v34 = (HRGN)a3;
              v36 = v7;
            }
            DCEx = (Gre::Base *)_GetDCEx(v36, v34, v35);
            xxxMNDrawFullNC(v7, DCEx, (HDC **)&v138);
          }
          else
          {
            if ( !MNIsFlatMenu(*(_QWORD *)v138) )
            {
              v42 = xxxDefWindowProc((struct tagTHREADINFO **)v7, v6, (unsigned __int64)a3, v140);
              if ( (unsigned int)MNIsUAHMenu((struct tagMENU *)v24) )
              {
                v43 = *(_QWORD *)v138;
                if ( *(_QWORD *)(*(_QWORD *)v138 + 16LL) )
                {
                  v44 = _GetDCEx(*(HWND *)(*(_QWORD *)v138 + 16LL), 0LL, 0x10001u);
                  xxxSendUAHMenuMessage(*(struct tagWND **)(*(_QWORD *)v138 + 16LL), 0x95u);
                  _ReleaseDC((HWND)v44, v45);
                }
              }
              MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v142, v43);
              v9 = (POINT)v42;
              goto LABEL_266;
            }
            if ( (unsigned int)MNIsUAHMenu((struct tagMENU *)v24) )
            {
              v39 = _GetDCEx(*(HWND *)(*(_QWORD *)v138 + 16LL), 0LL, 0x10001u);
              v40 = xxxSendUAHMenuMessage(*(struct tagWND **)(*(_QWORD *)v138 + 16LL), 0x95u);
              _ReleaseDC((HWND)v39, v41);
              if ( v40 )
              {
                goto LABEL_302;
              }
            }
            DCEx = (Gre::Base *)_GetDCEx(v7, (HRGN)a3, 0x50481u);
            MNDrawEdge(v24, DCEx, (_DWORD *)(*((_QWORD *)v7 + 5) + 88LL), 0);
          }
          _ReleaseDC((HWND)DCEx, v38);
        }
LABEL_302:
        MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v142, v25);
        Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&v146, v136);
        SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v138);
        return 0LL;
      }
      if ( v6 != 256 )
      {
        if ( v6 == 258 )
        {
          goto LABEL_78;
        }
        if ( v6 != 260 )
        {
          if ( v6 != 262 )
          {
            if ( v6 != 275 )
            {
              if ( v6 != 480 )
              {
                goto LABEL_35;
              }
              goto LABEL_194;
            }
            v25 = 65529LL;
            if ( a3 != (HDC)65529 )
            {
              if ( a3 == (HDC)65531 )
              {
                if ( *(_QWORD *)(i + 96) )
                {
                  MNAnimate(i, 1);
                }
                goto LABEL_302;
              }
              if ( a3 == (HDC)65534 )
              {
                **(_DWORD **)v138 &= ~0x80u;
                xxxMNOpenHierarchy((__int64 **)&v138, i);
                goto LABEL_302;
              }
              if ( a3 != (HDC)0xFFFF )
              {
                if ( a3 == (HDC)4294967292LL || a3 == (HDC)4294967293LL )
                {
                  if ( (*(_DWORD *)(i + 8) & 8) != 0 )
                  {
                    xxxMNDoScroll((HDC **)&v138, (unsigned int)a3, 0);
                  }
                  else
                  {
                    FindTimer((__int64)v7, (unsigned int)a3, 0, 1, 0LL);
                  }
                }
                goto LABEL_302;
              }
              **(_DWORD **)v138 &= ~0x80u;
              goto LABEL_70;
            }
            FindTimer((__int64)v7, 65529LL, 0, 1, 0LL);
            if ( (*(_DWORD *)(i + 8) & 0x1000) == 0 )
            {
              goto LABEL_302;
            }
            goto LABEL_75;
          }
LABEL_78:
          xxxMNChar((__int64 **)&v138, i, (unsigned int)a3);
          goto LABEL_302;
        }
      }
      xxxMNKeyDown((__int64 **)&v138, i, (unsigned int)a3);
      goto LABEL_302;
    }
    if ( (*(_DWORD *)(i + 8) & 0x100) != 0 )
    {
      pt.x = (__int16)v140;
      v46 = *((_QWORD *)v7 + 5);
      pt.y = SWORD1(v140);
      if ( PtInRect((const RECT *)(v46 + 88), pt) )
      {
        goto LABEL_37;
      }
      goto LABEL_77;
    }
LABEL_35:
    v28 = v140;
LABEL_36:
    v26 = xxxDefWindowProc((struct tagTHREADINFO **)v7, v6, (unsigned __int64)a3, v28);
LABEL_37:
    MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v142, v25);
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&v146, v29);
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v138);
    return v26;
  }
  if ( v6 > 0x2A3 )
  {
    if ( v6 != 791 )
    {
      if ( v6 != 792 )
      {
        goto LABEL_35;
      }
      xxxMenuDraw((Gre::Base *)a3, (struct tagMENU *)v24, (struct tagWND *)v7);
      goto LABEL_302;
    }
    v87 = v140;
    if ( (v140 & 2) != 0 && (*(_DWORD *)(v24 + 124) & 3) != 0 )
    {
      if ( a3
        && (v88 = v7 + 10, (*(_BYTE *)(*((_QWORD *)v7 + 5) + 26LL) & 0x40) != 0)
        && (GreGetLayout((Gre::Base *)a3) & 1) == 0 )
      {
        LODWORD(v141) = GreSetLayout(
                          (__int64)a3,
                          (unsigned int)(*(_DWORD *)(*(_QWORD *)v88 + 96LL) - *(_DWORD *)(*(_QWORD *)v88 + 88LL)),
                          1LL);
      }
      else
      {
        LODWORD(v26) = 0;
        LODWORD(v141) = 0;
        v88 = v7 + 10;
      }
      xxxMNDrawFullNC(v7, (Gre::Base *)a3, (HDC **)&v138);
      if ( (_DWORD)v26 )
      {
        GreSetLayout(
          (__int64)a3,
          (unsigned int)(*(_DWORD *)(*(_QWORD *)v88 + 96LL) - *(_DWORD *)(*(_QWORD *)v88 + 88LL)),
          (unsigned int)v141);
      }
      GreGetDCPoint((__int64)a3, 8LL, (__int64)&pt);
      DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
      GreSetWindowOrg((__int64)a3, pt.x - 3, pt.y - *(_DWORD *)(DpiMetricsForCurrentThread + 36) - 3);
      xxxDefWindowProc((struct tagTHREADINFO **)v7, 791LL, (unsigned __int64)a3, v87 & 0xFFFFFFFFFFFFFFFDuLL);
      GreSetWindowOrg((__int64)a3, pt.x, pt.y);
      goto LABEL_302;
    }
    ValidItem = xxxDefWindowProc((struct tagTHREADINFO **)v7, 791LL, (unsigned __int64)a3, v140);
    if ( !(unsigned int)MNIsUAHMenu((struct tagMENU *)v24)
      || (v90 = v138, !*(_QWORD *)(*(_QWORD *)v138 + 16LL))
      || !(unsigned int)xxxSendUAHMenuMessage(*(struct tagWND **)(*(_QWORD *)v138 + 16LL), 0x95u) )
    {
      if ( MNIsFlatMenu(v90) )
      {
        MNDrawEdge(v24, (Gre::Base *)a3, (_DWORD *)(*((_QWORD *)v7 + 5) + 88LL), 0);
      }
    }
    goto LABEL_121;
  }
  if ( v6 == 675 )
  {
    *(_DWORD *)(i + 8) ^= ((unsigned __int16)*(_DWORD *)(i + 8) ^ (unsigned __int16)~(unsigned __int16)(*(_DWORD *)(i + 8) >> 1)) & 0x4000;
    **(_DWORD **)v138 &= ~0x100000u;
    MNSetTimerToAutoDismiss((struct tagMENUSTATE *)i, (struct tagWND *)v7);
    v25 = *(_QWORD *)v138;
    if ( *(_QWORD *)(*(_QWORD *)v138 + 16LL) == *(_QWORD *)(*(_QWORD *)i + 56LL) )
    {
      xxxMNSelectItem((__int64 **)&v138, i, -1);
    }
    goto LABEL_302;
  }
  if ( v6 > 0x1ED )
  {
    switch ( v6 )
    {
      case 0x1EEu:
        xxxMNMouseMove((__int64 **)&v138, i, v140);
        goto LABEL_302;
      case 0x1EFu:
        if ( (unsigned __int64)a3 < *(unsigned int *)(*(_QWORD *)(v24 + 40) + 44LL)
          || (unsigned __int64)a3 >= 0xFFFFFFFC )
        {
          xxxMNButtonUp((__int64 **)&v138, i, (int)a3, v140);
        }
        goto LABEL_302;
      case 0x1F0u:
        v26 = (unsigned __int16)MNSetTimerToOpenHierarchy((_QWORD **)&v138);
        goto LABEL_37;
      case 0x1F1u:
        xxxMNDoubleClick(i, (HDC **)&v138, (int)a3);
        goto LABEL_302;
      case 0x1F2u:
        xxxActivateWindowWithOptions(*(struct tagWND **)(*(_QWORD *)v138 + 16LL), 0LL, 0, 1, 0);
        goto LABEL_302;
    }
    if ( v6 != 499 )
    {
      if ( v6 != 500 )
      {
        goto LABEL_35;
      }
      if ( v147 )
      {
        Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(&v146, 256LL);
      }
      if ( (*(_DWORD *)(i + 8) & 0x80u) == 0 )
      {
        goto LABEL_77;
      }
      if ( !*(_QWORD *)(*(_QWORD *)v138 + 8LL) )
      {
        goto LABEL_77;
      }
      LOBYTE(v76) = IsMFMWFPWindow(*(_QWORD *)(i + 64));
      if ( !v76 )
      {
        goto LABEL_77;
      }
      v78 = safe_cast_fnid_to_PMENUWND(v77);
      if ( !v78 || !*(_QWORD *)(v78 + 8) )
      {
        goto LABEL_77;
      }
      if ( (*(_DWORD *)(i + 8) & 0x100) == 0 )
      {
        v80 = PtiCurrent(v79, v25);
        *(_DWORD *)(*((_QWORD *)v80 + 59) + 500LL) &= ~0x100000u;
      }
      ++*(_DWORD *)(i + 40);
      v81 = *(_QWORD *)(*(_QWORD *)v138 + 8LL);
      v82 = PtiCurrent(*(_QWORD *)v138, v25);
      Win32HM_LockIntoThread<0>((__int64)v82, v81, BugCheckParameter3);
      *(_DWORD *)(i + 8) |= 0x8000u;
      v83 = xxxSendTransformableMessageTimeout(*(struct tagWND **)(*(_QWORD *)v138 + 8LL), 0x123u, 0, 0, 0LL, 1, 1);
      v84 = *(_DWORD *)(i + 8) & 0xFFFF7FFF;
      *(_DWORD *)(i + 8) = v84;
      if ( v83 == 1 )
      {
        if ( !(unsigned int)xxxUnlockMenuStateInternal((struct tagMENUSTATE *)i, 1LL) )
        {
          Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v85);
          goto LABEL_75;
        }
      }
      else
      {
        *(_DWORD *)(i + 8) = v84 | 0x2000;
        MNCheckButtonDownState(i);
        if ( (*(_DWORD *)(i + 8) & 0x100) == 0 )
        {
          xxxMNSetCapture((__int64)&v138, i);
        }
        Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v86);
        xxxUnlockMenuStateInternal((struct tagMENUSTATE *)i, 1LL);
      }
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v85);
      goto LABEL_77;
    }
LABEL_75:
    xxxEndMenuLoop(i, *(_QWORD *)i);
    if ( (*(_DWORD *)(i + 8) & 0x100) != 0 )
    {
      xxxMNEndMenuState(i, v25);
    }
    goto LABEL_77;
  }
  if ( v6 == 493 )
  {
    if ( (unsigned __int64)a3 < *(unsigned int *)(*(_QWORD *)(v24 + 40) + 44LL) || (unsigned __int64)a3 >= 0xFFFFFFFC )
    {
      xxxMNButtonDown((__int64 **)&v138, i, (unsigned int)a3, 1);
    }
    goto LABEL_302;
  }
  if ( v6 != 482 )
  {
    switch ( v6 )
    {
      case 0x1E3u:
        v59 = (POINT *)xxxMNOpenHierarchy((__int64 **)&v138, i);
        if ( v59 == (POINT *)-1LL )
        {
          goto LABEL_77;
        }
        if ( v59 )
        {
          v9 = *v59;
        }
        goto LABEL_265;
      case 0x1E4u:
LABEL_70:
        xxxMNCloseHierarchy(*(_QWORD *)v138, i);
        goto LABEL_302;
      case 0x1E5u:
        if ( (unsigned __int64)a3 < *(unsigned int *)(*(_QWORD *)(v24 + 40) + 44LL)
          || (unsigned __int64)a3 >= 0xFFFFFFFC )
        {
          v55 = xxxMNSelectItem((__int64 **)&v138, i, (int)a3);
          if ( v55 )
          {
            v56 = *((_QWORD *)v55 + 2);
            v57 = *(_DWORD *)(*(_QWORD *)v55 + 4LL);
            MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v142, v25);
            Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&v146, v58);
            SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v138);
            return (unsigned __int16)v57 | (unsigned __int64)(v56 != 0 ? 0x10 : 0);
          }
        }
        goto LABEL_302;
      case 0x1E6u:
        xxxMNCancel(i, (unsigned int)a3, (unsigned __int16)v140, 0LL);
        goto LABEL_302;
    }
    if ( v6 != 487 )
    {
      if ( v6 == 491 )
      {
        v26 = xxxMNFindWindowFromPoint((__int64 **)&v138, a3, v140);
        LOBYTE(v50) = IsMFMWFPWindow(v26);
        if ( !v50 )
        {
          goto LABEL_37;
        }
        if ( v51 )
        {
          v26 = *v51;
          goto LABEL_37;
        }
        goto LABEL_77;
      }
      if ( v6 == 492 )
      {
        xxxPlayEventSound(5LL, 256LL);
        v49 = *(_DWORD *)(i + 8) >> 8;
        LOBYTE(v49) = BYTE1(*(_DWORD *)(i + 8)) & 1 | 4;
        xxxShowWindowEx((const struct tagWND *)v7, v49, 0);
        goto LABEL_302;
      }
      goto LABEL_35;
    }
    ValidItem = (int)MNFindNextValidItem(v24, -1, 1, 1);
    xxxSendTransformableMessageTimeout((struct tagWND *)v7, 0x1E5u, 0, 0, 0LL, 1, 1);
LABEL_121:
    MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v142, v53);
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&v146, v54);
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v138);
    return ValidItem;
  }
  if ( *(_QWORD *)(*(_QWORD *)v138 + 8LL) )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
      BugCheckParameter3,
      *(_QWORD *)(*(_QWORD *)v138 + 8LL));
    v60 = *(struct tagWND **)(*(_QWORD *)v138 + 8LL);
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v151, v24);
    xxxMNCompute(v151, v60, (__int64)v7, 0, 0, 0, 0LL);
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v151, v61);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v62);
  }
  v63 = _MonitorFromWindowInternal((struct tagWND *)v7, 1u, 0);
  v64 = *(_DWORD *)(v24 + 64);
  v144 = (POINT)v63;
  v65 = (__int64)v63;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v151, v24);
  v66 = MNCheckScroll((__int64 **)&v138, v151, v65);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v151, v67);
  if ( a3 )
  {
    v69 = 0;
    v70 = (8 * (_BYTE)a3) & 0x20 | 0x214;
    if ( (*(_BYTE *)(*((_QWORD *)v7 + 5) + 31LL) & 0x10) != 0 )
    {
      *(_OWORD *)BugCheckParameter3 = 0LL;
      SmartObjStackRefBase<tagPOPUPMENU>::Init(v150, *(_QWORD *)v138);
      v71 = (struct tagMONITOR *)v144;
      MNGetPopupBoundsRect((__int64 *)v150, *(_QWORD *)&v144, (tagRECT *)BugCheckParameter3, 1);
      v72 = *((_QWORD *)v7 + 5);
      v73 = *(_DWORD *)(v72 + 92);
      v144.x = *(_DWORD *)(v72 + 88);
      v144.y = v73;
      BestPosOld = FindBestPosOld(
                     v144.x,
                     v73,
                     v64,
                     v66,
                     (tagRECT *)BugCheckParameter3,
                     0,
                     (unsigned int ***)&v138,
                     v71,
                     v144);
      v9.x = (__int16)BestPosOld;
      v69 = SHIWORD(BestPosOld);
    }
    else
    {
      v70 |= 2u;
    }
    xxxSetWindowPos((struct tagWND *)v7, 0LL, v9.x, v69, v64 + 6, v66 + 6, v70);
  }
  MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v142, v68);
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&v146, v75);
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v138);
  return ((unsigned __int16)v66 << 16) | (unsigned __int16)v64;
}
