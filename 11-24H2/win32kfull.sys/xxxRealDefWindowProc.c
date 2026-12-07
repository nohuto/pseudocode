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
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // eax
  struct tagWND *v37; // rbx
  __int64 v38; // rdx
  __int64 v39; // rbx
  __int64 v40; // rax
  unsigned int v41; // edi
  unsigned int v42; // edi
  unsigned int v43; // edi
  unsigned int v44; // edi
  struct tagWND ***v45; // rax
  __int64 v46; // rdx
  int v47; // r14d
  int TitleBarInfo; // eax
  unsigned int v49; // edi
  unsigned int v50; // edi
  unsigned int v51; // edi
  unsigned int v52; // edi
  unsigned int ContextHelpId; // r9d
  __int64 v54; // r14
  int v55; // r14d
  HICON updated; // rax
  __int64 v57; // rcx
  struct tagWND *v58; // r12
  __int64 v59; // rbx
  unsigned int v60; // edi
  __int64 v61; // rdx
  __int64 v62; // rcx
  struct tagTHREADINFO *v63; // rbx
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rcx
  struct tagTHREADINFO *v67; // rax
  __int64 ProcessWindowStation; // rax
  __int64 v69; // rdx
  __int64 v70; // rcx
  int NCHit; // edi
  char *v72; // rsi
  struct tagTHREADINFO *v73; // rax
  char v74; // bl
  struct tagWND *v75; // rbx
  __int64 v76; // rax
  __int64 v77; // rdx
  ULONG_PTR *v78; // rcx
  struct tagBWL *v79; // rax
  struct tagBWL *v80; // r15
  __int64 *v81; // rbx
  __int64 v82; // rcx
  ULONG_PTR v83; // rax
  __int64 v84; // rdx
  unsigned int v85; // edi
  unsigned int v86; // edi
  unsigned int v87; // edi
  unsigned int v88; // edi
  __int64 v89; // rcx
  HDC v90; // rbx
  HDC v91; // rdx
  WPP_TRACE_CONTROL_BLOCK *v92; // rcx
  __int64 v93; // rax
  struct tagTHREADINFO *v94; // rdi
  int v95; // ecx
  __int64 v96; // rcx
  unsigned int v97; // eax
  unsigned int v98; // ebx
  __int16 v99; // r13
  struct tagTHREADINFO *v100; // rax
  __int64 v101; // rcx
  struct tagTHREADINFO *v102; // rbx
  unsigned __int64 v103; // r13
  int v104; // eax
  struct tagTHREADINFO *v105; // rcx
  struct tagWND *Host; // rax
  __int64 TopLevelWindow; // rax
  __int64 v108; // r9
  unsigned __int64 v109; // r8
  unsigned int v110; // edx
  struct tagWND *v111; // rcx
  struct tagTHREADINFO *v112; // rax
  HDC DCEx; // rbx
  HDC v114; // rdx
  struct tagTHREADINFO *v115; // rax
  __int64 v116; // rbx
  int v117; // ecx
  struct tagWND *NonChildAncestor; // rdi
  __int64 v119; // rdx
  __int64 v120; // rcx
  struct tagWND *v121; // rdi
  const struct tagPROCESSINFO *v122; // rbx
  struct tagTHREADINFO *v123; // rax
  struct tagTHREADINFO *v124; // r12
  __int64 v125; // r8
  __int64 *v126; // r8
  const struct tagWND *v127; // rcx
  struct tagWND *CompositionInputWindowUIOwner; // rbx
  __int64 v129; // rax
  struct tagWND *v130; // rbx
  __int64 v131; // rdx
  __int64 v132; // rdx
  unsigned int v133; // edi
  unsigned int v134; // edi
  unsigned int v135; // edi
  unsigned int v136; // edi
  __int64 v137; // rdi
  __int64 v138; // rbx
  __int64 v139; // r14
  unsigned int v140; // ebx
  ULONG_PTR v141; // r12
  __int16 v142; // di
  _DWORD *v143; // rcx
  __int64 v144; // rcx
  __int64 v145; // rcx
  __int16 v146; // r8
  _DWORD *v147; // rcx
  __int64 v148; // rcx
  __int64 v149; // rdx
  unsigned int v150; // edi
  unsigned int v151; // edi
  unsigned int v152; // edi
  __int64 v153; // rcx
  int v154; // ebx
  __int64 v155; // rcx
  int v156; // ebx
  __int64 UserSessionState; // rax
  __int64 v158; // rcx
  __int64 v159; // rax
  __int64 v160; // rcx
  __int64 v161; // rax
  __int64 v162; // rcx
  __int64 v163; // rax
  __int64 v164; // rcx
  struct tagTHREADINFO *v165; // rax
  __int64 v166; // rdx
  __int64 v167; // rcx
  unsigned int v168; // ebx
  __int64 v169; // rcx
  __int64 v170; // rax
  __int64 SysMenu; // rax
  __int64 v172; // rcx
  _QWORD *v173; // rcx
  _QWORD *v174; // rcx
  __int64 v175; // rcx
  __int64 v176; // rdx
  unsigned int v177; // edi
  unsigned int v178; // edi
  unsigned int v179; // edi
  __int64 v180; // rax
  __int64 v181; // rax
  __int64 v182; // rcx
  struct tagTHREADINFO *v183; // rcx
  __int64 v184; // rcx
  int v185; // edi
  struct tagTHREADINFO *v186; // rbx
  __int64 v187; // rdx
  __int64 v188; // rcx
  struct tagINPUT_MESSAGE_SOURCE *v189; // [rsp+20h] [rbp-138h]
  __int64 v190; // [rsp+28h] [rbp-130h]
  __int64 v191; // [rsp+30h] [rbp-128h]
  __int64 v192; // [rsp+38h] [rbp-120h]
  char v193; // [rsp+60h] [rbp-F8h]
  char v194; // [rsp+61h] [rbp-F7h]
  ULONG BytesInMultiByteString[2]; // [rsp+68h] [rbp-F0h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-E8h] BYREF
  __int64 v197[2]; // [rsp+80h] [rbp-D8h] BYREF
  _QWORD *v198; // [rsp+90h] [rbp-C8h]
  ULONG_PTR v199[2]; // [rsp+98h] [rbp-C0h] BYREF
  ULONG_PTR v200[2]; // [rsp+A8h] [rbp-B0h] BYREF
  struct tagMSG v201; // [rsp+B8h] [rbp-A0h] BYREF
  _QWORD v202[2]; // [rsp+F0h] [rbp-68h] BYREF
  _QWORD v203[3]; // [rsp+100h] [rbp-58h] BYREF

  v6 = a2;
  BugCheckParameter3[0] = (ULONG_PTR)a1;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v197, a2);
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
          v177 = v6 - 793;
          if ( v177 )
          {
            v178 = v177 - 2;
            if ( v178 )
            {
              v179 = v178 - 36;
              if ( v179 )
              {
                if ( v179 == 10 && a3 )
                {
                  v180 = *((_QWORD *)a1 + 13);
                  v181 = v180 ? *(_QWORD *)(v180 + 16) : 0LL;
                  if ( v181 && *(struct tagWND **)(v181 + 1688) == a1 )
                  {
                    xxxSetFocus(a1, v8);
                  }
                }
                goto LABEL_447;
              }
              TitleBarInfo = xxxGetTitleBarInfoEx((__int64)a1, a4);
            }
            else
            {
              if ( !IsInsideUserApiHook(v9) )
              {
                goto LABEL_447;
              }
              v183 = PtiCurrent(v182, v8);
              if ( (_InterlockedCompareExchange((volatile signed __int32 *)v183 + 134, 0, 0) & 1) != 0 )
              {
                goto LABEL_447;
              }
              TitleBarInfo = xxxLoadUserApiHook((__int64)v183, v8);
            }
            goto LABEL_437;
          }
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) != 0x40 )
          {
            if ( a1 != (struct tagWND *)GetDesktopWindow((__int64)a1) )
            {
              v185 = 0;
              v186 = PtiCurrent(v184, v8);
              v8 = **((_QWORD **)PtiCurrent(v188, v187) + 64);
              if ( ((*((_DWORD *)v186 + 182) | *(_DWORD *)(v8 + 16)) & 0x800) != 0 )
              {
                LOBYTE(v185) = (unsigned int)xxxCallHook(12, a3, a4, 10) != 0;
              }
              if ( !v185 )
              {
                PostShellHookMessagesEx((LastWokenThread *)0xC, a4);
              }
            }
            goto LABEL_447;
          }
          Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v203, (__int64 *)a1 + 13);
          v76 = xxxSendTransformableMessageTimeout(*((struct tagWND **)a1 + 13), 0x319u, 0, 0, 0LL, 1, 1);
          v78 = v203;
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
          v72 = (char *)a1 + 40;
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 8) != 0
            || *(_QWORD *)(*((_QWORD *)a1 + 2) + 472LL) != *(_QWORD *)(W32GetUserSessionState(v9) + 20064)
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
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v197, v8);
            return 1162627398LL;
          }
          if ( v6 != 522 )
          {
            if ( v6 == 524 )
            {
LABEL_222:
              v99 = 0;
              if ( WORD1(a3) == 1 )
              {
                v99 = 1;
              }
              else if ( WORD1(a3) == 2 )
              {
                goto LABEL_378;
              }
              if ( !v99 )
              {
                goto LABEL_447;
              }
LABEL_378:
              if ( v6 != 524 )
              {
                v165 = PtiCurrent((unsigned int)WORD1(a3) - 1, v8);
                GetMouseKeyFlags(*((_QWORD *)v165 + 59));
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
          Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v200, (__int64 *)a1 + 13);
LABEL_383:
          xxxSendTransformableMessageTimeout(*((struct tagWND **)a1 + 13), v6, 0, 0, 0LL, 1, 1);
          v32 = v200;
          goto LABEL_384;
        }
        if ( v6 == 555 )
        {
          v168 = *(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 24LL);
          SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v197, v8);
          return ((unsigned __int64)v168 >> 4) & 1;
        }
        if ( v6 == 576 )
        {
          if ( *((_QWORD *)PtiCurrent(v9, v8) + 151) == a4 )
          {
            *((_QWORD *)PtiCurrent(v167, v166) + 151) = 0LL;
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
            _ReleaseDC((HWND)DCEx, v114);
            goto LABEL_447;
          case 0xAFu:
            xxxDrawWindowFrame(a1, (HDC)a3);
            goto LABEL_447;
        }
        if ( v6 != 256 )
        {
          v9 = v6 - 257;
          if ( v6 != 257 )
          {
            if ( v6 != 260 )
            {
              goto LABEL_447;
            }
            v100 = PtiCurrent(v9, v8);
            v102 = v100;
            v103 = a4 >> 16;
            if ( (v103 & 0x2000) != 0 )
            {
              if ( (v103 & 0x4000) == 0 )
              {
                if ( a3 != 18 || (v101 = *((_QWORD *)v100 + 59), v104 = *(_DWORD *)(v101 + 500), (v104 & 8) != 0) )
                {
                  *(_DWORD *)(*((_QWORD *)v102 + 59) + 500LL) &= 0xFFFFFFF3;
                }
                else
                {
                  *(_DWORD *)(v101 + 500) = v104 | 8;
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
              *(_DWORD *)(*((_QWORD *)v102 + 59) + 500LL) &= ~0x10u;
              v105 = PtiCurrent(v101, v8);
              if ( *(_QWORD *)(*((_QWORD *)v105 + 59) + 144LL) && (_DWORD)a3 == 115 )
              {
                xxxCloseApplication(v105);
              }
              goto LABEL_447;
            }
            if ( a3 != 121 )
            {
              goto LABEL_447;
            }
            *(_DWORD *)(*((_QWORD *)v100 + 59) + 500LL) |= 0x10u;
            goto LABEL_256;
          }
LABEL_260:
          v115 = PtiCurrent(v9, v8);
          v116 = (__int64)v115;
          if ( a3 == 18
            && (v117 = *(_DWORD *)(*((_QWORD *)v115 + 59) + 500LL), (v117 & 0x80u) == 0)
            && (v117 & 0xC) == 8
            || a3 == 121 && (*(_DWORD *)(*((_QWORD *)v115 + 59) + 500LL) & 0x10) != 0 )
          {
            NonChildAncestor = (struct tagWND *)GetNonChildAncestor((__int64)a1);
            Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(
              BugCheckParameter3,
              v116,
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
            Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v119);
          }
          if ( a3 == 18 )
          {
            *(_DWORD *)(*(_QWORD *)(v116 + 472) + 500LL) &= ~0x80u;
            if ( AreUserModeMenusEnabled() )
            {
              Menus::xxxDrawMenuBarUnderlines(a1, 0);
            }
            else
            {
              xxxDrawMenuBarUnderlines((__int64)a1, 0LL);
            }
          }
          *(_DWORD *)(*(_QWORD *)(v116 + 472) + 500LL) &= 0xFFFFFFE3;
          goto LABEL_447;
        }
        if ( a3 != 27 )
        {
          if ( a3 != 121 )
          {
            goto LABEL_447;
          }
          v112 = PtiCurrent(v6 - 256, v8);
          *(_DWORD *)(*((_QWORD *)v112 + 59) + 500LL) |= 0x10u;
LABEL_256:
          if ( _GetKeyState(16) >= 0 )
          {
            goto LABEL_447;
          }
          goto LABEL_366;
        }
        if ( !(unsigned int)CoreWindowProp::IsComponent(a1) )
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
        v108 = a4;
        v109 = 27LL;
        v110 = v6;
        v111 = (struct tagWND *)TopLevelWindow;
LABEL_292:
        _PostTransformableMessageExtended(v111, v110, v109, v108, 0LL, 1);
        goto LABEL_447;
      }
      if ( v6 != 262 )
      {
        if ( v6 != 265 )
        {
          if ( v6 == 274 )
          {
            xxxSysCommand(a1, (unsigned int)a3, a4);
            goto LABEL_447;
          }
          v120 = v6 - 281;
          if ( v6 == 281 )
          {
            LODWORD(v120) = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0;
            if ( (_BYTE)v120 != 64 )
            {
              goto LABEL_447;
            }
            v121 = (struct tagWND *)*((_QWORD *)a1 + 13);
            v122 = *(const struct tagPROCESSINFO **)(*((_QWORD *)v121 + 2) + 464LL);
            v123 = PtiCurrent(v120, v8);
            if ( !(unsigned int)CheckForMessageAccessCrossIL(*((_QWORD *)v123 + 58), v122, v121, 0x119u, a3, a4) )
            {
              goto LABEL_447;
            }
            Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v200, (__int64 *)a1 + 13);
            v76 = xxxSendTransformableMessageTimeout(*((struct tagWND **)a1 + 13), 0x119u, 0, 0, 0LL, 1, 1);
            v78 = v200;
          }
          else
          {
            if ( v6 != 282 || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) != 0x40 )
            {
              goto LABEL_447;
            }
            Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v202, (__int64 *)a1 + 13);
            v76 = xxxSendTransformableMessageTimeout(*((struct tagWND **)a1 + 13), 0x11Au, 0, 0, 0LL, 1, 1);
            v78 = v202;
          }
          goto LABEL_441;
        }
        if ( a3 == 0xFFFF )
        {
          goto LABEL_447;
        }
        v108 = a4;
        v109 = a3;
        v110 = 258;
        goto LABEL_291;
      }
      v124 = PtiCurrent(0LL, v8);
      *(_DWORD *)(*((_QWORD *)v124 + 59) + 500LL) &= 0xFFFFFFF3;
      if ( a3 == 13 && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 )
      {
        v108 = 0LL;
        v110 = 274;
        v109 = 61728LL;
LABEL_291:
        v111 = a1;
        goto LABEL_292;
      }
      if ( (a4 & 0x20000000) == 0 || !a3 )
      {
        if ( a3 != 27 )
        {
          xxxMessageBeep(0LL, v8);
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
          Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v200, (__int64)v124, (__int64 *)a1 + 13);
          goto LABEL_383;
        }
        v125 = *(_QWORD *)(*((_QWORD *)v124 + 59) + 144LL);
        if ( v125 && (unsigned int)IsImmersiveApplicationBandId(*(_DWORD *)(*(_QWORD *)(v125 + 40) + 236LL)) )
        {
          PostIAMShellHookMessage(33LL, *v126);
          goto LABEL_447;
        }
        v127 = *(const struct tagWND **)(*((_QWORD *)v124 + 59) + 144LL);
        if ( v127 && (*((_DWORD *)v127 + 95) & 0x40000000) != 0 )
        {
          CompositionInputWindowUIOwner = GetCompositionInputWindowUIOwner(v127);
          if ( (unsigned int)CoreWindowProp::IsComponent(*(const struct tagWND **)(*((_QWORD *)v124 + 59) + 144LL)) )
          {
            CompositionInputWindowUIOwner = CoreWindowProp::GetTopLevelHostForComponent(*(const struct tagWND **)(*((_QWORD *)v124 + 59) + 144LL));
          }
          if ( CompositionInputWindowUIOwner )
          {
            v129 = GetTopLevelWindow((__int64)CompositionInputWindowUIOwner);
            v130 = (struct tagWND *)v129;
            if ( v129 )
            {
              Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(
                BugCheckParameter3,
                (__int64)v124,
                v129);
              xxxForceForegroundWindowNoRestoreFocus((__int64)v130, 0);
              if ( Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v131) )
              {
                _PostTransformableMessageExtended(v130, 0x112u, 0xF100uLL, 32LL, 0LL, 1);
              }
              Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(
                BugCheckParameter3,
                v132);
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
      v150 = v6 - 309;
      if ( v150 )
      {
        v151 = v150 - 1;
        if ( !v151 )
        {
          goto LABEL_357;
        }
        v152 = v151 - 1;
        if ( v152 )
        {
          if ( v152 != 1 )
          {
            goto LABEL_447;
          }
          goto LABEL_357;
        }
        v9 = *(_QWORD *)(W32GetUserSessionState(v9) + 21056);
        if ( *(_WORD *)(v9 + 6996) < 8u
          || (v153 = *(_QWORD *)(W32GetUserSessionState(v9) + 21056),
              v154 = *(_DWORD *)(v153 + 4648),
              v9 = *(_QWORD *)(W32GetUserSessionState(v153) + 21056),
              v154 != *(_DWORD *)(v9 + 4568))
          || (v155 = *(_QWORD *)(W32GetUserSessionState(v9) + 21056),
              v156 = *(_DWORD *)(v155 + 4648),
              v9 = *(_QWORD *)(W32GetUserSessionState(v155) + 21056),
              v156 == *(_DWORD *)(v9 + 4588)) )
        {
          UserSessionState = W32GetUserSessionState(v9);
          GreSetBkColor((Gre::Base *)a3, *(_DWORD *)(*(_QWORD *)(UserSessionState + 21056) + 4648LL));
          v159 = W32GetUserSessionState(v158);
          GreSetTextColor((Gre::Base *)a3, *(_DWORD *)(*(_QWORD *)(v159 + 21056) + 4628LL));
          v16 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v160) + 21056) + 4944LL);
          goto LABEL_196;
        }
        v137 = 4648LL;
        v139 = 4856LL;
      }
      else
      {
        v137 = 4628LL;
        v139 = 4816LL;
      }
      v138 = 4640LL;
      goto LABEL_365;
    }
    if ( v6 == 308 )
    {
LABEL_322:
      v137 = 4588LL;
      v138 = 4600LL;
      v139 = 4736LL;
LABEL_365:
      v161 = W32GetUserSessionState(v9);
      GreSetBkColor((Gre::Base *)a3, *(_DWORD *)(v137 + *(_QWORD *)(v161 + 21056)));
      v163 = W32GetUserSessionState(v162);
      GreSetTextColor((Gre::Base *)a3, *(_DWORD *)(v138 + *(_QWORD *)(v163 + 21056)));
      v16 = *(_QWORD *)(v139 + *(_QWORD *)(W32GetUserSessionState(v164) + 21056));
      goto LABEL_196;
    }
    v133 = v6 - 295;
    if ( v133 )
    {
      v134 = v133 - 1;
      if ( !v134 )
      {
        updated = (HICON)xxxDWP_UpdateUIState((struct tagWND **)a1, a3, a4);
        goto LABEL_153;
      }
      v135 = v134 - 1;
      if ( !v135 )
      {
        v140 = *(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 27LL);
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v197, v8);
        return ((((unsigned __int64)v140 >> 2) | v140 & 0x40) >> 5) | v140 & 4;
      }
      v136 = v135 - 9;
      if ( v136 )
      {
        if ( v136 != 1 )
        {
          goto LABEL_447;
        }
        goto LABEL_322;
      }
