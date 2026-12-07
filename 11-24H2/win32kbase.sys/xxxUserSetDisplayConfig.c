/*
 * XREFs of xxxUserSetDisplayConfig
 * Callers:
 *     ?DrvProcessSetDisplayConfigParameters@@YAJAEAU_D3DKMT_DISPLAY_CALLOUT_BATCH_ACTION@@IPEAUtagDESKTOP@@PEAEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PnpNotifyForRemoteSession@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     DrvDisplayConfigSetDeviceInfo
 *     NtUserSetDisplayConfig
 *     xxxDestroyThreadInfo
 *     xxxDisplayDiagBlackScreenDetected
 * Callees:
 *     ?DispBrokerSetDisplayConfig@@YAJIPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@IIQEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_N@Z
 *     ?PreAllocateForPrimaryMonitorChange@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?TrackFullscreenMode@@YAXH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bSetDevDragRect
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     DispBrokerGetCurrentMode
 *     DrvQueryMDEVPowerState
 *     DrvSetDisplayConfig
 *     DrvSetDisplayConfigValidateParams
 *     DwmAsyncNotifyRotationModeChange
 *     Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline
 *     Feature_FixWin32kStateAfterSessionDpiUpdate__private_IsEnabledDeviceUsageNoInline
 *     FreeAllSpbs
 *     GreIncrementDisplaySettingsUniqueness
 *     LogDiagSDC
 *     LogDiagSDCAccessDenied
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PowerDimUndimResend
 *     ReferenceDwmApiPort
 *     SafeDisableMDEV
 *     SafeEnableMDEV
 *     SetPointer
 *     StopFade
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserIsConsoleConnection
 *     UserReferenceDwmApiPort
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxInternalInvalidate
 *     xxxResetDisplayDevice
 *     xxxUserResetDisplayDevice
 *     zzzUpdateCursorImage
 */

