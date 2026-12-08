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

unsigned __int64 __fastcall xxxMenuWindowProc(struct tagWND *a1, unsigned int a2, HDC a3, __int64 a4)
{
  unsigned int v6; // ebx
  struct tagTHREADINFO *v8; // rax
  POINT v9; // rsi
  struct tagTHREADINFO *v10; // rax
  __int64 v11; // rdx
  int v12; // ecx
  BOOL v13; // r8d
  int v14; // r15d
  unsigned __int64 v15; // rdi
  struct tagTHREADINFO *v16; // rax
  __int64 v17; // r15
  __int64 v18; // rdx
  __int64 i; // rdi
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 v22; // r13
  __int64 v23; // r15
  struct tagTHREADINFO *v24; // rax
  unsigned __int64 v25; // r15
  __int64 v26; // rdx
  __int64 v27; // rdx
  struct tagMENUWND *v29; // rbx
  void *v30; // rax
  HRGN v31; // rdx
  DWORD v32; // r8d
  HWND v33; // rcx
  Gre::Base *DCEx; // rbx
  HDC v35; // rdx
  __int64 v36; // rdx
  HDC v37; // rdi
  int v38; // ebx
  HDC v39; // rdx
  __int64 v40; // rdi
  __int64 v41; // rdx
  HDC v42; // rbx
  HDC v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdi
  int v46; // ecx
  int v47; // eax
  __int64 *v48; // rcx
  __int64 ValidItem; // rbx
  __int64 v50; // rdx
  __int64 v51; // rdx
  struct tagITEM *v52; // rax
  __int64 v53; // rbx
  int v54; // edi
  __int64 v55; // rdx
  __int64 v56; // rdx
  POINT *v57; // rax
  struct tagWND *v58; // rbx
  __int64 v59; // rdx
  __int64 v60; // rdx
  struct tagMONITOR *v61; // rax
  int v62; // ebx
  __int64 v63; // rdi
  int v64; // edi
  __int64 v65; // rdx
  int v66; // r9d
  int v67; // r14d
  struct tagMONITOR *v68; // r15
  __int64 v69; // rax
  LONG v70; // edx
  int BestPosOld; // eax
  __int64 v72; // rdx
  __int64 v73; // rdx
  int v74; // eax
  __int64 v75; // rcx
  __int64 v76; // rax
  struct tagTHREADINFO *v77; // rax
  __int64 v78; // rbx
  struct tagTHREADINFO *v79; // rax
  __int64 v80; // rax
  unsigned int v81; // ecx
  __int64 v82; // rdx
  __int64 v83; // rdx
  __int64 v84; // rdi
  char *v85; // r13
  __int64 DpiMetricsForCurrentThread; // rax
  __int64 v87; // rdx
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // rax
  __int64 v91; // rdx
  int v92; // eax
  __int64 v93; // rax
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // rax
  __int64 v97; // rbx
  __int64 v98; // rdx
  struct tagWND *v99; // rcx
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int64 UserSessionState; // rax
  __int64 v103; // rdx
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // rdx
  __int64 v107; // rcx
  struct tagTHREADINFO *v108; // rbx
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int64 v111; // rdx
  struct tagWND *v112; // rdi
  unsigned int v113; // ebx
  const struct tagWND **TopWindow; // rax
  __int64 v115; // rdx
  unsigned int v116; // eax
  __int64 v117; // r14
  __int64 *v118; // rax
  struct tagWND **v119; // rbx
  __int64 v120; // rdi
  __int64 v121; // rdx
  __int64 v122; // rdi
  ULONG_PTR *v123; // rcx
  __int64 v124; // rdx
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // rdx
  __int64 v128; // rax
  __int64 v129; // rdx
  __int64 v130; // rcx
  __int64 v131; // rax
  __int64 v132; // rdx
  __int64 v133; // rdx
  __int64 v134; // rcx
  __int64 v135; // rdx
  __int64 v136; // rcx
  int v137; // eax
  int v138; // edx
  int v139; // eax
  __int64 v140; // rdx
  __int64 v141; // rcx
  __int64 v142; // rdx
  __int64 v143; // rcx
  __int64 v144; // rdx
  __int64 v145; // rcx
  __int64 v146; // rbx
  __int64 v147; // rdx
  __int64 v148; // rdx
  int v149; // [rsp+28h] [rbp-99h]
  __int64 v150; // [rsp+58h] [rbp-69h] BYREF
  __int64 v151; // [rsp+60h] [rbp-61h] BYREF
  __int64 v152; // [rsp+68h] [rbp-59h]
  struct tagMENUWND *v153; // [rsp+70h] [rbp-51h] BYREF
  _BYTE v154[8]; // [rsp+78h] [rbp-49h] BYREF
  LONG v155; // [rsp+80h] [rbp-41h] BYREF
  POINT v156; // [rsp+88h] [rbp-39h] BYREF
  POINT pt; // [rsp+90h] [rbp-31h] BYREF
  ULONG_PTR v158; // [rsp+98h] [rbp-29h] BYREF
  __int64 v159; // [rsp+A0h] [rbp-21h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A8h] [rbp-19h] BYREF
  unsigned int v161; // [rsp+B8h] [rbp-9h]
  ULONG_PTR v162[2]; // [rsp+C0h] [rbp-1h] BYREF
  __int64 *v163[3]; // [rsp+D0h] [rbp+Fh] BYREF

  v152 = a4;
  v161 = a2;
  v6 = a2;
  v8 = PtiCurrent();
  v150 = gSmartObjNullRef;
  v9 = 0LL;
  v156 = 0LL;
  v151 = *((_QWORD *)v8 + 221);
  *((_QWORD *)v8 + 221) = &v151;
  v158 = -1LL;
  v159 = 0LL;
  pt = 0LL;
  v10 = PtiCurrent();
  v155 = 2;
  if ( *((struct tagTHREADINFO **)a1 + 2) != v10 )
  {
    LODWORD(v153) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTellMeIf", 0x20000, 4434);
  }
  if ( !(unsigned int)xxxValidateClassAndSize(a1, v6, (__int64)a3, a4, 668, 129, &v156) )
  {
    v9 = v156;
LABEL_265:
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&v158, v11);
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v150, v124);
    return (unsigned __int64)v9;
  }
  if ( *((struct tagTHREADINFO **)a1 + 2) != PtiCurrent() )
  {
    v13 = IsPointerInputMessageWithState(v6);
    if ( !v13 && !IsPointerParentNotify(v12, (__int16)a3) )
    {
      v14 = v13 + 1;
      goto LABEL_15;
    }
    LOWORD(v15) = 0;
    v14 = 1;
    if ( v13 )
    {
      LOWORD(v15) = (_WORD)a3;
    }
    else
    {
      if ( !IsPointerParentNotify(v6, (__int16)a3) )
      {
LABEL_14:
        v16 = PtiCurrent();
        if ( !GetThreadPointerData((struct _LIST_ENTRY *)((char *)v16 + 1224), (unsigned __int16)v15, 0LL, 0LL) )
        {
          goto LABEL_265;
        }
LABEL_15:
        v9 = (POINT)xxxSendTransformableMessageTimeout(a1, v6, 0, 0, 0LL, v14, v14);
        goto LABEL_265;
      }
      v15 = (unsigned __int64)a3 >> 16;
    }
    if ( (_WORD)v15 == 1 )
    {
      goto LABEL_265;
    }
    goto LABEL_14;
  }
  v17 = *((_QWORD *)a1 + 35);
  v153 = (struct tagMENUWND *)v17;
  v18 = *(_QWORD *)(v17 + 8);
  *(_QWORD *)v17 = a1;
  SmartObjStackRefBase<tagPOPUPMENU>::operator=(&v150, v18);
  if ( *(_QWORD *)v150 )
  {
    for ( i = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v17 + 16LL) + 656LL); i; i = *(_QWORD *)(i + 48) )
    {
      if ( *(_QWORD *)i == *(_QWORD *)(*(_QWORD *)(v17 + 8) + 64LL) )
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
    (MenuStateOwnerLockxxxUnlock *)v154,
    (struct tagTHREADINFO **)i);
  if ( *(_QWORD *)v150 )
  {
    v20 = *(_QWORD *)v150;
    v22 = *(_QWORD *)(*(_QWORD *)v150 + 40LL);
  }
  else
  {
    v22 = 0LL;
  }
  v23 = 1LL;
  if ( !i || !v22 )
  {
    switch ( v6 )
    {
      case 0x1E0u:
        if ( !*(_QWORD *)v150 || *(char *)(*(_QWORD *)(*(_QWORD *)v153 + 40LL) + 19LL) < 0 )
        {
          goto LABEL_76;
        }
LABEL_193:
        if ( !a3 )
        {
          goto LABEL_301;
        }
        v90 = ValidateHmenu((__int64)a3, 1LL);
        if ( !v90 )
        {
          goto LABEL_301;
        }
        SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v163, v90);
        LockPopupMenu((__int64)&v150, (__int64 *)(*(_QWORD *)v150 + 40LL), (__int64)v163);
        goto LABEL_210;
      case 0x81u:
        v29 = v153;
        if ( *(char *)(*(_QWORD *)(*(_QWORD *)v153 + 40LL) + 19LL) < 0 )
        {
          goto LABEL_76;
        }
        goto LABEL_44;
      case 0x70u:
LABEL_200:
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
            if ( !*(_QWORD *)(*(_QWORD *)v150 + 24LL) )
            {
              goto LABEL_301;
            }
            v117 = MNGetpItem((__int64)&v150, *(_DWORD *)(*(_QWORD *)v150 + 84LL));
            v118 = (__int64 *)safe_cast_fnid_to_PMENUWND(*(_QWORD *)(*(_QWORD *)v150 + 24LL));
            v119 = (struct tagWND **)v118;
            if ( !v117 )
            {
              goto LABEL_301;
            }
            if ( !v118 )
            {
              goto LABEL_301;
            }
            v120 = v118[1];
            if ( !v120 )
            {
              goto LABEL_301;
            }
            v121 = *v118;
            if ( !*v118 )
            {
              goto LABEL_301;
            }
            v122 = *(_QWORD *)(v120 + 40);
            v155 = 0;
            LODWORD(v153) = 0;
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v121);
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v162, v122);
            if ( !*(_DWORD *)(v122 + 64) )
            {
              xxxSendTransformableMessageTimeout(*v119, 0x1E2u, 0, 0, 0LL, 1, 1);
            }
            if ( *(_QWORD *)(*(_QWORD *)v150 + 40LL) && MNIspItemValid(*(_QWORD *)(*(_QWORD *)v150 + 40LL), v117) )
            {
              xxxMNPositionHierarchy(
                (__int64 **)&v150,
                v117,
                *(_DWORD *)(v122 + 64) + 6,
                *(_DWORD *)(v122 + 68) + 6,
                &v155,
                (int *)&v153,
                0LL);
            }
            xxxSetWindowPos(*v119, 0LL, v155, (int)v153, 0, 0, 1029);
            Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(v162);
            v123 = BugCheckParameter3;
            goto LABEL_300;
          }
          if ( v6 != 6 )
          {
            if ( v6 != 15 )
            {
              if ( v6 == 20 && *(_QWORD *)(*(_QWORD *)(v22 + 40) + 24LL) )
              {
                MNEraseBackground(
                  (Gre::Base *)a3,
                  v22,
                  0,
                  0,
                  *(_DWORD *)(*((_QWORD *)a1 + 5) + 112LL) - *(_DWORD *)(*((_QWORD *)a1 + 5) + 104LL),
                  *(_DWORD *)(*((_QWORD *)a1 + 5) + 116LL) - *(_DWORD *)(*((_QWORD *)a1 + 5) + 108LL));
                goto LABEL_48;
              }
              goto LABEL_35;
            }
            SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v163, v22);
            xxxHandleMenuPainting(a1, (struct tagMENU ***)v163);
