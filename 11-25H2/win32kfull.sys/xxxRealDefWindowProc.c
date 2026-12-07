/*
 * XREFs of xxxRealDefWindowProc
 * Callers:
 *     ?xxxWrapRealDefWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDefWindowProc
 * Callees:
 *     ??$?0VSharedUserObjPointerFieldspwndParent@tagWND@@@?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@AEAV?$SharedUserObjPointerFieldspwndParent@UtagWND@@@tagWND@@@Z
 *     ??$?0VSharedUserObjPointerFieldspwndParent@tagWND@@@?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@AEAV?$SharedUserObjPointerFieldspwndParent@UtagWND@@@tagWND@@@Z
 *     ??$?0VSmartObjStackRef@@@?$Win32HMThreadLockAlways@UtagMENU@@@@QEAA@AEAV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMOptionalThreadLock@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagACCELTABLE@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?DWP_DrawItem@@YAXPEAUtagDRAWITEMSTRUCT@@@Z
 *     ?GetCompositionInputWindowUIOwner@@YAPEAUtagWND@@PEBU1@@Z
 *     ?GetHost@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?getStrName@ProtectedLargeUnicodeStringWNDstrName@tagWND@@QEBAPEAU_LARGE_UNICODE_STRING@@AEAU3@@Z
 *     ?GetTopLevelHostForComponent@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?HotKeyHelper@@YAPEAPEAUtagHOTKEYSTRUCT@@PEAUtagWND@@@Z
 *     ?IsComponent@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?IsInsideUserApiHook@@YAHXZ
 *     ?PostIAMShellHookMessage@@YAXI_J@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxCloseApplication@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxDrawMenuBarUnderlines@Menus@@YAXPEAUtagWND@@_N@Z
 *     ?xxxDWP_DoCancelMode@@YAXPEAUtagWND@@@Z
 *     ?xxxDWP_NCMouse@@YAXPEAUtagWND@@II_J@Z
 *     ?xxxDWP_Paint@@YAXPEAUtagWND@@@Z
 *     ?xxxDWP_SetCursor@@YAHPEAUtagWND@@PEAUHWND__@@HI@Z
 *     ?xxxDWP_SetIcon@@YAPEAUHICON__@@PEAUtagWND@@_KPEAU1@@Z
 *     ?xxxDWP_SetRedraw@@YAXPEAUtagWND@@H@Z
 *     ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 *     ?xxxForceForegroundWindowNoRestoreFocus@@YA_NPEAUtagWND@@W4SetForegroundBehaviors@@@Z
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?xxxTrackSystemMenu@Menus@@YAXPEAUtagWND@@I_J_N@Z
 *     __security_check_cookie
 *     _FreeTouchInputInfo
 *     _GetDesktopWindow
 *     _GetProcessWindowStation
 *     _GetTopLevelWindow
 *     _InitPwSB
 *     _IsDescendant
 *     _SetMenuDefaultItem
 *     AreUserModeMenusEnabled
 *     BuildHwndList
 *     CheckForMessageAccessCrossIL
 *     DefSetText
 *     DesktopVerifyHeapLargeUnicodeString
 *     DWP_GetIcon
 *     DWP_SetHotKey
 *     Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline
 *     FindNCHit
 *     FreeHwndList
 *     GetAppCompatFlags2
 *     GetContextHelpId
 *     GetNonChildAncestor
 *     GetThreadDesktopWindow
 *     GreSetBkColor
 *     GreSetTextColor
 *     HMValidateHandleNoSecure
 *     IsImmersiveApplicationBandId
 *     MNClearCachedPopupSizes
 *     PostShellHookMessagesEx
 *     SetOrClrWF
 *     SfnCOPYGLOBALDATA
 *     TextCopy
 *     UserSetLastError
 *     WCSToMBEx
 *     WPP_RECORDER_AND_TRACE_SF_qDll
 *     xxxAdjustSize
 *     xxxCalcClientRect
 *     xxxClientShutdown
 *     xxxDefPointerProc
 *     xxxDestroyWindow
 *     xxxDoScrollMenu
 *     xxxDrawCaptionBar
 *     xxxDrawMenuBarUnderlines
 *     xxxDrawWindowFrame
 *     xxxDWP_DoNCActivate
 *     xxxDWP_EraseBkgnd
 *     xxxDWP_UpdateUIState
 *     xxxGetSysMenu
 *     xxxGetTitleBarInfoEx
 *     xxxHandleWindowPosChanged
 *     xxxInternalDoSyncPaint
 *     xxxInternalGetMessage
 *     xxxLoadUserApiHook
 *     xxxMessageBeep
 *     xxxRedrawTitle
 *     xxxReleaseCapture
 *     xxxSendHelpMessage
 *     xxxSendMinRectMessages
 *     xxxSendNotifyMessage
 *     xxxSendTransformableMessageTimeout
 *     xxxSetCapture
 *     xxxSleepThread2
 *     xxxSysCommand
 *     xxxTrackPopupMenuEx
 *     xxxWindowEvent
 */