LABEL_357:
      v137 = 4628LL;
      v138 = 4600LL;
      v139 = 4816LL;
      goto LABEL_365;
    }
    BugCheckParameter3[0] = (unsigned __int16)a3;
    v141 = a3 >> 16;
    v199[0] = a3 >> 16;
    if ( (a3 & 0xFFF80000) != 0 )
    {
      goto LABEL_447;
    }
    v142 = 3;
    if ( (unsigned __int16)a3 > 3u || a4 )
    {
      goto LABEL_447;
    }
    if ( (_WORD)a3 == 3 )
    {
      LOWORD(v199[0]) = 0;
      v143 = *(_DWORD **)(W32GetUserSessionState(3LL) + 21056);
      if ( (*v143 & 0x80u) == 0 )
      {
        v8 = *(_QWORD *)(W32GetUserSessionState(v143) + 21056);
        if ( (*(_DWORD *)(v8 + 7004) & 0x20) == 0 )
        {
          v8 = *(_QWORD *)(W32GetUserSessionState(v144) + 21056);
          if ( *(int *)(v8 + 7004) < 0 && (GetAppCompatFlags2(1024LL, v8) & 2) == 0 )
          {
            v146 = ((**(_DWORD **)(W32GetUserSessionState(v145) + 21056) & 0x40) != 0) + 1;
            goto LABEL_341;
          }
        }
      }
    }
    else
    {
      v147 = *(_DWORD **)(W32GetUserSessionState((unsigned __int16)a3) + 21056);
      if ( (*v147 & 0x80u) != 0
        || (v148 = *(_QWORD *)(W32GetUserSessionState(v147) + 21056), (*(_DWORD *)(v148 + 7004) & 0x20) != 0)
        || *(int *)(*(_QWORD *)(W32GetUserSessionState(v148) + 21056) + 7004LL) >= 0
        || (GetAppCompatFlags2(1024LL, v8) & 2) != 0 )
      {
        LOWORD(v141) = WORD1(a3) & 0xFFFC;
        v199[0] = v141;
      }
    }
    v146 = BugCheckParameter3[0];
    v142 = v199[0];