LABEL_210:
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v163, v91);
            goto LABEL_301;
          }
          v92 = *(_DWORD *)(i + 8);
          if ( (v92 & 0x100) != 0 )
          {
            if ( (_WORD)a3 || (v92 & 0x200) != 0 || (**(_DWORD **)i & 0x80000) != 0 )
            {
              goto LABEL_35;
            }
            v152 = HMValidateHandleNoSecure(v152, 1);
            v93 = safe_cast_fnid_to_PMENUWND(v152);
            v25 = v152;
            if ( !v152 )
            {
              goto LABEL_36;
            }
            if ( v93 )
            {
              v96 = *(_QWORD *)(v93 + 8);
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
              v97 = *(_QWORD *)(W32GetUserSessionState(v95, v94) + 20064);
              if ( v97 == *((_QWORD *)PtiCurrent() + 59) )
              {
                *(_DWORD *)(i + 8) &= ~0x10000u;
                PostMessage(a1, 498LL, 0LL, 0LL);
                v6 = v161;
                goto LABEL_36;
              }
            }
LABEL_224:
            v99 = a1;
LABEL_225:
            PostMessage(v99, 499LL, 0LL, 0LL);
            goto LABEL_301;
          }
          if ( !(_WORD)a3 )
          {
            goto LABEL_301;
          }
          if ( *((_WORD *)PtiCurrent() + 340) >= 0x500u )
          {
            goto LABEL_224;
          }
          if ( !*(_QWORD *)(W32GetUserSessionState(1280LL, v98) + 20072)
            || (UserSessionState = W32GetUserSessionState(v101, v100),
                !IsWindowActivateable(*(const struct tagWND **)(*(_QWORD *)(UserSessionState + 20072) + 152LL), v103))
            || (v107 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v105, v104) + 20072) + 152LL) + 40LL),
                (*(_WORD *)(v107 + 42) & 0x2FFF) == 0x29C) )
          {
            v112 = a1;
            v113 = 0;
            do
            {
              TopWindow = (const struct tagWND **)FindNextTopWindow::NextTopWindow((__int64)a1, 0LL, 0);
              a1 = (struct tagWND *)TopWindow;
              if ( !TopWindow )
              {
                break;
              }
              if ( IsWindowActivateable(TopWindow[25], v115)
                && (*(_WORD *)(*(_QWORD *)(*((_QWORD *)a1 + 25) + 40LL) + 42LL) & 0x2FFF) != 0x29C )
              {
                a1 = (struct tagWND *)*((_QWORD *)a1 + 25);
                goto LABEL_230;
              }
              v116 = v113++;
            }
            while ( v116 < 0xFF );
            if ( !v113 )
            {
              goto LABEL_230;
            }
            v99 = v112;
            goto LABEL_225;
          }
          a1 = *(struct tagWND **)(*(_QWORD *)(W32GetUserSessionState(v107, v106) + 20072) + 152LL);