__int64 __fastcall xxxRealDefWindowProc(struct tagWND *a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned int v6; // edi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // edi
  unsigned int v11; // edi
  unsigned int v12; // edi
  unsigned int v13; // edi
  ULONG v14; // ecx
  ULONG v15; // ecx
  __int64 v16; // r12
  struct _LARGE_UNICODE_STRING *StrName; // rax
  unsigned int v18; // r8d
  char **v19; // rdi
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  int v23; // ebx
  struct _LARGE_UNICODE_STRING *v24; // rax
  char *v26; // rcx
  int v27; // eax
  unsigned __int64 v28; // rbx
  __int64 v29; // rax
  __int64 v30; // rbx
  __int64 v31; // rdx
  ULONG_PTR *v32; // rcx
  char v33; // cl
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  int v37; // eax
  struct tagWND *v38; // rbx
  __int64 v39; // rdx
  __int64 v40; // rbx
  __int64 v41; // rax
  unsigned int v42; // edi
  unsigned int v43; // edi
  unsigned int v44; // edi
  unsigned int v45; // edi
  struct tagWND ***v46; // rax
  __int64 v47; // rdx
  int v48; // r14d
  int TitleBarInfo; // eax
  unsigned int v50; // edi
  unsigned int v51; // edi
  unsigned int v52; // edi
  unsigned int v53; // edi
  unsigned int ContextHelpId; // r9d
  __int64 v55; // r14
  int v56; // r14d
  HICON updated; // rax
  __int64 v58; // rdx
  __int64 v59; // rcx
  struct tagWND *v60; // r12
  __int64 v61; // rbx
  unsigned int v62; // edi
  struct tagTHREADINFO *v63; // rbx
  __int64 v64; // rdx
  __int64 v65; // rcx
  struct tagTHREADINFO *v66; // rax
  __int64 ProcessWindowStation; // rax
  int NCHit; // edi
  char *v69; // rsi
  struct tagTHREADINFO *v70; // rax
  char v71; // bl
  struct tagWND *v72; // rbx
  __int64 v73; // rax
  __int64 v74; // rdx
  ULONG_PTR *v75; // rcx
  struct tagBWL *v76; // rax
  struct tagBWL *v77; // r15
  _QWORD *v78; // rbx
  __int64 v79; // rcx
  ULONG_PTR v80; // rax
  __int64 v81; // rdx
  unsigned int v82; // edi
  unsigned int v83; // edi
  unsigned int v84; // edi
  unsigned int v85; // edi
  __int64 v86; // rdx
  __int64 v87; // rcx
  HDC v88; // rbx
  HDC v89; // rdx
  WPP_TRACE_CONTROL_BLOCK *v90; // rcx
  __int64 v91; // rax
  struct tagTHREADINFO *v92; // rdi
  int v93; // ecx
  unsigned int v94; // eax
  unsigned int v95; // ebx
  __int16 v96; // r13
  struct tagTHREADINFO *v97; // rax
  struct tagTHREADINFO *v98; // rbx
  unsigned __int64 v99; // r13
  __int64 v100; // rcx
  int v101; // eax
  struct tagTHREADINFO *v102; // rcx
  struct tagWND *Host; // rax
  __int64 TopLevelWindow; // rax
  __int64 v105; // r9
  unsigned __int64 v106; // r8
  unsigned int v107; // edx
  struct tagWND *v108; // rcx
  struct tagTHREADINFO *v109; // rax
  HDC DCEx; // rbx
  HDC v111; // rdx
  struct tagTHREADINFO *v112; // rax
  __int64 v113; // rbx
  int v114; // ecx
  struct tagWND *NonChildAncestor; // rdi
  __int64 v116; // rdx
  struct tagWND *v117; // rdi
  const struct tagPROCESSINFO *v118; // rbx
  struct tagTHREADINFO *v119; // rax
  struct tagTHREADINFO *v120; // r12
  __int64 v121; // r8
  __int64 *v122; // r8
  const struct tagWND *v123; // rcx
  struct tagWND *CompositionInputWindowUIOwner; // rbx
  __int64 v125; // rdx
  __int64 v126; // rax
  struct tagWND *v127; // rbx
  __int64 v128; // rdx
  __int64 v129; // rdx
  unsigned int v130; // edi
  unsigned int v131; // edi
  unsigned int v132; // edi
  unsigned int v133; // edi
  __int64 v134; // rdi
  __int64 v135; // rbx
  __int64 v136; // r14
  unsigned int v137; // ebx
  ULONG_PTR v138; // r12
  __int16 v139; // di
  _DWORD *v140; // rcx
  __int64 v141; // rcx
  __int64 v142; // rcx
  __int16 v143; // r8
  _DWORD *v144; // rcx
  __int64 v145; // rcx
  __int64 v146; // rdx
  unsigned int v147; // edi
  unsigned int v148; // edi
  unsigned int v149; // edi
  __int64 v150; // rcx
  int v151; // ebx
  __int64 v152; // rdx
  __int64 v153; // rcx
  int v154; // ebx
  __int64 v155; // rdx
  __int64 UserSessionState; // rax
  __int64 v157; // rdx
  __int64 v158; // rcx
  __int64 v159; // rax
  __int64 v160; // rdx
  __int64 v161; // rcx
  __int64 v162; // rax
  __int64 v163; // rdx
  __int64 v164; // rcx
  __int64 v165; // rax
  __int64 v166; // rdx
  __int64 v167; // rcx
  struct tagTHREADINFO *v168; // rax
  unsigned int v169; // ebx
  __int64 v170; // rdx
  __int64 v171; // rcx
  __int64 v172; // rax
  __int64 SysMenu; // rax
  __int64 v174; // rcx
  _QWORD *v175; // rcx
  _QWORD *v176; // rcx
  __int64 v177; // rdx
  __int64 v178; // rcx
  unsigned int v179; // edi
  unsigned int v180; // edi
  unsigned int v181; // edi
  __int64 v182; // rax
  __int64 v183; // rax
  int v184; // edi
  struct tagTHREADINFO *v185; // rbx
  struct tagINPUT_MESSAGE_SOURCE *v186; // [rsp+20h] [rbp-138h]
  __int64 v187; // [rsp+28h] [rbp-130h]
  __int64 v188; // [rsp+30h] [rbp-128h]
  __int64 v189; // [rsp+38h] [rbp-120h]
  char v190; // [rsp+60h] [rbp-F8h]
  char v191; // [rsp+61h] [rbp-F7h]
  ULONG BytesInMultiByteString[2]; // [rsp+68h] [rbp-F0h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-E8h] BYREF
  _QWORD *v194[2]; // [rsp+80h] [rbp-D8h] BYREF
  _QWORD *v195; // [rsp+90h] [rbp-C8h]
  ULONG_PTR v196[2]; // [rsp+98h] [rbp-C0h] BYREF
  ULONG_PTR v197[2]; // [rsp+A8h] [rbp-B0h] BYREF
  struct tagMSG v198; // [rsp+B8h] [rbp-A0h] BYREF
  _QWORD v199[2]; // [rsp+F0h] [rbp-68h] BYREF
  _QWORD v200[3]; // [rsp+100h] [rbp-58h] BYREF

  v6 = a2;
  BugCheckParameter3[0] = (ULONG_PTR)a1;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v194, a2);
  if ( a1 == (struct tagWND *)-1LL || v6 > 0x400 )
  {
    goto LABEL_447;
  }
  if ( v6 > 0xAC )
  {
    if ( v6 > 0x205 )
    {
      if ( v6 > 0x245 )
      {
        if ( v6 > 0x317 )
        {
          v179 = v6 - 793;
          if ( v179 )
          {
            v180 = v179 - 2;
            if ( v180 )
            {
              v181 = v180 - 36;
              if ( v181 )
              {
                if ( v181 == 10 && a3 )
                {
                  v182 = *((_QWORD *)a1 + 13);
                  v183 = v182 ? *(_QWORD *)(v182 + 16) : 0LL;
                  if ( v183 && *(struct tagWND **)(v183 + 1688) == a1 )
                  {
                    xxxSetFocus(a1);
                  }
                }
                goto LABEL_447;
              }
              TitleBarInfo = xxxGetTitleBarInfoEx((__int64)a1, a4);
            }
            else
            {
              if ( !IsInsideUserApiHook(v9, v8)
                || (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 134, 0, 0) & 1) != 0 )
              {
                goto LABEL_447;
              }
              TitleBarInfo = xxxLoadUserApiHook();
            }
            goto LABEL_437;
          }
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) != 0x40 )
          {
            if ( a1 != (struct tagWND *)GetDesktopWindow((__int64)a1) )
            {
              v184 = 0;
              v185 = PtiCurrent();
              v8 = **((_QWORD **)PtiCurrent() + 64);
              if ( ((*((_DWORD *)v185 + 182) | *(_DWORD *)(v8 + 16)) & 0x800) != 0 )
              {
                LOBYTE(v184) = (unsigned int)xxxCallHook(12LL, a3, a4, 10) != 0;
              }
              if ( !v184 )
              {
                PostShellHookMessagesEx((LastWokenThread *)0xC, a4);
              }
            }
            goto LABEL_447;
          }
          Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v200, (__int64 *)a1 + 13);
          v73 = xxxSendTransformableMessageTimeout(*((struct tagWND **)a1 + 13), 0x319u, 0, 0, 0LL, 1, 1);
          v75 = v200;
          goto LABEL_441;
        }
        if ( v6 == 791 )
        {
          TitleBarInfo = xxxDWPPrint(a1, (Gre::Base *)a3, a4);
          goto LABEL_437;
        }
        if ( v6 != 582 && v6 != 583 && v6 != 590 && v6 != 591 )
        {
          if ( v6 != 787 )
          {
            goto LABEL_447;
          }
          v69 = (char *)a1 + 40;
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 8) != 0
            || *(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) != *(_QWORD *)(W32GetUserSessionState(v9, v8) + 20064)
            && !(unsigned __int8)xxxSetForegroundWindowWithOptions(a1, 2LL, 0LL) )
          {
            goto LABEL_447;
          }
          goto LABEL_405;
        }
      }
      else if ( v6 != 581 )
      {
        if ( v6 <= 0x22A )
        {
          if ( v6 == 554 )
          {
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v194, v8);
            return 1162627398LL;
          }
          if ( v6 != 522 )
          {
            if ( v6 == 524 )
            {
LABEL_222:
              v96 = 0;
              if ( WORD1(a3) == 1 )
              {
                v96 = 1;
              }
              else if ( WORD1(a3) == 2 )
              {
                goto LABEL_378;
              }
              if ( !v96 )
              {
                goto LABEL_447;
              }
LABEL_378:
              if ( v6 != 524 )
              {
                v168 = PtiCurrent();
                GetMouseKeyFlags(*((_QWORD *)v168 + 59));
              }
              xxxSendTransformableMessageTimeout(a1, 0x319u, 0, 0, 0LL, 1, 1);
              goto LABEL_447;
            }
            if ( v6 != 526 )
            {
              if ( v6 - 536 > 1 )
              {
                goto LABEL_447;
              }
              goto LABEL_162;
            }
          }
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) != 0x40 )
          {
            goto LABEL_447;
          }
          Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v197, (__int64 *)a1 + 13);