LABEL_341:
    if ( !v142 )
    {
      goto LABEL_447;
    }
    if ( (v142 & 1) != 0 )
    {
      v8 = (v146 == 1) ^ (*(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 27LL) >> 7);
    }
    else
    {
      v8 = 0LL;
    }
    if ( (v142 & 2) != 0 )
    {
      v8 = (v146 == 1) ^ (*(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 27LL) >> 6) & 1 | (unsigned int)v8;
    }
    if ( (v142 & 4) != 0 )
    {
      v8 = (v146 == 1) ^ (*(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 27LL) >> 2) & 1 | (unsigned int)v8;
    }
    if ( !(_DWORD)v8 )
    {
      goto LABEL_447;
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 )
    {
      Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(v200, (__int64 *)a1 + 13);
      v28 = xxxSendTransformableMessageTimeout(*((struct tagWND **)a1 + 13), 0x127u, 0, 0, 0LL, 1, 1);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v200, v149);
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
          v57 = *((_QWORD *)PtiCurrent(v9, v8) + 59);
          v58 = *(struct tagWND **)(v57 + 136);
          BugCheckParameter3[0] = (ULONG_PTR)v58;
          if ( !v58
            || v58 == a1
            || (v59 = *((_QWORD *)a1 + 17),
                **(_WORD **)(v59 + 8) == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v57) + 21056) + 904LL)) )
          {
            v60 = 256;
            if ( (unsigned int)Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline() )
            {
              v63 = PtiCurrent(v62, v61);
              if ( v63 == *(struct tagTHREADINFO **)(W32GetUserSessionState(v64) + 20080)
                || (v67 = PtiCurrent(v66, v65), (unsigned __int8)IsKeyboardDelegationTarget((__int64)v67)) )
              {
                v60 = 0;
              }
            }
            ProcessWindowStation = GetProcessWindowStation(0LL);
            if ( !xxxActivateKeyboardLayout(ProcessWindowStation, a4, v60, (__int64)a1) )
            {
              UserSetLastError(1457);
            }
            goto LABEL_447;
          }
          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v199, (__int64)v58);
          xxxSendTransformableMessageTimeout((struct tagWND *)BugCheckParameter3[0], 0x50u, 0, 0, 0LL, 1, 1);
          v32 = v199;
          goto LABEL_384;
        }
        v49 = v6 - 70;
        if ( !v49 )
        {
          if ( (*(_DWORD *)(a4 + 32) & 1) == 0 )
          {
            xxxAdjustSize(a1, (int *)(a4 + 24), (int *)(a4 + 28));
          }
          goto LABEL_447;
        }
        v50 = v49 - 1;
        if ( !v50 )
        {
          xxxHandleWindowPosChanged(a1, a4);
          goto LABEL_447;
        }
        v51 = v50 - 2;
        if ( v51 )
        {
          v52 = v51 - 4;
          if ( !v52 )
          {
            ContextHelpId = GetContextHelpId(a1);
            v54 = *((_QWORD *)a1 + 5);
            if ( (*(_BYTE *)(v54 + 31) & 0xC0) == 0x40 )
            {
              v55 = *(_DWORD *)(v54 + 320);
            }
            else
            {
              v55 = 0;
            }
            xxxSendHelpMessage(a1, 1LL, v55, *(_QWORD *)a1, ContextHelpId);
            goto LABEL_447;
          }
          if ( v52 != 2 || !ValidateHwnd(a3) )
          {
            goto LABEL_447;
          }
LABEL_162:
          v16 = 1LL;
          goto LABEL_196;
        }
        LODWORD(v191) = 0;
        updated = (HICON)SfnCOPYGLOBALDATA(0LL, 0LL, a3, (char *)a4, 0LL, 0LL, v191, 0LL);