LABEL_230:
          if ( !a1 )
          {
            goto LABEL_301;
          }
          v108 = PtiCurrent();
          Win32HM_LockIntoThread<0>((__int64)v108, (__int64)a1, v162);
          v109 = *((_QWORD *)a1 + 2);
          v110 = *((_QWORD *)v108 + 59);
          if ( *(_QWORD *)(v109 + 472) == v110 )
          {
            xxxActivateWindowWithOptions(a1, 0, 0, 1, 0);
          }
          else if ( *(_QWORD *)(W32GetUserSessionState(v110, v109) + 20064) == *((_QWORD *)v108 + 59) )
          {
            xxxSetForegroundWindowWithOptions((__int64)a1, 2LL, 0, 0);
          }
LABEL_299:
          v123 = v162;
LABEL_300:
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v123, v111);
          goto LABEL_301;
        }
        if ( v6 == 28 )
        {
          if ( (*(_DWORD *)(i + 8) & 0x100) == 0 || a1 != *(struct tagWND **)(*(_QWORD *)i + 56LL) )
          {
            goto LABEL_301;
          }
          if ( a3 )
          {
            PostMessage(a1, 498LL, 0LL, 0LL);
            v146 = *(_QWORD *)(W32GetUserSessionState(v145, v144) + 20064);
            *(_DWORD *)(i + 8) = *(_DWORD *)(i + 8) & 0xFFFEFFFF | (*((_QWORD *)PtiCurrent() + 59) != v146 ? 0x10000 : 0);
          }
          if ( !*(_QWORD *)(*(_QWORD *)v150 + 8LL) )
          {
            goto LABEL_301;
          }
          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v162, *(_QWORD *)(*(_QWORD *)v150 + 8LL));
          if ( a3 && (*(_DWORD *)(i + 8) & 0x10000) == 0 )
          {
            v155 = 1;
          }
          xxxDWP_DoNCActivate(*(struct tagWND **)(*(_QWORD *)v150 + 8LL), v155, 1LL);
          goto LABEL_299;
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
              v156 = *(POINT *)a1;
              xxxUserModeCallback(101LL, (__int64)&v156, 8u, v21, v149);
            }
            xxxMNDestroyHandler(v153);