LABEL_383:
          xxxSendTransformableMessageTimeout(*((struct tagWND **)a1 + 13), v6, 0, 0, 0LL, 1, 1);
          v32 = v197;
          goto LABEL_384;
        }
        if ( v6 == 555 )
        {
          v169 = *(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 24LL);
          SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v194, v8);
          return ((unsigned __int64)v169 >> 4) & 1;
        }
        if ( v6 == 576 )
        {
          if ( *((_QWORD *)PtiCurrent() + 151) == a4 )
          {
            *((_QWORD *)PtiCurrent() + 151) = 0LL;
          }
          FreeTouchInputInfo(a4, 1LL);
          goto LABEL_447;
        }
        if ( v6 != 577 && v6 - 578 > 1 )
        {
          goto LABEL_447;
        }
      }
      updated = (HICON)xxxDefPointerProc(v9, v6, a3, 0LL);
      goto LABEL_153;
    }
    if ( v6 == 517 )
    {
      goto LABEL_366;
    }
    if ( v6 <= 0x11C )
    {
      if ( v6 == 284 )
      {
        goto LABEL_447;
      }
      if ( v6 <= 0x105 )
      {
        switch ( v6 )
        {
          case 0x105u:
            goto LABEL_260;
          case 0xAEu:
            DCEx = _GetDCEx((HWND)a1, 0LL, 0x10001u);
            xxxDrawCaptionBar(a1, DCEx);
            _ReleaseDC((HWND)DCEx, v111);
            goto LABEL_447;
          case 0xAFu:
            xxxDrawWindowFrame(a1, (HDC)a3);
            goto LABEL_447;
        }
        if ( v6 != 256 )
        {
          if ( v6 != 257 )
          {
            if ( v6 != 260 )
            {
              goto LABEL_447;
            }
            v97 = PtiCurrent();
            v98 = v97;
            v99 = a4 >> 16;
            if ( (v99 & 0x2000) != 0 )
            {
              if ( (v99 & 0x4000) == 0 )
              {
                if ( a3 != 18 || (v100 = *((_QWORD *)v97 + 59), v101 = *(_DWORD *)(v100 + 500), (v101 & 8) != 0) )
                {
                  *(_DWORD *)(*((_QWORD *)v98 + 59) + 500LL) &= 0xFFFFFFF3;
                }
                else
                {
                  *(_DWORD *)(v100 + 500) = v101 | 8;
                  if ( AreUserModeMenusEnabled() )
                  {
                    Menus::xxxDrawMenuBarUnderlines(a1, 1u);
                  }
                  else
                  {
                    xxxDrawMenuBarUnderlines((__int64)a1, 1LL);
                  }
                }
              }
              *(_DWORD *)(*((_QWORD *)v98 + 59) + 500LL) &= ~0x10u;
              v102 = PtiCurrent();
              if ( *(_QWORD *)(*((_QWORD *)v102 + 59) + 144LL) && (_DWORD)a3 == 115 )
              {
                xxxCloseApplication(v102);
              }
              goto LABEL_447;
            }
            if ( a3 != 121 )
            {
              goto LABEL_447;
            }
            *(_DWORD *)(*((_QWORD *)v97 + 59) + 500LL) |= 0x10u;
            goto LABEL_256;
          }
LABEL_260:
          v112 = PtiCurrent();
          v113 = (__int64)v112;
          if ( a3 == 18
            && (v114 = *(_DWORD *)(*((_QWORD *)v112 + 59) + 500LL), (v114 & 0x80u) == 0)
            && (v114 & 0xC) == 8
            || a3 == 121 && (*(_DWORD *)(*((_QWORD *)v112 + 59) + 500LL) & 0x10) != 0 )
          {
            NonChildAncestor = (struct tagWND *)GetNonChildAncestor((__int64)a1);
            Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(
              BugCheckParameter3,
              v113,
              (__int64)NonChildAncestor);
            if ( a3 == 121 )
            {
              if ( AreUserModeMenusEnabled() )
              {
                Menus::xxxDrawMenuBarUnderlines(a1, 1u);
              }
              else
              {
                xxxDrawMenuBarUnderlines((__int64)a1, 1LL);
              }
            }
            xxxSendTransformableMessageTimeout(NonChildAncestor, 0x112u, 0, 0, 0LL, 1, 0);
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v116);
          }
          if ( a3 == 18 )
          {
            *(_DWORD *)(*(_QWORD *)(v113 + 472) + 500LL) &= ~0x80u;
            if ( AreUserModeMenusEnabled() )
            {
              Menus::xxxDrawMenuBarUnderlines(a1, 0);
            }
            else
            {
              xxxDrawMenuBarUnderlines((__int64)a1, 0LL);
            }
          }
          *(_DWORD *)(*(_QWORD *)(v113 + 472) + 500LL) &= 0xFFFFFFE3;
          goto LABEL_447;
        }
        if ( a3 != 27 )
        {
          if ( a3 != 121 )
          {
            goto LABEL_447;
          }
          v109 = PtiCurrent();
          *(_DWORD *)(*((_QWORD *)v109 + 59) + 500LL) |= 0x10u;
LABEL_256:
          if ( _GetKeyState(16) >= 0 )
          {
            goto LABEL_447;
          }
          goto LABEL_366;
        }
        if ( !(unsigned int)CoreWindowProp::IsComponent(a1, v8) )
        {
          goto LABEL_447;
        }
        Host = CoreWindowProp::GetHost(a1);
        if ( !Host )
        {
          goto LABEL_447;
        }
        TopLevelWindow = GetTopLevelWindow((__int64)Host);
        if ( !TopLevelWindow )
        {
          goto LABEL_447;
        }
        v105 = a4;
        v106 = 27LL;
        v107 = v6;
        v108 = (struct tagWND *)TopLevelWindow;
LABEL_292:
        _PostTransformableMessageExtended(v108, v107, v106, v105, 0LL, 1);
        goto LABEL_447;
      }
      if ( v6 != 262 )
      {
        if ( v6 != 265 )
        {
          if ( v6 == 274 )
          {
            xxxSysCommand(a1, a3, a4);
            goto LABEL_447;
          }
          if ( v6 == 281 )
          {
            if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) != 0x40 )
            {
              goto LABEL_447;
            }
            v117 = (struct tagWND *)*((_QWORD *)a1 + 13);
            v118 = *(const struct tagPROCESSINFO **)(*((_QWORD *)v117 + 2) + 464LL);
            v119 = PtiCurrent();
            if ( !(unsigned int)CheckForMessageAccessCrossIL(*((_QWORD *)v119 + 58), v118, v117, 0x119u, a3, a4) )
            {
              goto LABEL_447;
            }
            Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v197, (__int64 *)a1 + 13);
            v73 = xxxSendTransformableMessageTimeout(*((struct tagWND **)a1 + 13), 0x119u, 0, 0, 0LL, 1, 1);
            v75 = v197;
          }
          else
          {
            if ( v6 != 282 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) != 0x40 )
            {
              goto LABEL_447;
            }
            Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v199, (__int64 *)a1 + 13);
            v73 = xxxSendTransformableMessageTimeout(*((struct tagWND **)a1 + 13), 0x11Au, 0, 0, 0LL, 1, 1);
            v75 = v199;
          }
          goto LABEL_441;
        }
        if ( a3 == 0xFFFF )
        {
          goto LABEL_447;
        }
        v105 = a4;
        v106 = a3;
        v107 = 258;
        goto LABEL_291;
      }
      v120 = PtiCurrent();
      *(_DWORD *)(*((_QWORD *)v120 + 59) + 500LL) &= 0xFFFFFFF3;
      if ( a3 == 13 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 )
      {
        v105 = 0LL;
        v107 = 274;
        v106 = 61728LL;
LABEL_291:
        v108 = a1;
        goto LABEL_292;
      }
      if ( (a4 & 0x20000000) == 0 || !a3 )
      {
        if ( a3 != 27 )
        {
          xxxMessageBeep(0);
        }
        goto LABEL_447;
      }
      if ( a3 == 9 || a3 == 27 )
      {
        goto LABEL_447;
      }
      if ( a3 == 32 )
      {
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 )
        {
          Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v197, (__int64)v120, (__int64 *)a1 + 13);
          goto LABEL_383;
        }
        v121 = *(_QWORD *)(*((_QWORD *)v120 + 59) + 144LL);
        if ( v121 && (unsigned int)IsImmersiveApplicationBandId(*(_DWORD *)(*(_QWORD *)(v121 + 40) + 236LL)) )
        {
          PostIAMShellHookMessage(0x21u, *v122);
          goto LABEL_447;
        }
        v123 = *(const struct tagWND **)(*((_QWORD *)v120 + 59) + 144LL);
        if ( v123 && (*((_DWORD *)v123 + 95) & 0x40000000) != 0 )
        {
          CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner(v123);
          if ( (unsigned int)CoreWindowProp::IsComponent(
                               *(const struct tagWND **)(*((_QWORD *)v120 + 59) + 144LL),
                               v125) )
          {
            CompositionInputWindowUIOwner = CoreWindowProp::GetTopLevelHostForComponent(
                                              *(const struct tagWND **)(*((_QWORD *)v120 + 59) + 144LL),
                                              v8);
          }
          if ( CompositionInputWindowUIOwner )
          {
            v126 = GetTopLevelWindow((__int64)CompositionInputWindowUIOwner);
            v127 = (struct tagWND *)v126;
            if ( v126 )
            {
              Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(
                BugCheckParameter3,
                (__int64)v120,
                v126);
              xxxForceForegroundWindowNoRestoreFocus((__int64)v127, 0);
              if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v128) )
              {
                _PostTransformableMessageExtended(v127, 0x112u, 0xF100uLL, 32LL, 0LL, 1);
              }
              Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(
                BugCheckParameter3,
                v129);
            }
          }
          goto LABEL_447;
        }
      }
      xxxSendTransformableMessageTimeout(a1, 0x112u, 0, 0, 0LL, 1, 0);
      goto LABEL_447;
    }
    if ( v6 > 0x134 )
    {
      v147 = v6 - 309;
      if ( v147 )
      {
        v148 = v147 - 1;
        if ( !v148 )
        {
          goto LABEL_357;
        }
        v149 = v148 - 1;
        if ( v149 )
        {
          if ( v149 != 1 )
          {
            goto LABEL_447;
          }
          goto LABEL_357;
        }
        v9 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 21056);
        if ( *(_WORD *)(v9 + 6996) < 8u
          || (v150 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 21056),
              v151 = *(_DWORD *)(v150 + 4648),
              v9 = *(_QWORD *)(W32GetUserSessionState(v150, v152) + 21056),
              v151 != *(_DWORD *)(v9 + 4568))
          || (v153 = *(_QWORD *)(W32GetUserSessionState(v9, v8) + 21056),
              v154 = *(_DWORD *)(v153 + 4648),
              v9 = *(_QWORD *)(W32GetUserSessionState(v153, v155) + 21056),
              v154 == *(_DWORD *)(v9 + 4588)) )
        {
          UserSessionState = W32GetUserSessionState(v9, v8);
          GreSetBkColor((Gre::Base *)a3, *(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 4648LL));
          v159 = W32GetUserSessionState(v158, v157);
          GreSetTextColor((Gre::Base *)a3, *(_DWORD *)(*(_QWORD *)(v159 + 21056) + 4628LL));
          v16 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v161, v160) + 21056) + 4944LL);
          goto LABEL_196;
        }
        v134 = 4648LL;
        v136 = 4856LL;
      }
      else
      {
        v134 = 4628LL;
        v136 = 4816LL;
      }
      v135 = 4640LL;
      goto LABEL_365;
    }
    if ( v6 == 308 )
    {
LABEL_322:
      v134 = 4588LL;
      v135 = 4600LL;
      v136 = 4736LL;
LABEL_365:
      v162 = W32GetUserSessionState(v9, v8);
      GreSetBkColor((Gre::Base *)a3, *(_DWORD *)(v134 + *(_QWORD *)(v162 + 21056)));
      v165 = W32GetUserSessionState(v164, v163);
      GreSetTextColor((Gre::Base *)a3, *(_DWORD *)(v135 + *(_QWORD *)(v165 + 21056)));
      v16 = *(_QWORD *)(v136 + *(_QWORD *)(W32GetUserSessionState(v167, v166) + 21056));
      goto LABEL_196;
    }
    v130 = v6 - 295;
    if ( v130 )
    {
      v131 = v130 - 1;
      if ( !v131 )
      {
        updated = (HICON)xxxDWP_UpdateUIState((struct tagWND **)a1, a3, a4);
        goto LABEL_153;
      }
      v132 = v131 - 1;
      if ( !v132 )
      {
        v137 = *(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 27LL);
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v194, v8);
        return ((((unsigned __int64)v137 >> 2) | v137 & 0x40) >> 5) | v137 & 4;
      }
      v133 = v132 - 9;
      if ( v133 )
      {
        if ( v133 != 1 )
        {
          goto LABEL_447;
        }
        goto LABEL_322;
      }