LABEL_153:
        v28 = (unsigned __int64)updated;
        goto LABEL_438;
      }
      if ( v6 == 81 )
      {
        v79 = BuildHwndList(*((struct tagWND **)a1 + 14), 2, 0LL, 1);
        v80 = v79;
        if ( v79 )
        {
          v81 = (__int64 *)((char *)v79 + 32);
          v82 = *((_QWORD *)v79 + 4);
          if ( v82 != 1 )
          {
            do
            {
              LOBYTE(v8) = 1;
              v83 = HMValidateHandleNoSecure(v82, v8);
              BugCheckParameter3[0] = v83;
              if ( v83 )
              {
                Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v199, v83);
                xxxSendTransformableMessageTimeout((struct tagWND *)BugCheckParameter3[0], 0x51u, 0, 0, 0LL, 1, 1);
                Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v199, v84);
              }
              v82 = *++v81;
            }
            while ( *v81 != 1 );
          }
          FreeHwndList(v80);
        }
        goto LABEL_447;
      }
      if ( v6 != 83 )
      {
        if ( v6 == 85 )
        {
          if ( a4 == 3 )
          {
            v74 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 19LL);
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v197, v8);
            return 2LL - ((v74 & 0x20) != 0);
          }
          goto LABEL_447;
        }
        if ( v6 != 123 )
        {
          if ( v6 != 127 )
          {
            goto LABEL_447;
          }
          updated = (HICON)DWP_GetIcon((__int64)a1, (unsigned int)a3);
          goto LABEL_153;
        }
        NCHit = FindNCHit((__int64)a1, a4);
        if ( (unsigned int)(NCHit - 6) <= 1 )
        {
          v73 = PtiCurrent(v70, v69);
          if ( (unsigned int)IsDescendant(*(_QWORD *)(*((_QWORD *)v73 + 59) + 144LL), (__int64)a1) )
          {
            xxxDoScrollMenu(a1, v8, NCHit - 6, a4);
          }
          goto LABEL_447;
        }
        v72 = (char *)a1 + 40;
        LOBYTE(v70) = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0;
        if ( (_BYTE)v70 == 64 )
        {
          Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, (__int64 *)a1 + 13);
          xxxSendTransformableMessageTimeout(*((struct tagWND **)a1 + 13), 0x7Bu, 0, 0, 0LL, 1, 1);
