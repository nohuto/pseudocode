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
  __int64 v48; // rcx
  unsigned int (*v49)(void); // rax
  int (*v50)(void); // rax
  __int64 v51; // rax
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // rcx
  __int64 v55; // rbx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rcx
  __int64 v60; // rdx
  __int64 v61; // rcx
  void (__fastcall *v62)(__int64, _QWORD); // rax
  __int64 v63; // rbx
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 v74; // r9
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // rax
  __int64 v80; // rdx
  __int64 v81; // r8
  __int64 v82; // r9
  struct _MDEV *v83; // rdx
  void *v84; // rax
  int v85; // eax
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // r8
  __int64 v89; // r9
  struct _MDEV *v90; // rdx
  void *v91; // rax
  _DWORD *v92; // r13
  __int64 v93; // r8
  __int64 v94; // r9
  __int64 *v95; // rdx
  __int64 v96; // rcx
  __int16 v97; // bx
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // rdx
  __int64 v103; // rdx
  __int64 v104; // rcx
  __int64 i; // rbx
  WPP_TRACE_CONTROL_BLOCK *v106; // rcx
  char v107; // bl
  char v108; // r15
  __int64 v109; // rax
  __int64 v110; // rdx
  __int64 v111; // rcx
  struct _MDEV *v112; // rbx
  __int64 v113; // rcx
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // rax
  __int64 v117; // r8
  __int64 v118; // r9
  char v119; // al
  bool v121[4]; // [rsp+90h] [rbp-80h] BYREF
  unsigned int v122; // [rsp+94h] [rbp-7Ch] BYREF
  char v123; // [rsp+98h] [rbp-78h] BYREF
  char v124; // [rsp+99h] [rbp-77h] BYREF
  char v125; // [rsp+9Ah] [rbp-76h]
  unsigned int v126; // [rsp+9Ch] [rbp-74h]
  unsigned int v127; // [rsp+A0h] [rbp-70h]
  _DWORD *v128; // [rsp+A8h] [rbp-68h]
  int v129; // [rsp+B0h] [rbp-60h] BYREF
  struct _MDEV *v130; // [rsp+B8h] [rbp-58h] BYREF
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v131; // [rsp+C0h] [rbp-50h]
  struct _LUID v132; // [rsp+C8h] [rbp-48h] BYREF
  __int64 v133; // [rsp+D0h] [rbp-40h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v134; // [rsp+D8h] [rbp-38h]
  bool *v135; // [rsp+E0h] [rbp-30h]
  _BYTE *v136; // [rsp+E8h] [rbp-28h]
  __int64 v137; // [rsp+F0h] [rbp-20h]
  _OWORD v138[2]; // [rsp+F8h] [rbp-18h] BYREF
  __int64 v139; // [rsp+118h] [rbp+8h]

  v11 = a11;
  v12 = a5;
  v133 = a7;
  v13 = a4;
  v135 = a8;
  v136 = a9;
  v134 = a10;
  v139 = 0LL;
  v130 = 0LL;
  v129 = 0;
  v121[0] = 0;
  v123 = 0;
  v124 = 0;
  v122 = 0;
  memset(v138, 0, sizeof(v138));
  v127 = a3;
  v131 = a2;
  v126 = a1;
  v128 = a11;
  v125 = 0;
  v137 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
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
      v28 = v127;
      LODWORD(v29) = 49;
      v30 = -1073741790;
      v122 = 49;
      goto LABEL_123;
    }
  }
  v28 = v127;
  v31 = v127 & 0x10000;
  if ( ((v127 & 0x10000) != 0) == (v133 != 0) )
  {
    if ( v31 )
    {
      v13 |= 4u;
      if ( (v127 & 0x20000000) != 0 )
      {
        v13 = a4 | 0x14;
      }
      if ( (v127 & 0x10000000) != 0 )
      {
        v13 |= 0x200u;
      }
    }
    v32 = v126;
    v30 = DrvSetDisplayConfigValidateParams(v126, v131, v127, v13, a6);
    if ( v30 < 0 )
    {
      v11 = v128;
      LODWORD(v29) = 1;
      v122 = 1;
      goto LABEL_124;
    }
    if ( !v31 )
    {
      if ( UserIsConsoleConnection(v34, v33, v35) || (v34 = 2191LL, (v127 & 0x88F) != 0x88F) )
      {
        if ( (v13 & 0xC01) == 0 )
        {
          if ( (unsigned int)DispBrokerGetCurrentMode(v34, v33, v35) == 3 )
          {
            v30 = DispBrokerSetDisplayConfig(v126, v131, v127, v13, v134, a6 != 0);
            if ( v30 >= 0 || (v13 & 0x200) == 0 )
            {
              LODWORD(v29) = 56;
LABEL_39:
              v11 = v128;
              v122 = v29;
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
      if ( v128 )
      {
        LODWORD(v128) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1548);
      }
      if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep__private_IsEnabledDeviceUsageNoInline() )
      {
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v40);
        (*(void (__fastcall **)(_OWORD *))(DxgkWin32kInterface + 808))(v138);
      }
      v42 = v138;
      v128 = v138;
    }
    else
    {
      v42 = v128;
    }
    v43 = v127 & 0x80;
    if ( (v127 & 0x80) != 0 )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v40, v39) + 44468) )
      {
        LODWORD(v29) = 27;
LABEL_53:
        v122 = v29;
        v30 = -1073741823;
        goto LABEL_122;
      }
      v46 = W32GetUserSessionState(v45, v44);
      if ( !(unsigned int)DrvQueryMDEVPowerState(*(_QWORD *)(*(_QWORD *)(v46 + 44480) + 16LL)) )
      {
        LODWORD(v29) = 28;
        goto LABEL_53;
      }
      v48 = 536936448LL;
      if ( (v127 & 0x20010000) == 0x20010000 && v126 == 1 )
      {
        v48 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(536936448LL) + 48);
        v49 = *(unsigned int (**)(void))(v48 + 3744);
        if ( v49 )
        {
          if ( v49() )
          {
            v48 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v48) + 48);
            v50 = *(int (**)(void))(v48 + 4248);
            if ( v50 )
            {
              if ( v50() >= 0 )
              {
                v51 = ReferenceDwmApiPort(v48);
                DwmAsyncNotifyRotationModeChange(v51, 1LL, v52, v53);
                v55 = UserReferenceDwmApiPort(v54);
                UserSessionSwitchLeaveCritWithNonPaged(v57, v56, v58);
                v61 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v59) + 48);
                v62 = *(void (__fastcall **)(__int64, _QWORD))(v61 + 4224);
                if ( v62 )
                {
                  v62(v55, 0LL);
                }
                v63 = W32GetUserSessionState(v61, v60);
                v64 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                        (struct _FAST_ERESOURCE **)v63,
                        1,
                        0,
                        (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
                *(_QWORD *)(v63 + 16) = v64;
                if ( v64 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v64) )
                {
                  DestroySharedUserCritDeferredUnlockList(v63 + 20872, v65, v67);
                  DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v63 + 20928));
                  DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v63 + 20912));
                }
                v125 = 1;
                if ( *(_DWORD *)(W32GetUserSessionState(v66, v65) + 44468) )
                {
                  v29 = 27LL;
LABEL_69:
                  v122 = v29;
                  v30 = -1073741823;
                  goto LABEL_121;
                }
                v70 = W32GetUserSessionState(v69, v68);
                if ( !(unsigned int)DrvQueryMDEVPowerState(*(_QWORD *)(*(_QWORD *)(v70 + 44480) + 16LL)) )
                {
                  v29 = 28LL;
                  goto LABEL_69;
                }
                v28 = v127;
              }
            }
          }
        }
      }
      if ( !(unsigned int)PreAllocateForPrimaryMonitorChange(v48, v47) )
      {
        v29 = 53LL;
        v30 = -1073741823;
        v122 = 53;
        goto LABEL_120;
      }
      SetPointer(0);
      FreeAllSpbs(v72, v71, v73, v74);
      if ( *(_QWORD *)(W32GetUserSessionState(v76, v75) + 44192) )
      {
        StopFade();
      }
      v79 = W32GetUserSessionState(v78, v77);
      bSetDevDragRect(*(_QWORD *)(*(_QWORD *)(v79 + 44480) + 48LL), v80, v81, v82);
    }
    v83 = *(struct _MDEV **)(*(_QWORD *)(W32GetUserSessionState(v40, v39) + 44480) + 16LL);
    if ( v12 )
    {
      v84 = ***(void ****)(v12 + 8);
    }
    else
    {
      v84 = 0LL;
    }
    v85 = DrvSetDisplayConfig(
            v126,
            v131,
            v28,
            v13 | 0x140,
            v84,
            a6,
            v133,
            0LL,
            v83,
            &v130,
            (unsigned int *)&v129,
            &v122,
            v121,
            &v123,
            &v124,
            (__int64)v134,
            v42);
    v30 = v85;
    if ( !v43 )
    {
      v29 = v122;
      goto LABEL_120;
    }
    if ( v85 >= 0 )
    {
      v92 = v128;
    }
    else
    {
      if ( !v123 || v31 || v133 )
      {
        goto LABEL_90;
      }
      v90 = *(struct _MDEV **)(*(_QWORD *)(W32GetUserSessionState(v87, v86) + 44480) + 16LL);
      v91 = v12 ? ***(void ****)(v12 + 8) : 0LL;
      v92 = v128;
      v85 = DrvSetDisplayConfig(
              0,
              0LL,
              0x98Fu,
              0x102u,
              v91,
              0,
              0LL,
              0LL,
              v90,
              &v130,
              0LL,
              0LL,
              v121,
              0LL,
              0LL,
              (__int64)v134,
              v128);
      if ( v85 < 0 )
      {
        goto LABEL_90;
      }
    }
    v30 = v85;
    if ( (v13 & 0x200) != 0 )
    {
      v96 = *(_QWORD *)(W32GetSessionState(v87) + 88);
      v97 = *(_WORD *)(v96 + 1080);
      v99 = *(_QWORD *)(W32GetUserSessionState(v96, v98) + 21056);
      *(_WORD *)(v99 + 6998) = v97;
      v101 = *(_QWORD *)(W32GetUserSessionState(v99, v100) + 21056);
      ++*(_WORD *)(v101 + 7014);
      for ( i = *(_QWORD *)(W32GetUserSessionState(v101, v102) + 37560); i; i = *(_QWORD *)(i + 376) )
      {
        v104 = *(_QWORD *)(W32GetUserSessionState(v104, v103) + 21056);
        *(_WORD *)(i + 272) = *(_WORD *)(v104 + 6998);
      }
      if ( (unsigned int)Feature_FixWin32kStateAfterSessionDpiUpdate__private_IsEnabledDeviceUsageNoInline() && v121[0] )
      {
        v106 = WPP_GLOBAL_Control;
        v107 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
        v108 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v107 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v109 = W32GetUserSessionState(WPP_GLOBAL_Control, v86);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v107,
            v108,
            *(void **)(v109 + 56728),
            4u,
            0xEu,
            0xCu,
            &WPP_3e525dd00cf63770cfed61f95e49d5d7_Traceguids);
        }
        v121[0] = 0;
        v130 = *(struct _MDEV **)(*(_QWORD *)(W32GetUserSessionState(v106, v86) + 44480) + 16LL);
      }
      v28 = v127;
    }
    TrackFullscreenMode(0LL, v86);
    if ( !v121[0] )
    {
      v112 = v130;
      v113 = *(_QWORD *)(W32GetUserSessionState(v111, v110) + 44480);
      *(_QWORD *)(v113 + 16) = v112;
      GreIncrementDisplaySettingsUniqueness(v113);
      PowerDimUndimResend(v115, v114);
      v28 = v127;
      v132.LowPart = (v31 != 0 ? 4 : 0) | (8 * (v124 & 1)) | ((v13 & 0x10 | HIBYTE(v127) & 8) >> 3);
      v30 = xxxResetDisplayDevice(v12, &v132, (__int64)v92);
      if ( v30 < 0 )
      {
        v122 = 36;
      }
      goto LABEL_91;
    }
    if ( (v13 & 4) != 0 )
    {
LABEL_91:
      if ( v12 )
      {
        v95 = *(__int64 **)(v12 + 8);
        if ( (*(_DWORD *)(*v95 + 64) & 1) == 0 )
        {
          xxxInternalInvalidate(v95[3], (__int64)v95, v93, v94);
        }
      }
      SetPointer(1u);
      zzzUpdateCursorImage();
      v29 = v122;
LABEL_120:
      if ( !v125 )
      {
        goto LABEL_122;
      }
LABEL_121:
      v116 = ReferenceDwmApiPort(v29);
      DwmAsyncNotifyRotationModeChange(v116, 0LL, v117, v118);
      LODWORD(v29) = v122;
      v28 = v127;
      goto LABEL_122;
    }
    if ( (unsigned int)SafeDisableMDEV(1LL, v110) )
    {
      SafeEnableMDEV(1LL, v86);
    }
LABEL_90:
    xxxUserResetDisplayDevice(v87, v86, v88, v89);
    goto LABEL_91;
  }
  v30 = -1073741811;
  LODWORD(v29) = 1;
  v122 = 1;
LABEL_122:
  v11 = v128;
LABEL_123:
  v32 = v126;
LABEL_124:
  if ( v135 )
  {
    *v135 = (unsigned int)(v29 - 27) <= 1;
  }
  v119 = v121[0];
  if ( v136 )
  {
    *v136 = v121[0];
  }
  if ( v30 >= 0 && (_DWORD)v29 == 29 )
  {
    v30 = -1073741266;
  }
  LogDiagSDC(v32, (__int64)v131, v28, v30, v129, v29, v137, v119, v11);
  return (unsigned int)v30;
}