LABEL_357:
      v134 = 4628LL;
      v135 = 4600LL;
      v136 = 4816LL;
      goto LABEL_365;
    }
    BugCheckParameter3[0] = (unsigned __int16)a3;
    v138 = a3 >> 16;
    v196[0] = a3 >> 16;
    if ( (a3 & 0xFFF80000) != 0 )
    {
      goto LABEL_447;
    }
    v139 = 3;
    if ( (unsigned __int16)a3 > 3u || a4 )
    {
      goto LABEL_447;
    }
    if ( (_WORD)a3 == 3 )
    {
      LOWORD(v196[0]) = 0;
      v140 = *(_DWORD **)(W32GetUserSessionState(3LL, v8) + 21056);
      if ( (*v140 & 0x80u) == 0 )
      {
        v8 = *(_QWORD *)(W32GetUserSessionState(v140, v8) + 21056);
        if ( (*(_DWORD *)(v8 + 7004) & 0x20) == 0 )
        {
          v8 = *(_QWORD *)(W32GetUserSessionState(v141, v8) + 21056);
          if ( *(int *)(v8 + 7004) < 0 && (GetAppCompatFlags2(1024LL, v8) & 2) == 0 )
          {
            v143 = ((**(_DWORD **)(W32GetUserSessionState(v142, v8) + 21056) & 0x40) != 0) + 1;
            goto LABEL_341;
          }
        }
      }
    }
    else
    {
      v144 = *(_DWORD **)(W32GetUserSessionState((unsigned __int16)a3, v8) + 21056);
      if ( (*v144 & 0x80u) != 0
        || (v145 = *(_QWORD *)(W32GetUserSessionState(v144, v8) + 21056), (*(_DWORD *)(v145 + 7004) & 0x20) != 0)
        || *(int *)(*(_QWORD *)(W32GetUserSessionState(v145, v8) + 21056) + 7004LL) >= 0
        || (GetAppCompatFlags2(1024LL, v8) & 2) != 0 )
      {
        LOWORD(v138) = WORD1(a3) & 0xFFFC;
        v196[0] = v138;
      }
    }
    v143 = BugCheckParameter3[0];
    v139 = v196[0];