LABEL_264:
            MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v154);
            goto LABEL_265;
          }
          if ( (*(_DWORD *)(v152 + 32) & 0x40) == 0 || (**(_DWORD **)v150 & 0x8000000) == 0 )
          {
            goto LABEL_35;
          }
          v126 = *(unsigned int *)(W32GetUserSessionState(*(_QWORD *)v150, 256LL) + 44224);
          if ( (v126 & 0x10) != 0 )
          {
            zzzStartFade(v126, v125);
          }
          else
          {
            *(_DWORD *)(i + 104) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
            SetTimer((__int64)a1, 65531LL, 0xAu, 0LL, 0);
          }
LABEL_271:
          **(_DWORD **)v150 &= ~0x8000000u;
          goto LABEL_35;
        }
        if ( (*(_DWORD *)(v152 + 32) & 0x40) == 0 )
        {
          goto LABEL_35;
        }
        if ( (*(_DWORD *)(W32GetUserSessionState(v20, 256LL) + 54356) & 0x80000002) != 0x80000002 )
        {
          goto LABEL_271;
        }
        if ( (**(_DWORD **)v150 & 0x8000000) == 0 )
        {
          goto LABEL_271;
        }
        v128 = W32GetUserSessionState(*(_QWORD *)v150, v127);
        if ( (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(v128 + 3056)) == 1 )
        {
          goto LABEL_271;
        }
        v131 = W32GetUserSessionState(v130, v129);
        if ( (unsigned int)CInputGlobals::GetLastInputType(*(_QWORD *)(v131 + 3056)) == 4
          || (GetAppCompatFlags2(1024LL, v132) & 1) != 0 )
        {
          goto LABEL_271;
        }
        *(_DWORD *)(i + 116) = *(_DWORD *)(*((_QWORD *)a1 + 5) + 96LL) - *(_DWORD *)(*((_QWORD *)a1 + 5) + 88LL);
        v134 = (unsigned int)(*(_DWORD *)(*((_QWORD *)a1 + 5) + 100LL) - *(_DWORD *)(*((_QWORD *)a1 + 5) + 92LL));
        *(_DWORD *)(i + 120) = v134;
        if ( *(_DWORD *)(W32GetUserSessionState(v134, v133) + 44456)
          || (*(_DWORD *)(W32GetUserSessionState(v136, v135) + 54356) & 0x80000200) != 0x80000200 )
        {
          if ( !(unsigned int)MNCreateAnimationBitmap(i, *(unsigned int *)(i + 116), *(_DWORD *)(i + 120)) )
          {
            goto LABEL_271;
          }
          *(_QWORD *)(i + 96) = _GetDCEx((HWND)a1, (HRGN)1, 0x10081u);
          v137 = 0;
          v138 = *(_DWORD *)(i + 8) ^ ((**(_DWORD **)v150 >> 4) ^ *(_DWORD *)(i + 8)) & 0xF80000;
          *(_DWORD *)(i + 8) = v138;
          if ( (v138 & 0x180000) == 0 )
          {
            v137 = *(_DWORD *)(i + 116);
          }
          *(_DWORD *)(i + 108) = v137;
          v139 = 0;
          if ( (v138 & 0x600000) == 0 )
          {
            v139 = *(_DWORD *)(i + 120);
          }
          *(_DWORD *)(i + 112) = v139;
        }
        else if ( !CreateFadeInternal(a1, 0LL, 175, 17, 0) )
        {
          goto LABEL_271;
        }
        *(_DWORD *)(*(_QWORD *)(v22 + 40) + 40LL) |= 8u;
        xxxSendTransformableMessageTimeout(a1, 0x317u, 0, 0, 0LL, 1, 1);
        *(_DWORD *)(*(_QWORD *)(v22 + 40) + 40LL) &= ~8u;
        v143 = *(unsigned int *)(W32GetUserSessionState(v141, v140) + 44224);
        if ( (v143 & 0x10) != 0 )
        {
          zzzShowFade(v143, v142);
        }
        goto LABEL_35;
    }
    goto LABEL_35;
  }
  v24 = PtiCurrent();
  Win32HM_LockIntoThread<0>((__int64)v24, v22, &v158);
  if ( !*(_QWORD *)(*(_QWORD *)v150 + 64LL)
    || (v20 = 1LL, **(_QWORD **)(*(_QWORD *)(*(_QWORD *)v153 + 16LL) + 656LL) == *(_QWORD *)(*(_QWORD *)v150 + 64LL)) )
  {
    v20 = 0LL;
  }
  if ( (*(_DWORD *)(i + 8) & 0x300) == 0x100 )
  {
    if ( (_DWORD)v20 )
    {
      if ( v6 - 256 <= 9 || v6 - 512 <= 0xE || v6 - 160 <= 0xD )
      {
        goto LABEL_35;
      }
    }
    else if ( (unsigned int)xxxCallHandleMenuMessages(i, (__int64 *)a1, v6, (__int64)a3, v152) )
    {
      goto LABEL_76;
    }
  }
  if ( v6 <= 0x1E1 )
  {
    if ( v6 == 481 )
    {
      if ( !v159 || (v22 = Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(&v158, 256LL)) != 0 )
      {
        v9 = *(POINT *)v22;
      }
      goto LABEL_264;
    }
    if ( v6 <= 0x81 )
    {
      if ( v6 == 129 )
      {
        v29 = v153;
LABEL_44:
        if ( !*((_QWORD *)v29 + 1) && !*((_QWORD *)v29 + 2) )
        {
          v30 = MNAllocPopup(1LL, 256LL);
          SmartObjStackRefBase<tagPOPUPMENU>::operator=(&v150, (__int64)v30);
          if ( *(_QWORD *)v150 )
          {
            *((_QWORD *)v29 + 1) = *(_QWORD *)v150;
            **(_DWORD **)v150 |= 0x40000000u;
            *(_DWORD *)(*(_QWORD *)v150 + 80LL) = -1;
            BugCheckParameter3[1] = (ULONG_PTR)a1;
            BugCheckParameter3[0] = *(_QWORD *)v150 + 16LL;
            HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
LABEL_48:
            MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v154);
            v9 = (POINT)1LL;
            goto LABEL_265;
          }
        }
LABEL_76:
        v23 = 0LL;
        goto LABEL_37;
      }
      goto LABEL_200;
    }
    if ( v6 == 131 )
    {
      v45 = v152;
      xxxDefWindowProc((struct tagTHREADINFO **)a1, 131LL, (unsigned __int64)a3, v152);
      if ( (*(_DWORD *)(v22 + 124) & 3) != 0 )
      {
        v46 = *(_DWORD *)(GetDpiMetricsForCurrentThread() + 36);
        *(_DWORD *)(v45 + 4) += v46;
        *(_DWORD *)(v45 + 12) -= v46;
      }
      goto LABEL_301;
    }
    if ( v6 != 132 )
    {
      if ( v6 == 133 )
      {
        if ( (**(_DWORD **)v150 & 0x8000000) != 0 )
        {
          xxxValidateRect(a1, 0LL);
        }
        else
        {
          if ( (*(_DWORD *)(v22 + 124) & 3) != 0 )
          {
            if ( (unsigned int)MNIsUAHMenu((struct tagMENU *)v22, 256LL) )
            {
              v31 = 0LL;
              v32 = 65537;
              v33 = *(HWND *)(*(_QWORD *)v150 + 16LL);
            }
            else
            {
              v32 = 328833;
              v31 = (HRGN)a3;
              v33 = (HWND)a1;
            }
            DCEx = (Gre::Base *)_GetDCEx(v33, v31, v32);
            xxxMNDrawFullNC((HWND)a1, DCEx, (HDC **)&v150);
          }
          else
          {
            if ( !MNIsFlatMenu(*(_QWORD *)v150, 256LL) )
            {
              v40 = xxxDefWindowProc((struct tagTHREADINFO **)a1, v6, (unsigned __int64)a3, v152);
              if ( (unsigned int)MNIsUAHMenu((struct tagMENU *)v22, v41) && *(_QWORD *)(*(_QWORD *)v150 + 16LL) )
              {
                v42 = _GetDCEx(*(HWND *)(*(_QWORD *)v150 + 16LL), 0LL, 0x10001u);
                xxxSendUAHMenuMessage(*(struct tagWND **)(*(_QWORD *)v150 + 16LL), 0x95u);
                _ReleaseDC((HWND)v42, v43);
              }
              MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v154);
              v9 = (POINT)v40;
              goto LABEL_265;
            }
            if ( (unsigned int)MNIsUAHMenu((struct tagMENU *)v22, v36) )
            {
              v37 = _GetDCEx(*(HWND *)(*(_QWORD *)v150 + 16LL), 0LL, 0x10001u);
              v38 = xxxSendUAHMenuMessage(*(struct tagWND **)(*(_QWORD *)v150 + 16LL), 0x95u);
              _ReleaseDC((HWND)v37, v39);
              if ( v38 )
              {
                goto LABEL_301;
              }
            }
            DCEx = (Gre::Base *)_GetDCEx((HWND)a1, (HRGN)a3, 0x50481u);
            MNDrawEdge(v22, DCEx, (_DWORD *)(*((_QWORD *)a1 + 5) + 88LL), 0);
          }
          _ReleaseDC((HWND)DCEx, v35);
        }
LABEL_301:
        MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v154);
        Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&v158, v147);
        SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v150, v148);
        return 0LL;
      }
      if ( v6 != 256 )
      {
        if ( v6 == 258 )
        {
          goto LABEL_77;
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
              goto LABEL_193;
            }
            if ( a3 != (HDC)65529 )
            {
              if ( a3 == (HDC)65531 )
              {
                if ( *(_QWORD *)(i + 96) )
                {
                  MNAnimate(i, 1LL);
                }
                goto LABEL_301;
              }
              if ( a3 == (HDC)65534 )
              {
                **(_DWORD **)v150 &= ~0x80u;
                xxxMNOpenHierarchy((__int64 **)&v150, i);
                goto LABEL_301;
              }
              if ( a3 != (HDC)0xFFFF )
              {
                if ( a3 == (HDC)4294967292LL || a3 == (HDC)4294967293LL )
                {
                  if ( (*(_DWORD *)(i + 8) & 8) != 0 )
                  {
                    xxxMNDoScroll((HDC **)&v150, (unsigned int)a3, 0);
                  }
                  else
                  {
                    FindTimer((__int64)a1, (unsigned int)a3, 0, 1, 0LL);
                  }
                }
                goto LABEL_301;
              }
              **(_DWORD **)v150 &= ~0x80u;
              goto LABEL_69;
            }
            FindTimer((__int64)a1, 65529LL, 0, 1, 0LL);
            if ( (*(_DWORD *)(i + 8) & 0x1000) == 0 )
            {
              goto LABEL_301;
            }
            goto LABEL_74;
          }