LABEL_40:
          v32 = BugCheckParameter3;
LABEL_384:
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v32, v31);
          goto LABEL_447;
        }
        if ( a1 != *(struct tagWND **)(*((_QWORD *)PtiCurrent(v70, v69) + 59) + 144LL) )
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
        v98 = (*(_BYTE *)(*(_QWORD *)v72 + 31LL) & 0x21) != 0 ? 61728 : 61488;
LABEL_406:
        if ( AreUserModeMenusEnabled() )
        {
          v170 = W32GetUserSessionState(v169);
          Menus::xxxTrackSystemMenu(a1, v98, a4, (*(_DWORD *)(*(_QWORD *)(v170 + 21056) + 2120LL) & 8) != 0);
        }
        else
        {
          SysMenu = xxxGetSysMenu(a1, 1LL);
          v198 = 0LL;
          SmartObjStackRefBase<tagMENU>::operator=(v197, SysMenu);
          if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v197) )
          {
            if ( IsInsideUserApiHook(v172) )
            {
              v173 = v198;
              if ( !v198 )
              {
                v173 = *(_QWORD **)v197[0];
              }
              MNClearCachedPopupSizes(v173);
            }
            v174 = v198;
            if ( !v198 )
            {
              v174 = *(_QWORD **)v197[0];
            }
            SetMenuDefaultItem(v174, v98, 0);
            PostShellHookMessagesEx((LastWokenThread *)9, *(_QWORD *)a1);
            Win32HMThreadLockAlways<tagMENU>::Win32HMThreadLockAlways<tagMENU>(v200, (__int64)v197);
            if ( a4 == 0xFFFFFFFF )
            {
              if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v175) + 21056) + 2120LL) & 8) != 0 )
              {
                *(_OWORD *)((char *)v203 + 4) = 0LL;
                LODWORD(v203[0]) = 20;
                if ( (unsigned int)xxxSendMinRectMessages(a1, (char *)v203 + 4) )
                {
                  xxxTrackPopupMenuEx((__int64)v197, 576LL, SHIDWORD(v203[0]), v203[1], (__int64)a1, (__int64)v203);
                }
              }
            }
            else
            {
              xxxTrackPopupMenuEx((__int64)v197, 514LL, (__int16)a4, SWORD1(a4), (__int64)a1, 0LL);
            }
            Win32HMThreadLockAlways<tagACCELTABLE>::~Win32HMThreadLockAlways<tagACCELTABLE>(v200, v176);
          }
        }
        goto LABEL_447;
      }
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) == 0x40 )
      {
        v75 = (struct tagWND *)*((_QWORD *)a1 + 13);
      }
      else
      {
        v75 = (struct tagWND *)*((_QWORD *)a1 + 15);
      }
      if ( !v75 || v75 == (struct tagWND *)GetThreadDesktopWindow(0LL, v8) )
      {
        goto LABEL_447;
      }
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v199, (__int64)v75);
      v76 = xxxSendTransformableMessageTimeout(v75, 0x53u, 0, 0, 0LL, 1, 1);
      v78 = v199;