LABEL_341:
    if ( !v139 )
    {
      goto LABEL_447;
    }
    if ( (v139 & 1) != 0 )
    {
      v8 = (v143 == 1) ^ (*(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 27LL) >> 7);
    }
    else
    {
      v8 = 0LL;
    }
    if ( (v139 & 2) != 0 )
    {
      v8 = (v143 == 1) ^ (*(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 27LL) >> 6) & 1 | (unsigned int)v8;
    }
    if ( (v139 & 4) != 0 )
    {
      v8 = (v143 == 1) ^ (*(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 27LL) >> 2) & 1 | (unsigned int)v8;
    }
    if ( !(_DWORD)v8 )
    {
      goto LABEL_447;
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 )
    {
      Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v197, (__int64 *)a1 + 13);
      v28 = xxxSendTransformableMessageTimeout(*((struct tagWND **)a1 + 13), 0x127u, 0, 0, 0LL, 1, 1);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v197, v146);
      goto LABEL_438;
    }
    updated = (HICON)xxxSendTransformableMessageTimeout(a1, 0x128u, 0, 0, 0LL, 1, 1);
    goto LABEL_153;
  }
  if ( v6 == 172 )
  {
    goto LABEL_222;
  }
  if ( v6 > 0x3B )
  {
    if ( v6 <= 0x80 )
    {
      if ( v6 == 128 )
      {
        updated = xxxDWP_SetIcon(a1, a3, (HICON)a4);
        goto LABEL_153;
      }
      if ( v6 <= 0x50 )
      {
        if ( v6 == 80 )
        {
          v59 = *((_QWORD *)PtiCurrent() + 59);
          v60 = *(struct tagWND **)(v59 + 136);
          BugCheckParameter3[0] = (ULONG_PTR)v60;
          if ( !v60
            || v60 == a1
            || (v61 = *((_QWORD *)a1 + 17),
                **(_WORD **)(v61 + 8) == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v59, v58) + 21056) + 904LL)) )
          {
            v62 = 256;
            if ( (unsigned int)Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline() )
            {
              v63 = PtiCurrent();
              if ( v63 == *(struct tagTHREADINFO **)(W32GetUserSessionState(v65, v64) + 20080)
                || (v66 = PtiCurrent(), (unsigned __int8)IsKeyboardDelegationTarget((__int64)v66)) )
              {
                v62 = 0;
              }
            }
            ProcessWindowStation = GetProcessWindowStation(0LL);
            if ( !xxxActivateKeyboardLayout(ProcessWindowStation, a4, v62, (__int64)a1) )
            {
              UserSetLastError(1457);
            }
            goto LABEL_447;
          }
          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v196, (__int64)v60);
          xxxSendTransformableMessageTimeout((struct tagWND *)BugCheckParameter3[0], 0x50u, 0, 0, 0LL, 1, 1);
          v32 = v196;
          goto LABEL_384;
        }
        v50 = v6 - 70;
        if ( !v50 )
        {
          if ( (*(_DWORD *)(a4 + 32) & 1) == 0 )
          {
            xxxAdjustSize(a1, (int *)(a4 + 24), (int *)(a4 + 28));
          }
          goto LABEL_447;
        }
        v51 = v50 - 1;
        if ( !v51 )
        {
          xxxHandleWindowPosChanged((__int64)a1, a4);
          goto LABEL_447;
        }
        v52 = v51 - 2;
        if ( v52 )
        {
          v53 = v52 - 4;
          if ( !v53 )
          {
            ContextHelpId = GetContextHelpId(a1);
            v55 = *((_QWORD *)a1 + 5);
            if ( (*(_BYTE *)(v55 + 31) & 0xC0) == 0x40 )
            {
              v56 = *(_DWORD *)(v55 + 320);
            }
            else
            {
              v56 = 0;
            }
            xxxSendHelpMessage((int)a1, 1, v56, *(_QWORD *)a1, ContextHelpId);
            goto LABEL_447;
          }
          if ( v53 != 2 || !ValidateHwnd(a3) )
          {
            goto LABEL_447;
          }
LABEL_162:
          v16 = 1LL;
          goto LABEL_196;
        }
        LODWORD(v188) = 0;
        updated = (HICON)SfnCOPYGLOBALDATA(0LL, 0LL, a3, (char *)a4, 0LL, 0LL, v188, 0LL);