LABEL_77:
          xxxMNChar((__int64 **)&v150, i, (unsigned int)a3);
          goto LABEL_301;
        }
      }
      xxxMNKeyDown((__int64 **)&v150, i, (unsigned int)a3);
      goto LABEL_301;
    }
    if ( (*(_DWORD *)(i + 8) & 0x100) != 0 )
    {
      pt.x = (__int16)v152;
      v44 = *((_QWORD *)a1 + 5);
      pt.y = SWORD1(v152);
      if ( PtInRect((const RECT *)(v44 + 88), pt) )
      {
        goto LABEL_37;
      }
      goto LABEL_76;
    }
LABEL_35:
    v25 = v152;
LABEL_36:
    v23 = xxxDefWindowProc((struct tagTHREADINFO **)a1, v6, (unsigned __int64)a3, v25);
LABEL_37:
    MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v154);
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&v158, v26);
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v150, v27);
    return v23;
  }
  if ( v6 > 0x2A3 )
  {
    if ( v6 != 791 )
    {
      if ( v6 != 792 )
      {
        goto LABEL_35;
      }
      xxxMenuDraw((Gre::Base *)a3, (struct tagMENU *)v22, a1);
      goto LABEL_301;
    }
    v84 = v152;
    if ( (v152 & 2) != 0 && (*(_DWORD *)(v22 + 124) & 3) != 0 )
    {
      if ( a3
        && (v85 = (char *)a1 + 40, (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 0x40) != 0)
        && (GreGetLayout((Gre::Base *)a3) & 1) == 0 )
      {
        LODWORD(v153) = GreSetLayout(
                          (__int64)a3,
                          (unsigned int)(*(_DWORD *)(*(_QWORD *)v85 + 96LL) - *(_DWORD *)(*(_QWORD *)v85 + 88LL)),
                          1LL);
      }
      else
      {
        LODWORD(v23) = 0;
        LODWORD(v153) = 0;
        v85 = (char *)a1 + 40;
      }
      xxxMNDrawFullNC((HWND)a1, (Gre::Base *)a3, (HDC **)&v150);
      if ( (_DWORD)v23 )
      {
        GreSetLayout(
          (__int64)a3,
          (unsigned int)(*(_DWORD *)(*(_QWORD *)v85 + 96LL) - *(_DWORD *)(*(_QWORD *)v85 + 88LL)),
          (unsigned int)v153);
      }
      GreGetDCPoint((__int64)a3, 8LL, (__int64)&pt);
      DpiMetricsForCurrentThread = GetDpiMetricsForCurrentThread();
      GreSetWindowOrg((__int64)a3, pt.x - 3, pt.y - *(_DWORD *)(DpiMetricsForCurrentThread + 36) - 3);
      xxxDefWindowProc((struct tagTHREADINFO **)a1, 791LL, (unsigned __int64)a3, v84 & 0xFFFFFFFFFFFFFFFDuLL);
      GreSetWindowOrg((__int64)a3, pt.x, pt.y);
      goto LABEL_301;
    }
    ValidItem = xxxDefWindowProc((struct tagTHREADINFO **)a1, 791LL, (unsigned __int64)a3, v152);
    if ( !(unsigned int)MNIsUAHMenu((struct tagMENU *)v22, v87)
      || (v89 = v150, v88 = *(_QWORD *)v150, !*(_QWORD *)(*(_QWORD *)v150 + 16LL))
      || !(unsigned int)xxxSendUAHMenuMessage(*(struct tagWND **)(*(_QWORD *)v150 + 16LL), 0x95u) )
    {
      if ( MNIsFlatMenu(v89, v88) )
      {
        MNDrawEdge(v22, (Gre::Base *)a3, (_DWORD *)(*((_QWORD *)a1 + 5) + 88LL), 0);
      }
    }
    goto LABEL_120;
  }
  if ( v6 == 675 )
  {
    *(_DWORD *)(i + 8) ^= ((unsigned __int16)*(_DWORD *)(i + 8) ^ (unsigned __int16)~(unsigned __int16)(*(_DWORD *)(i + 8) >> 1)) & 0x4000;
    **(_DWORD **)v150 &= ~0x100000u;
    MNSetTimerToAutoDismiss((struct tagMENUSTATE *)i, a1);
    if ( *(_QWORD *)(*(_QWORD *)v150 + 16LL) == *(_QWORD *)(*(_QWORD *)i + 56LL) )
    {
      xxxMNSelectItem((__int64 **)&v150, i, -1);
    }
    goto LABEL_301;
  }
  if ( v6 > 0x1ED )
  {
    switch ( v6 )
    {
      case 0x1EEu:
        xxxMNMouseMove((__int64 **)&v150, i, v152);
        goto LABEL_301;
      case 0x1EFu:
        if ( (unsigned __int64)a3 < *(unsigned int *)(*(_QWORD *)(v22 + 40) + 44LL)
          || (unsigned __int64)a3 >= 0xFFFFFFFC )
        {
          xxxMNButtonUp(&v150, i, (int)a3, v152);
        }
        goto LABEL_301;
      case 0x1F0u:
        v23 = (unsigned __int16)MNSetTimerToOpenHierarchy((__int64 **)&v150);
        goto LABEL_37;
      case 0x1F1u:
        xxxMNDoubleClick(i, (HDC **)&v150, (int)a3);
        goto LABEL_301;
      case 0x1F2u:
        xxxActivateWindowWithOptions(*(struct tagWND **)(*(_QWORD *)v150 + 16LL), 0, 0, 1, 0);
        goto LABEL_301;
    }
    if ( v6 != 499 )
    {
      if ( v6 != 500 )
      {
        goto LABEL_35;
      }
      if ( v159 )
      {
        Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(&v158, 256LL);
      }
      if ( (*(_DWORD *)(i + 8) & 0x80u) == 0 )
      {
        goto LABEL_76;
      }
      if ( !*(_QWORD *)(*(_QWORD *)v150 + 8LL) )
      {
        goto LABEL_76;
      }
      LOBYTE(v74) = IsMFMWFPWindow(*(_QWORD *)(i + 64));
      if ( !v74 )
      {
        goto LABEL_76;
      }
      v76 = safe_cast_fnid_to_PMENUWND(v75);
      if ( !v76 || !*(_QWORD *)(v76 + 8) )
      {
        goto LABEL_76;
      }
      if ( (*(_DWORD *)(i + 8) & 0x100) == 0 )
      {
        v77 = PtiCurrent();
        *(_DWORD *)(*((_QWORD *)v77 + 59) + 500LL) &= ~0x100000u;
      }
      ++*(_DWORD *)(i + 40);
      v78 = *(_QWORD *)(*(_QWORD *)v150 + 8LL);
      v79 = PtiCurrent();
      Win32HM_LockIntoThread<0>((__int64)v79, v78, BugCheckParameter3);
      *(_DWORD *)(i + 8) |= 0x8000u;
      v80 = xxxSendTransformableMessageTimeout(*(struct tagWND **)(*(_QWORD *)v150 + 8LL), 0x123u, 0, 0, 0LL, 1, 1);
      v81 = *(_DWORD *)(i + 8) & 0xFFFF7FFF;
      *(_DWORD *)(i + 8) = v81;
      if ( v80 == 1 )
      {
        if ( !(unsigned int)xxxUnlockMenuStateInternal((struct tagMENUSTATE *)i, 1) )
        {
          Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v82);
          goto LABEL_74;
        }
      }
      else
      {
        *(_DWORD *)(i + 8) = v81 | 0x2000;
        MNCheckButtonDownState(i);
        if ( (*(_DWORD *)(i + 8) & 0x100) == 0 )
        {
          xxxMNSetCapture((__int64)&v150, i);
        }
        Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v83);
        xxxUnlockMenuStateInternal((struct tagMENUSTATE *)i, 1);
      }
      Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v82);
      goto LABEL_76;
    }