LABEL_441:
      v16 = v76;
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v78, v77);
      goto LABEL_196;
    }
    if ( v6 <= 0x88 )
    {
      if ( v6 == 136 )
      {
        SetOrClrWF(0, a1, 0x280u, 1);
        xxxInternalDoSyncPaint((__int64)a1, a3);
        goto LABEL_447;
      }
      v85 = v6 - 129;
      if ( !v85 )
      {
        v8 = *(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 30LL);
        if ( (v8 & 0x30) != 0 )
        {
          v92 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 8u)
            || WPP_GLOBAL_Control->Level < 4u )
          {
            LOBYTE(v92) = 0;
            v16 = 1LL;
          }
          else
          {
            v16 = 1LL;
            LOBYTE(v92) = 1;
          }
          v193 = (char)v92;
          v194 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( (_BYTE)v92 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v93 = W32GetUserSessionState(v92);
            WPP_RECORDER_AND_TRACE_SF_qDll(
              WPP_GLOBAL_Control->Logger,
              v193,
              v194,
              *(void **)(v93 + 56744),
              (__int64)v189,
              v190,
              v191,
              v192);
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
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v197, v8);
            return 1LL;
          }
        }
        SetOrClrWF(1, a1, 0x202u, 1);
        TitleBarInfo = DefSetText((__int64 *)a1, (unsigned int *)(a4 + 80));