__int64 __fastcall xxxUserSetDisplayConfig(
        unsigned int a1,
        struct DISPLAYCONFIG_PATH_INFO_INTERNAL *a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        char a6,
        __int64 a7,
        bool *a8,
        _BYTE *a9,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a10,
        _DWORD *a11)
{
  _DWORD *v11; // r12
  __int64 v12; // rsi
  unsigned int v13; // r14d
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 UserSessionState; // rdi
  __int64 v18; // rcx
  __int64 v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rbx
  struct _UNICODE_STRING *v26; // rbx
  struct _UNICODE_STRING *v27; // rax
  unsigned int v28; // ebx
  __int64 v29; // rcx
  int v30; // edi
  unsigned int v31; // r12d
  unsigned int v32; // r15d
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 DxgkWin32kInterface; // rax
  _DWORD *v42; // rdi
  unsigned int v43; // r15d
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rcx
  unsigned int (*v51)(void); // rax
  __int64 v52; // r8
  __int64 v53; // r9
  int (*v54)(void); // rax
  __int64 v55; // rax
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // rcx
  __int64 v59; // rbx
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // rdx
  __int64 v68; // rcx
  void (__fastcall *v69)(__int64, _QWORD); // rax
  __int64 v70; // rbx
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // r9
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rax
  __int64 v87; // rdx
  __int64 v88; // r8
  __int64 v89; // r9
  struct _MDEV *v90; // rdx
  void *v91; // rax
  int v92; // eax
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // r8
  __int64 v96; // r9
  struct _MDEV *v97; // rdx
  void *v98; // rax
  _DWORD *v99; // r13
  __int64 v100; // r8
  __int64 v101; // r9
  __int64 *v102; // rdx
  __int64 v103; // rcx
  __int16 v104; // bx
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // rdx
  __int64 v110; // rdx
  __int64 v111; // rcx
  __int64 i; // rbx
  WPP_TRACE_CONTROL_BLOCK *v113; // rcx
  char v114; // bl
  char v115; // r15
  __int64 v116; // rax
  __int64 v117; // rdx
  __int64 v118; // rcx
  struct _MDEV *v119; // rbx
  __int64 v120; // rcx
  __int64 v121; // rdx
  __int64 v122; // rcx
  __int64 v123; // rax
  __int64 v124; // r8
  __int64 v125; // r9
  char v126; // al
  bool v128[4]; // [rsp+90h] [rbp-80h] BYREF
  unsigned int v129; // [rsp+94h] [rbp-7Ch] BYREF
  char v130; // [rsp+98h] [rbp-78h] BYREF
  char v131; // [rsp+99h] [rbp-77h] BYREF
  char v132; // [rsp+9Ah] [rbp-76h]
  unsigned int v133; // [rsp+9Ch] [rbp-74h]
  unsigned int v134; // [rsp+A0h] [rbp-70h]
  _DWORD *v135; // [rsp+A8h] [rbp-68h]
  int v136; // [rsp+B0h] [rbp-60h] BYREF
  struct _MDEV *v137; // [rsp+B8h] [rbp-58h] BYREF
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v138; // [rsp+C0h] [rbp-50h]
  unsigned int v139; // [rsp+C8h] [rbp-48h] BYREF
  __int64 v140; // [rsp+D0h] [rbp-40h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v141; // [rsp+D8h] [rbp-38h]
  bool *v142; // [rsp+E0h] [rbp-30h]
  _BYTE *v143; // [rsp+E8h] [rbp-28h]
  __int64 v144; // [rsp+F0h] [rbp-20h]
  _OWORD v145[2]; // [rsp+F8h] [rbp-18h] BYREF
  __int64 v146; // [rsp+118h] [rbp+8h]

  v11 = a11;
  v12 = a5;
  v140 = a7;
  v13 = a4;
  v142 = a8;
  v143 = a9;
  v141 = a10;
  v146 = 0LL;
  v137 = 0LL;
  v136 = 0;
  v128[0] = 0;
  v130 = 0;
  v131 = 0;
  v129 = 0;
  memset(v145, 0, sizeof(v145));
  v134 = a3;
  v138 = a2;
  v133 = a1;
  v135 = a11;
  v132 = 0;
  v144 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  if ( !a5 || (*(_DWORD *)(a5 + 48) & 8) != 0 )
  {
    v12 = *((_QWORD *)PtiCurrent() + 62);
  }
  UserSessionState = W32GetUserSessionState(v16, v15);
  v19 = *(_QWORD *)(W32GetUserGdiSessionState(v18) + 40);
  if ( PsGetCurrentProcess(v21, v20, v22, v23) == v19 || !a6 || (v13 & 0x10) != 0 )
  {
    if ( !v12 )
    {
      v12 = *(_QWORD *)(UserSessionState + 20328);
    }
  }
  else
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v24, 0LL) + 50344) )
    {
      v25 = *(_QWORD *)(UserSessionState + 20336);
    }
    else
    {
      v25 = *(_QWORD *)(UserSessionState + 20328);
    }
    if ( v12 != v25 )
    {
      if ( v25 && ObQueryNameInfo(v25) )
      {
        v26 = (struct _UNICODE_STRING *)(ObQueryNameInfo(v25) + 8);
      }
      else
      {
        v26 = 0LL;
      }
      if ( v12 && ObQueryNameInfo(v12) )
      {
        v27 = (struct _UNICODE_STRING *)(ObQueryNameInfo(v12) + 8);
      }
      else
      {
        v27 = 0LL;
      }
      LogDiagSDCAccessDenied(v27, v26);
      v28 = v134;
      LODWORD(v29) = 49;
      v30 = -1073741790;
      v129 = 49;
      goto LABEL_123;
    }
  }
  v28 = v134;
  v31 = v134 & 0x10000;
  if ( ((v134 & 0x10000) != 0) == (v140 != 0) )
  {
    if ( v31 )
    {
      v13 |= 4u;
      if ( (v134 & 0x20000000) != 0 )
      {
        v13 = a4 | 0x14;
      }
      if ( (v134 & 0x10000000) != 0 )
      {
        v13 |= 0x200u;
      }
    }
    v32 = v133;
    v30 = DrvSetDisplayConfigValidateParams(v133, v138, v134, v13, a6);
    if ( v30 < 0 )
    {
      v11 = v135;
      LODWORD(v29) = 1;
      v129 = 1;
      goto LABEL_124;
    }
    if ( !v31 )
    {
      if ( UserIsConsoleConnection(v34, v33, v35) || (v34 = 2191LL, (v134 & 0x88F) != 0x88F) )
      {
        if ( (v13 & 0xC01) == 0 )
        {
          if ( (unsigned int)DispBrokerGetCurrentMode(v34, v33, v35) == 3 )
          {
            v30 = DispBrokerSetDisplayConfig(v133, v138, v134, v13, v141, a6 != 0);
            if ( v30 >= 0 || (v13 & 0x200) == 0 )
            {
              LODWORD(v29) = 56;
LABEL_39:
              v11 = v135;
              v129 = v29;
              goto LABEL_124;
            }
          }
          else if ( (unsigned int)DispBrokerGetCurrentMode(v37, v36, v38) == 2 )
          {
            LODWORD(v29) = 55;
            v30 = -1073741790;
            goto LABEL_39;
          }
        }
      }
    }
    if ( UserIsConsoleConnection(v34, v33, v35) && v31 )
    {
      if ( v135 )
      {
        LODWORD(v135) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1548);
      }
      if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
      {
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v40);
        (*(void (__fastcall **)(_OWORD *))(DxgkWin32kInterface + 808))(v145);
      }
      v42 = v145;
      v135 = v145;
    }
    else
    {
      v42 = v135;
    }
    v43 = v134 & 0x80;
    if ( (v134 & 0x80) != 0 )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v40, v39) + 44468) )
      {
        LODWORD(v29) = 27;
LABEL_53:
        v129 = v29;
        v30 = -1073741823;
        goto LABEL_122;
      }
      v46 = W32GetUserSessionState(v45, v44);
      if ( !(unsigned int)DrvQueryMDEVPowerState(*(_QWORD *)(*(_QWORD *)(v46 + 44480) + 16LL)) )
      {
        LODWORD(v29) = 28;
        goto LABEL_53;
      }
      v50 = 536936448LL;
      if ( (v134 & 0x20010000) == 0x20010000 && v133 == 1 )
      {
        v50 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(536936448LL, v47, v48, v49) + 48);
        v51 = *(unsigned int (**)(void))(v50 + 3744);
        if ( v51 )
        {
          if ( v51() )
          {
            v50 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v50, v47, v52, v53) + 48);
            v54 = *(int (**)(void))(v50 + 4248);
            if ( v54 )
            {
              if ( v54() >= 0 )
              {
                v55 = ReferenceDwmApiPort(v50);
                DwmAsyncNotifyRotationModeChange(v55, 1LL, v56, v57);
                v59 = UserReferenceDwmApiPort(v58);
                UserSessionSwitchLeaveCritWithNonPaged(v61, v60, v62);
                v68 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v64, v63, v65, v66) + 48);
                v69 = *(void (__fastcall **)(__int64, _QWORD))(v68 + 4224);
                if ( v69 )
                {
                  v69(v59, 0LL);
                }
                v70 = W32GetUserSessionState(v68, v67);
                v71 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                        (struct _FAST_ERESOURCE **)v70,
                        1,
                        0,
                        (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
                *(_QWORD *)(v70 + 16) = v71;
                if ( v71 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v71) )
                {
                  DestroySharedUserCritDeferredUnlockList(v70 + 20872, v72, v74);
                  DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v70 + 20928));
                  DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v70 + 20912));
                }
                v132 = 1;
                if ( *(_DWORD *)(W32GetUserSessionState(v73, v72) + 44468) )
                {
                  v29 = 27LL;
LABEL_69:
                  v129 = v29;
                  v30 = -1073741823;
                  goto LABEL_121;
                }
                v77 = W32GetUserSessionState(v76, v75);
                if ( !(unsigned int)DrvQueryMDEVPowerState(*(_QWORD *)(*(_QWORD *)(v77 + 44480) + 16LL)) )
                {
                  v29 = 28LL;
                  goto LABEL_69;
                }
                v28 = v134;
              }
            }
          }
        }
      }
      if ( !(unsigned int)PreAllocateForPrimaryMonitorChange(v50, v47) )
      {
        v29 = 53LL;
        v30 = -1073741823;
        v129 = 53;
        goto LABEL_120;
      }
      SetPointer(0);
      FreeAllSpbs(v79, v78, v80, v81);
      if ( *(_QWORD *)(W32GetUserSessionState(v83, v82) + 44192) )
      {
        StopFade();
      }
      v86 = W32GetUserSessionState(v85, v84);
      bSetDevDragRect(*(_QWORD *)(*(_QWORD *)(v86 + 44480) + 48LL), v87, v88, v89);
    }
    v90 = *(struct _MDEV **)(*(_QWORD *)(W32GetUserSessionState(v40, v39) + 44480) + 16LL);
    if ( v12 )
    {
      v91 = ***(void ****)(v12 + 8);
    }
    else
    {
      v91 = 0LL;
    }
    v92 = DrvSetDisplayConfig(
            v133,
            v138,
            v28,
            v13 | 0x140,
            v91,
            a6,
            v140,
            0LL,
            v90,
            &v137,
            (unsigned int *)&v136,
            &v129,
            v128,
            &v130,
            &v131,
            (__int64)v141,
            v42);
    v30 = v92;
    if ( !v43 )
    {
      v29 = v129;
      goto LABEL_120;
    }
    if ( v92 >= 0 )
    {
      v99 = v135;
    }
    else
    {
      if ( !v130 || v31 || v140 )
      {
        goto LABEL_90;
      }
      v97 = *(struct _MDEV **)(*(_QWORD *)(W32GetUserSessionState(v94, v93) + 44480) + 16LL);
      v98 = v12 ? ***(void ****)(v12 + 8) : 0LL;
      v99 = v135;
      v92 = DrvSetDisplayConfig(
              0,
              0LL,
              0x98Fu,
              0x102u,
              v98,
              0,
              0LL,
              0LL,
              v97,
              &v137,
              0LL,
              0LL,
              v128,
              0LL,
              0LL,
              (__int64)v141,
              v135);
      if ( v92 < 0 )
      {
        goto LABEL_90;
      }
    }
    v30 = v92;
    if ( (v13 & 0x200) != 0 )
    {
      v103 = *(_QWORD *)(W32GetSessionState(v94) + 88);
      v104 = *(_WORD *)(v103 + 1080);
      v106 = *(_QWORD *)(W32GetUserSessionState(v103, v105) + 21056);
      *(_WORD *)(v106 + 6998) = v104;
      v108 = *(_QWORD *)(W32GetUserSessionState(v106, v107) + 21056);
      ++*(_WORD *)(v108 + 7014);
      for ( i = *(_QWORD *)(W32GetUserSessionState(v108, v109) + 37560); i; i = *(_QWORD *)(i + 376) )
      {
        v111 = *(_QWORD *)(W32GetUserSessionState(v111, v110) + 21056);
        *(_WORD *)(i + 272) = *(_WORD *)(v111 + 6998);
      }
      if ( (unsigned int)Feature_FixWin32kStateAfterSessionDpiUpdate__private_IsEnabledDeviceUsageNoInline() && v128[0] )
      {
        v113 = WPP_GLOBAL_Control;
        v114 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
        v115 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v114 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v116 = W32GetUserSessionState(WPP_GLOBAL_Control, v93);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v114,
            v115,
            *(void **)(v116 + 56728),
            4u,
            0xEu,
            0xCu,
            &WPP_3e525dd00cf63770cfed61f95e49d5d7_Traceguids);
        }
        v128[0] = 0;
        v137 = *(struct _MDEV **)(*(_QWORD *)(W32GetUserSessionState(v113, v93) + 44480) + 16LL);
      }
      v28 = v134;
    }
    TrackFullscreenMode(0LL, v93);
    if ( !v128[0] )
    {
      v119 = v137;
      v120 = *(_QWORD *)(W32GetUserSessionState(v118, v117) + 44480);
      *(_QWORD *)(v120 + 16) = v119;
      GreIncrementDisplaySettingsUniqueness(v120);
      PowerDimUndimResend(v122, v121);
      v28 = v134;
      v139 = (v31 != 0 ? 4 : 0) | (8 * (v131 & 1)) | ((v13 & 0x10 | HIBYTE(v134) & 8) >> 3);
      v30 = xxxResetDisplayDevice(v12, (int *)&v139, (__int64)v99);
      if ( v30 < 0 )
      {
        v129 = 36;
      }
      goto LABEL_91;
    }
    if ( (v13 & 4) != 0 )
    {
LABEL_91:
      if ( v12 )
      {
        v102 = *(__int64 **)(v12 + 8);
        if ( (*(_DWORD *)(*v102 + 64) & 1) == 0 )
        {
          xxxInternalInvalidate(v102[3], (__int64)v102, v100, v101);
        }
      }
      SetPointer(1u);
      zzzUpdateCursorImage();
      v29 = v129;
LABEL_120:
      if ( !v132 )
      {
        goto LABEL_122;
      }
LABEL_121:
      v123 = ReferenceDwmApiPort(v29);
      DwmAsyncNotifyRotationModeChange(v123, 0LL, v124, v125);
      LODWORD(v29) = v129;
      v28 = v134;
      goto LABEL_122;
    }
    if ( (unsigned int)SafeDisableMDEV(1LL, v117) )
    {
      SafeEnableMDEV(1LL, v93);
    }
LABEL_90:
    xxxUserResetDisplayDevice(v94, v93, v95, v96);
    goto LABEL_91;
  }
  v30 = -1073741811;
  LODWORD(v29) = 1;
  v129 = 1;
LABEL_122:
  v11 = v135;
LABEL_123:
  v32 = v133;
LABEL_124:
  if ( v142 )
  {
    *v142 = (unsigned int)(v29 - 27) <= 1;
  }
  v126 = v128[0];
  if ( v143 )
  {
    *v143 = v128[0];
  }
  if ( v30 >= 0 && (_DWORD)v29 == 29 )
  {
    v30 = -1073741266;
  }
  LogDiagSDC(v32, (__int64)v138, v28, v30, v136, v29, v144, v126, v11);
  return (unsigned int)v30;
}