LABEL_74:
    xxxEndMenuLoop(i, *(_QWORD *)i);
    if ( (*(_DWORD *)(i + 8) & 0x100) != 0 )
    {
      xxxMNEndMenuState(i);
    }
    goto LABEL_76;
  }
  if ( v6 == 493 )
  {
    if ( (unsigned __int64)a3 < *(unsigned int *)(*(_QWORD *)(v22 + 40) + 44LL) || (unsigned __int64)a3 >= 0xFFFFFFFC )
    {
      xxxMNButtonDown((__int64 **)&v150, i, (unsigned int)a3, 1);
    }
    goto LABEL_301;
  }
  if ( v6 != 482 )
  {
    switch ( v6 )
    {
      case 0x1E3u:
        v57 = (POINT *)xxxMNOpenHierarchy((__int64 **)&v150, i);
        if ( v57 == (POINT *)-1LL )
        {
          goto LABEL_76;
        }
        if ( v57 )
        {
          v9 = *v57;
        }
        goto LABEL_264;
      case 0x1E4u:
LABEL_69:
        xxxMNCloseHierarchy(*(_QWORD *)v150, i);
        goto LABEL_301;
      case 0x1E5u:
        if ( (unsigned __int64)a3 < *(unsigned int *)(*(_QWORD *)(v22 + 40) + 44LL)
          || (unsigned __int64)a3 >= 0xFFFFFFFC )
        {
          v52 = xxxMNSelectItem((__int64 **)&v150, i, (int)a3);
          if ( v52 )
          {
            v53 = *((_QWORD *)v52 + 2);
            v54 = *(_DWORD *)(*(_QWORD *)v52 + 4LL);
            MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v154);
            Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&v158, v55);
            SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v150, v56);
            return (unsigned __int16)v54 | (unsigned __int64)(v53 != 0 ? 0x10 : 0);
          }
        }
        goto LABEL_301;
      case 0x1E6u:
        xxxMNCancel(i, (unsigned int)a3, (unsigned __int16)v152, 0LL);
        goto LABEL_301;
    }
    if ( v6 != 487 )
    {
      if ( v6 == 491 )
      {
        v23 = xxxMNFindWindowFromPoint((__int64 **)&v150, a3, v152);
        LOBYTE(v47) = IsMFMWFPWindow(v23);
        if ( !v47 )
        {
          goto LABEL_37;
        }
        if ( v48 )
        {
          v23 = *v48;
          goto LABEL_37;
        }
        goto LABEL_76;
      }
      if ( v6 == 492 )
      {
        xxxPlayEventSound(5u);
        xxxShowWindowEx(a1, BYTE1(*(_DWORD *)(i + 8)) & 1 | 4, 0);
        goto LABEL_301;
      }
      goto LABEL_35;
    }
    ValidItem = (int)MNFindNextValidItem(v22, -1, 1, 1);
    xxxSendTransformableMessageTimeout(a1, 0x1E5u, 0, 0, 0LL, 1, 1);