LABEL_437:
        v28 = TitleBarInfo;
        goto LABEL_438;
      }
      v86 = v85 - 2;
      if ( !v86 )
      {
        xxxCalcClientRect(a1, (_DWORD *)a4, 0);
        goto LABEL_447;
      }
      v87 = v86 - 1;
      if ( !v87 )
      {
        v36 = FindNCHit((__int64)a1, a4);
        goto LABEL_169;
      }
      v88 = v87 - 1;
      if ( !v88 )
      {
        SetOrClrWF(1, a1, 0x180u, 1);
        v90 = _GetDCEx((HWND)a1, (HRGN)a3, 0x50481u);
        if ( v90 )
        {
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 0x40) != 0 )
          {
            W32GetUserSessionState(v89);
          }
          xxxDrawWindowFrame(a1, v90);
          _ReleaseDC((HWND)v90, v91);
        }
        SetOrClrWF(0, a1, 0x180u, 1);
        goto LABEL_447;
      }
      if ( v88 == 1 )
      {
        xxxDWP_DoNCActivate(a1, (_WORD)a3 != 0, a4);
        goto LABEL_162;
      }
LABEL_447:
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v197, v8);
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
    memset(&v201, 0, sizeof(v201));
    v94 = PtiCurrent(v9, v8);
    v95 = FindNCHit((__int64)a1, a4);
    if ( (unsigned int)(v95 - 6) <= 1 )
    {
      if ( !(unsigned int)IsDescendant(*(_QWORD *)(*((_QWORD *)v94 + 59) + 144LL), (__int64)a1) )
      {
        goto LABEL_447;
      }
    }
    else if ( (unsigned int)(v95 - 2) > 1 || a1 != *(struct tagWND **)(*((_QWORD *)v94 + 59) + 144LL) )
    {
      goto LABEL_447;
    }
    xxxSetCapture(a1, v8);
    while ( !(unsigned int)xxxInternalGetMessage(&v201, 0LL, 0x200u, 0x20Eu, 1, 0) || v201.message != 517 )
    {
      if ( a1 != *(struct tagWND **)(*((_QWORD *)v94 + 59) + 128LL) || !(unsigned int)xxxSleepThread2(6u, 0, 1, 0, 0LL) )
      {
        goto LABEL_447;
      }
    }
    xxxReleaseCapture(v96, v8);
    v97 = FindNCHit((__int64)a1, LOWORD(v201.pt.x) | (LOWORD(v201.pt.y) << 16));
    v8 = v97;
    if ( ((v97 - 2) & 0xFFFFFFFA) != 0 )
    {
      goto LABEL_447;
    }
    v72 = (char *)a1 + 40;
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 232LL) & 0x40) != 0 )
    {
      if ( v97 == 2 )
      {
        goto LABEL_405;
      }
      if ( v97 == 3 )
      {
LABEL_218:
        v98 = 61536;
        goto LABEL_406;
      }
    }