LABEL_153:
        v28 = (unsigned __int64)updated;
        goto LABEL_438;
      }
      if ( v6 == 81 )
      {
        v76 = BuildHwndList(*((struct tagWND **)a1 + 14), 2LL, 0LL, 1);
        v77 = v76;
        if ( v76 )
        {
          v78 = (_QWORD *)((char *)v76 + 32);
          v79 = *((_QWORD *)v76 + 4);
          if ( v79 != 1 )
          {
            do
            {
              v80 = HMValidateHandleNoSecure(v79, 1);
              BugCheckParameter3[0] = v80;
              if ( v80 )
              {
                Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v196, v80);
                xxxSendTransformableMessageTimeout((struct tagWND *)BugCheckParameter3[0], 0x51u, 0, 0, 0LL, 1, 1);
                Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v196, v81);
              }
              v79 = *++v78;
            }
            while ( *v78 != 1LL );
          }
          FreeHwndList(v77, v8);
        }
        goto LABEL_447;
      }
      if ( v6 != 83 )
      {
        if ( v6 == 85 )
        {
          if ( a4 == 3 )
          {
            v71 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 19LL);
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v194, v8);
            return 2LL - ((v71 & 0x20) != 0);
          }
          goto LABEL_447;
        }
        if ( v6 != 123 )
        {
          if ( v6 != 127 )
          {
            goto LABEL_447;
          }
          updated = (HICON)DWP_GetIcon((__int64)a1, a3);
          goto LABEL_153;
        }
        NCHit = FindNCHit((__int64)a1, a4);
        if ( (unsigned int)(NCHit - 6) <= 1 )
        {
          v70 = PtiCurrent();
          if ( (unsigned int)IsDescendant(*(_QWORD *)(*((_QWORD *)v70 + 59) + 144LL), (__int64)a1) )
          {
            xxxDoScrollMenu(a1, v8, NCHit - 6, a4);
          }
          goto LABEL_447;
        }
        v69 = (char *)a1 + 40;
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 )
        {
          Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, (__int64 *)a1 + 13);
          xxxSendTransformableMessageTimeout(*((struct tagWND **)a1 + 13), 0x7Bu, 0, 0, 0LL, 1, 1);
LABEL_40:
          v32 = BugCheckParameter3;
LABEL_384:
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v32, v31);
          goto LABEL_447;
        }
        if ( a1 != *(struct tagWND **)(*((_QWORD *)PtiCurrent() + 59) + 144LL) )
        {
          goto LABEL_447;
        }
        if ( NCHit != 2 )
        {
          if ( NCHit != 3 )
          {
            goto LABEL_447;
          }
          goto LABEL_218;
        }
LABEL_405:
        v95 = (*(_BYTE *)(*(_QWORD *)v69 + 31LL) & 0x21) != 0 ? 61728 : 61488;
LABEL_406:
        if ( AreUserModeMenusEnabled() )
        {
          v172 = W32GetUserSessionState(v171, v170);
          Menus::xxxTrackSystemMenu(a1, v95, a4, (*(_DWORD *)(*(_QWORD *)(v172 + 21056) + 2120LL) & 8) != 0);
        }
        else
        {
          SysMenu = xxxGetSysMenu(a1, 1LL);
          v195 = 0LL;
          SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v194, SysMenu);
          if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v194) )
          {
            if ( IsInsideUserApiHook(v174, v8) )
            {
              v175 = v195;
              if ( !v195 )
              {
                v175 = (_QWORD *)*v194[0];
              }
              MNClearCachedPopupSizes(v175);
            }
            v176 = v195;
            if ( !v195 )
            {
              v176 = (_QWORD *)*v194[0];
            }
            SetMenuDefaultItem(v176, v95, 0);
            PostShellHookMessagesEx((LastWokenThread *)9, *(_QWORD *)a1);
            Win32HMThreadLockAlways<tagMENU>::Win32HMThreadLockAlways<tagMENU>(v197, (__int64)v194);
            if ( a4 == 0xFFFFFFFF )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v178, v177) + 21056) + 2120LL) & 8) != 0 )
              {
                *(_OWORD *)((char *)v200 + 4) = 0LL;
                LODWORD(v200[0]) = 20;
                if ( (unsigned int)xxxSendMinRectMessages((__int64 *)a1, (__int64)v200 + 4) )
                {
                  xxxTrackPopupMenuEx(v194, 0x240u, SHIDWORD(v200[0]), v200[1], (__int64)a1, (__int64)v200);
                }
              }
            }
            else
            {
              xxxTrackPopupMenuEx(v194, 0x202u, (__int16)a4, SWORD1(a4), (__int64)a1, 0LL);
            }
            Win32HMThreadLockAlways<tagACCELTABLE>::~Win32HMThreadLockAlways<tagACCELTABLE>(v197);
          }
        }
        goto LABEL_447;
      }
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 )
      {
        v72 = (struct tagWND *)*((_QWORD *)a1 + 13);
      }
      else
      {
        v72 = (struct tagWND *)*((_QWORD *)a1 + 15);
      }
      if ( !v72 || v72 == (struct tagWND *)GetThreadDesktopWindow(0LL, v8) )
      {
        goto LABEL_447;
      }
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v196, (__int64)v72);
      v73 = xxxSendTransformableMessageTimeout(v72, 0x53u, 0, 0, 0LL, 1, 1);
      v75 = v196;