LABEL_120:
    MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v154);
    Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&v158, v50);
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v150, v51);
    return ValidItem;
  }
  if ( *(_QWORD *)(*(_QWORD *)v150 + 8LL) )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
      BugCheckParameter3,
      *(_QWORD *)(*(_QWORD *)v150 + 8LL));
    v58 = *(struct tagWND **)(*(_QWORD *)v150 + 8LL);
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v163, v22);
    xxxMNCompute(v163, v58, (__int64)a1, 0, 0, 0, 0LL);
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v163, v59);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v60);
  }
  v61 = _MonitorFromWindowInternal(a1, 1u, 0);
  v62 = *(_DWORD *)(v22 + 64);
  v156 = (POINT)v61;
  v63 = (__int64)v61;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v163, v22);
  v64 = MNCheckScroll((__int64 **)&v150, v163, v63);
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v163, v65);
  if ( a3 )
  {
    v66 = 0;
    v67 = (8 * (_BYTE)a3) & 0x20 | 0x214;
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 )
    {
      *(_OWORD *)BugCheckParameter3 = 0LL;
      SmartObjStackRefBase<tagPOPUPMENU>::Init(v162, *(_QWORD *)v150);
      v68 = (struct tagMONITOR *)v156;
      MNGetPopupBoundsRect((__int64 *)v162, *(_QWORD *)&v156, (tagRECT *)BugCheckParameter3, 1);
      v69 = *((_QWORD *)a1 + 5);
      v70 = *(_DWORD *)(v69 + 92);
      v156.x = *(_DWORD *)(v69 + 88);
      v156.y = v70;
      BestPosOld = FindBestPosOld(
                     v156.x,
                     v70,
                     v62,
                     v64,
                     (tagRECT *)BugCheckParameter3,
                     0,
                     (unsigned int ***)&v150,
                     v68,
                     v156);
      v9.x = (__int16)BestPosOld;
      v66 = SHIWORD(BestPosOld);
    }
    else
    {
      v67 |= 2u;
    }
    xxxSetWindowPos(a1, 0LL, v9.x, v66, v62 + 6, v64 + 6, v67);
  }
  MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)v154);
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(&v158, v72);
  SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>(&v150, v73);
  return ((unsigned __int16)v64 << 16) | (unsigned __int16)v62;
}