LABEL_366:
    xxxSendTransformableMessageTimeout(a1, 0x7Bu, 0, 0, 0LL, 1, 0);
    goto LABEL_447;
  }
  if ( v6 == 59 )
  {
    v36 = xxxClientShutdown((__int64)a1, a3);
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
                    v21 = WCSToMBEx(0, *((WCHAR **)a1 + 23), v18 >> 1, (PCHAR *)(a4 + 8), (v20 & 0x7FFFFFFFu) - 1, v190);
                    v23 = v21;
                    (*v19)[v21] = 0;
                  }
                  *(_DWORD *)a4 = v21;
                  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v197, v22);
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
              xxxRedrawTitle(a1, 8);
              xxxWindowEvent(0x800Cu, a1, 0, 0, 0);
            }
LABEL_438:
            SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v197, v8);
            return v28;
          }
          if ( a3 )
          {
            xxxSetFocus(a1, v8);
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
        xxxDWP_Paint(a1);
        goto LABEL_447;
      }
      if ( v6 == 16 )
      {
        xxxDestroyWindow((struct tagTHREADINFO **)a1, v8);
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
          v35 = W32GetUserSessionState(v34);
          xxxShowWindowEx(
            a1,
            (a3 != 0 ? 4 : 0) | *(_DWORD *)(v35 + 54352) & 0x10000u,
            *(_DWORD *)(v35 + 54352) & 0x10000);
          goto LABEL_447;
        }
LABEL_65:
        v36 = xxxDWP_EraseBkgnd(a1, v6, (Gre::Base *)a3);
LABEL_169:
        v16 = v36;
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
        DWP_DrawItem((struct tagDRAWITEMSTRUCT *)a4);
        goto LABEL_447;
      case 0x1Fu:
        xxxDWP_DoCancelMode(a1, v8);
        goto LABEL_447;
      case 0x20u:
        v36 = xxxDWP_SetCursor(a1, a3, (__int16)a4, WORD1(a4));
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
      v37 = (struct tagWND *)*((_QWORD *)a1 + 13);
    }
    else
    {
      v37 = 0LL;
    }
    if ( v37 )
    {
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, (__int64)v37);
      v39 = xxxSendTransformableMessageTimeout(v37, 0x21u, 0, 0, 0LL, 1, 1);
      if ( v39 )
      {
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v38);
        v16 = v39;
LABEL_196:
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v197, v8);
        return v16;
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v38);
    }
    if ( (_WORD)a4 != 2 || (v40 = 3LL, WORD1(a4) != 513) )
    {
      v40 = 1LL;
    }
    v16 = v40;
    goto LABEL_196;
  }
  v41 = v6 - 46;
  if ( !v41 || (v42 = v41 - 1) == 0 )
  {
    v16 = -1LL;
    goto LABEL_196;
  }
  v43 = v42 - 3;
  if ( !v43 )
  {
    TitleBarInfo = DWP_SetHotKey(a1, (unsigned int)a3);
    goto LABEL_437;
  }
  v44 = v43 - 1;
  if ( v44 )
  {
    if ( v44 != 2 )
    {
      goto LABEL_447;
    }
    v28 = ((unsigned __int64)*(unsigned __int8 *)(*((_QWORD *)a1 + 5) + 16LL) >> 6) & 1;
    goto LABEL_438;
  }
  v45 = HotKeyHelper(a1);
  v47 = 0;
  if ( *v45 )
  {
    v47 = *((_DWORD *)*v45 + 2);
  }
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v197, v46);
  return v47;
}