LABEL_441:
      v16 = v73;
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v75, v74);
      goto LABEL_196;
    }
    if ( v6 <= 0x88 )
    {
      if ( v6 == 136 )
      {
        SetOrClrWF(0, a1, 0x280u, 1);
        xxxInternalDoSyncPaint((__int64)a1, (unsigned int)a3);
        goto LABEL_447;
      }
      v82 = v6 - 129;
      if ( !v82 )
      {
        v8 = *(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 30LL);
        if ( (v8 & 0x30) != 0 )
        {
          v90 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            || WPP_GLOBAL_Control->Level < 4u )
          {
            LOBYTE(v90) = 0;
            v16 = 1LL;
          }
          else
          {
            v16 = 1LL;
            LOBYTE(v90) = 1;
          }
          v190 = (char)v90;
          v191 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( (_BYTE)v90 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v91 = W32GetUserSessionState(v90, v8);
            WPP_RECORDER_AND_TRACE_SF_qDll(
              WPP_GLOBAL_Control->Logger,
              v190,
              v191,
              *(void **)(v91 + 56744),
              (__int64)v186,
              v187,
              v188,
              v189);
          }
          if ( !InitPwSB((__int64 *)a1) )
          {
            goto LABEL_447;
          }
        }
        else
        {
          v16 = 1LL;
        }
        if ( a4 )
        {
          *(_QWORD *)BytesInMultiByteString = a4 + 80;
          if ( !*((_QWORD *)a1 + 3)
            || !*(_QWORD *)BytesInMultiByteString
            || !*(_QWORD *)(*(_QWORD *)BytesInMultiByteString + 8LL) )
          {
            *(_DWORD *)(*((_QWORD *)a1 + 5) + 184LL) = 0;
            goto LABEL_196;
          }
          if ( *(int *)(*(_QWORD *)BytesInMultiByteString + 4LL) < 0
            && **(_DWORD **)BytesInMultiByteString
            && **(_BYTE **)(*(_QWORD *)BytesInMultiByteString + 8LL) == 0xFF
            || *(int *)(*(_QWORD *)BytesInMultiByteString + 4LL) >= 0
            && **(_DWORD **)BytesInMultiByteString >= 2u
            && **(_WORD **)(*(_QWORD *)BytesInMultiByteString + 8LL) == 0xFFFF )
          {
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v194, v8);
            return 1LL;
          }
        }
        SetOrClrWF(1, a1, 0x202u, 1);
        TitleBarInfo = DefSetText((__int64 *)a1, (unsigned int *)(a4 + 80));
LABEL_437:
        v28 = TitleBarInfo;
        goto LABEL_438;
      }
      v83 = v82 - 2;
      if ( !v83 )
      {
        xxxCalcClientRect(a1, (_DWORD *)a4, 0);
        goto LABEL_447;
      }
      v84 = v83 - 1;
      if ( !v84 )
      {
        v37 = FindNCHit((__int64)a1, a4);
        goto LABEL_169;
      }
      v85 = v84 - 1;
      if ( !v85 )
      {
        SetOrClrWF(1, a1, 0x180u, 1);
        v88 = _GetDCEx((HWND)a1, (HRGN)a3, 0x50481u);
        if ( v88 )
        {
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 0x40) != 0 )
          {
            W32GetUserSessionState(v87, v86);
          }
          xxxDrawWindowFrame(a1, v88);
          _ReleaseDC((HWND)v88, v89);
        }
        SetOrClrWF(0, a1, 0x180u, 1);
        goto LABEL_447;
      }
      if ( v85 == 1 )
      {
        xxxDWP_DoNCActivate(a1, (_WORD)a3 != 0, a4);
        goto LABEL_162;
      }
LABEL_447:
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v194, v8);
      return 0LL;
    }
    if ( v6 == 161 || v6 == 162 || v6 == 163 )
    {
      xxxDWP_NCMouse(a1, v6, a3);
      goto LABEL_447;
    }
    if ( v6 != 164 )
    {
      goto LABEL_447;
    }
    memset(&v198, 0, sizeof(v198));
    v92 = PtiCurrent();
    v93 = FindNCHit((__int64)a1, a4);
    if ( (unsigned int)(v93 - 6) <= 1 )
    {
      if ( !(unsigned int)IsDescendant(*(_QWORD *)(*((_QWORD *)v92 + 59) + 144LL), (__int64)a1) )
      {
        goto LABEL_447;
      }
    }
    else if ( (unsigned int)(v93 - 2) > 1 || a1 != *(struct tagWND **)(*((_QWORD *)v92 + 59) + 144LL) )
    {
      goto LABEL_447;
    }
    xxxSetCapture((__int64)a1);
    while ( !(unsigned int)xxxInternalGetMessage(&v198, 0LL, 0x200u, 0x20Eu, 1, 0) || v198.message != 517 )
    {
      if ( a1 != *(struct tagWND **)(*((_QWORD *)v92 + 59) + 128LL) || !(unsigned int)xxxSleepThread2(6u, 0, 1, 0, 0LL) )
      {
        goto LABEL_447;
      }
    }
    xxxReleaseCapture();
    v94 = FindNCHit((__int64)a1, LOWORD(v198.pt.x) | (LOWORD(v198.pt.y) << 16));
    v8 = v94;
    if ( ((v94 - 2) & 0xFFFFFFFA) != 0 )
    {
      goto LABEL_447;
    }
    v69 = (char *)a1 + 40;
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 232LL) & 0x40) != 0 )
    {
      if ( v94 == 2 )
      {
        goto LABEL_405;
      }
      if ( v94 == 3 )
      {
LABEL_218:
        v95 = 61536;
        goto LABEL_406;
      }
    }
LABEL_366:
    xxxSendTransformableMessageTimeout(a1, 0x7Bu, 0, 0, 0LL, 1, 0);
    goto LABEL_447;
  }
  if ( v6 == 59 )
  {
    v37 = xxxClientShutdown((__int64)a1, a3);
    goto LABEL_169;
  }
  if ( v6 <= 0x19 )
  {
    if ( v6 != 25 )
    {
      if ( v6 <= 0xF )
      {
        if ( v6 != 15 )
        {
          v10 = v6 - 6;
          if ( v10 )
          {
            v11 = v10 - 5;
            if ( !v11 )
            {
              xxxDWP_SetRedraw(a1, a3 != 0);
              goto LABEL_447;
            }
            v12 = v11 - 1;
            if ( v12 )
            {
              v13 = v12 - 1;
              if ( v13 )
              {
                if ( v13 == 1 )
                {
                  v14 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 184LL);
                  if ( v14 )
                  {
                    BytesInMultiByteString[0] = 0;
                    if ( a4 )
                    {
                      RtlUnicodeToMultiByteSize(BytesInMultiByteString, *((PCWCH *)a1 + 23), v14);
                      v15 = BytesInMultiByteString[0];
                    }
                    else
                    {
                      v15 = v14 >> 1;
                      BytesInMultiByteString[0] = v15;
                    }
                    v16 = v15;
                    goto LABEL_196;
                  }
                }
                goto LABEL_447;
              }
              if ( a3 )
              {
                if ( *((_QWORD *)a1 + 23) )
                {
                  *(_OWORD *)BugCheckParameter3 = 0LL;
                  StrName = tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(
                              (struct tagWND *)((char *)a1 + 184),
                              (struct _LARGE_UNICODE_STRING *)BugCheckParameter3);
                  DesktopVerifyHeapLargeUnicodeString(*((_QWORD *)a1 + 3), (ULONG_PTR)StrName);
                }
                v18 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 184LL);
                v19 = (char **)(a4 + 8);
                v20 = *(_DWORD *)(a4 + 4);
                if ( v18 )
                {
                  if ( v20 >= 0 )
                  {
                    *(_OWORD *)BugCheckParameter3 = 0LL;
                    v24 = tagWND::ProtectedLargeUnicodeStringWNDstrName::getStrName(
                            (struct tagWND *)((char *)a1 + 184),
                            (struct _LARGE_UNICODE_STRING *)BugCheckParameter3);
                    v23 = TextCopy((__int64)v24, *v19, a3);
                    v21 = 2 * v23;
                  }
                  else
                  {
                    v21 = WCSToMBEx(0, *((WCHAR **)a1 + 23), v18 >> 1, (PCHAR *)(a4 + 8), (v20 & 0x7FFFFFFFu) - 1, v187);
                    v23 = v21;
                    (*v19)[v21] = 0;
                  }
                  *(_DWORD *)a4 = v21;
                  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v194, v22);
                  return v23;
                }
                v26 = *v19;
                if ( v20 >= 0 )
                {
                  *(_WORD *)v26 = 0;
                }
                else
                {
                  *v26 = 0;
                }
              }
              goto LABEL_447;
            }
            v27 = DefSetText((__int64 *)a1, (unsigned int *)a4);
            v28 = v27;
            if ( v27 )
            {
              xxxRedrawTitle(a1, 8LL);
              xxxWindowEvent(0x800Cu, a1, 0, 0, 0);
            }
LABEL_438:
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v194, v8);
            return v28;
          }
          if ( a3 )
          {
            xxxSetFocus(a1);
          }
          if ( *(char *)(*((_QWORD *)a1 + 5) + 232LL) >= 0 )
          {
            goto LABEL_447;
          }
          v29 = *((_QWORD *)a1 + 2);
          v30 = *(_QWORD *)(v29 + 1688);
          if ( !v30 )
          {
            goto LABEL_447;
          }
          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(
            BugCheckParameter3,
            *(_QWORD *)(v29 + 1688));
          xxxSendNotifyMessage(v30, 841LL, a3, 0LL, 0);
          goto LABEL_40;
        }
LABEL_66:
        xxxDWP_Paint((HWND)a1);
        goto LABEL_447;
      }
      if ( v6 == 16 )
      {
        xxxDestroyWindow((struct tagTHREADINFO **)a1);
        goto LABEL_447;
      }
      if ( v6 != 17 && v6 != 19 )
      {
        if ( v6 != 20 )
        {
          if ( v6 != 24 )
          {
            goto LABEL_447;
          }
          if ( !(_WORD)a4 )
          {
            goto LABEL_447;
          }
          v8 = *((_QWORD *)a1 + 5);
          v33 = *(_BYTE *)(v8 + 31);
          if ( (((v33 & 0xC0) + 0x80) & 0xBF) != 0 && !*((_QWORD *)a1 + 15) )
          {
            goto LABEL_447;
          }
          if ( a3 )
          {
            if ( (v33 & 0x10) != 0 || (*(_BYTE *)(v8 + 17) & 0x40) == 0 )
            {
              goto LABEL_447;
            }
          }
          else if ( (v33 & 0x10) == 0 )
          {
            goto LABEL_447;
          }
          SetOrClrWF(0, a1, 0x140u, 1);
          if ( !a3 )
          {
            SetOrClrWF(1, a1, 0x140u, 1);
          }
          v36 = W32GetUserSessionState(v35, v34);
          xxxShowWindowEx(a1, a3 != 0 ? 4 : 0, *(_DWORD *)(v36 + 54352) & 0x10000);
          goto LABEL_447;
        }
LABEL_65:
        v37 = xxxDWP_EraseBkgnd(a1, v6, (Gre::Base *)a3);
LABEL_169:
        v16 = v37;
        goto LABEL_196;
      }
      goto LABEL_162;
    }
    goto LABEL_322;
  }
  if ( v6 <= 0x2B )
  {
    switch ( v6 )
    {
      case 0x2Bu:
        DWP_DrawItem((struct tagDRAWITEMSTRUCT *)a4, v8);
        goto LABEL_447;
      case 0x1Fu:
        xxxDWP_DoCancelMode(a1);
        goto LABEL_447;
      case 0x20u:
        v37 = xxxDWP_SetCursor(a1, (HWND)a3, (__int16)a4, WORD1(a4));
        goto LABEL_169;
    }
    if ( v6 != 33 )
    {
      if ( v6 == 38 )
      {
        goto LABEL_66;
      }
      if ( v6 != 39 )
      {
        goto LABEL_447;
      }
      goto LABEL_65;
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 )
    {
      v38 = (struct tagWND *)*((_QWORD *)a1 + 13);
    }
    else
    {
      v38 = 0LL;
    }
    if ( v38 )
    {
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v38);
      v40 = xxxSendTransformableMessageTimeout(v38, 0x21u, 0, 0, 0LL, 1, 1);
      if ( v40 )
      {
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v39);
        v16 = v40;
LABEL_196:
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v194, v8);
        return v16;
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v39);
    }
    if ( (_WORD)a4 != 2 || (v41 = 3LL, WORD1(a4) != 513) )
    {
      v41 = 1LL;
    }
    v16 = v41;
    goto LABEL_196;
  }
  v42 = v6 - 46;
  if ( !v42 || (v43 = v42 - 1) == 0 )
  {
    v16 = -1LL;
    goto LABEL_196;
  }
  v44 = v43 - 3;
  if ( !v44 )
  {
    TitleBarInfo = DWP_SetHotKey(a1, (unsigned int)a3);
    goto LABEL_437;
  }
  v45 = v44 - 1;
  if ( v45 )
  {
    if ( v45 != 2 )
    {
      goto LABEL_447;
    }
    v28 = ((unsigned __int64)*(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 16LL) >> 6) & 1;
    goto LABEL_438;
  }
  v46 = HotKeyHelper(a1, v8);
  v48 = 0;
  if ( *v46 )
  {
    v48 = *((_DWORD *)*v46 + 2);
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v194, v47);
  return v48;
}
