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
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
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
  int v29; // ecx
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
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  __int64 v62; // rbx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // r8
  __int64 v69; // r9
  __int64 v70; // rdx
  __int64 v71; // rcx
  void (__fastcall *v72)(__int64, _QWORD); // rax
  __int64 v73; // rbx
  __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // rdx
  __int64 v79; // rcx
  unsigned int v80; // ecx
  __int64 v81; // rax
  __int64 v82; // rdx
  __int64 v83; // r8
  __int64 v84; // r9
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // r8
  __int64 v88; // r9
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // r8
  __int64 v94; // r9
  __int64 v95; // rax
  __int64 v96; // rdx
  __int64 v97; // r8
  __int64 v98; // r9
  struct _MDEV *v99; // rdx
  void *v100; // rax
  int v101; // eax
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // r8
  __int64 v105; // r9
  struct _MDEV *v106; // rdx
  void *v107; // rax
  _DWORD *v108; // r13
  __int64 *v109; // rdx
  __int64 v110; // r8
  __int64 v111; // r9
  __int64 v112; // rdx
  __int64 v113; // rcx
  __int64 v114; // r8
  __int64 v115; // r9
  __int64 v116; // rcx
  __int16 v117; // bx
  __int64 v118; // rdx
  __int64 v119; // rcx
  __int64 v120; // rdx
  __int64 v121; // rcx
  __int64 v122; // rdx
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 i; // rbx
  WPP_TRACE_CONTROL_BLOCK *v126; // rcx
  char v127; // bl
  char v128; // r15
  __int64 v129; // rax
  __int64 v130; // rcx
  struct _MDEV *v131; // rbx
  __int64 v132; // rcx
  __int64 v133; // rdx
  __int64 v134; // r8
  __int64 v135; // r9
  __int64 v136; // rdx
  __int64 v137; // rcx
  __int64 v138; // rax
  __int64 v139; // r8
  __int64 v140; // r9
  char v141; // al
  bool v143[4]; // [rsp+90h] [rbp-80h] BYREF
  int v144; // [rsp+94h] [rbp-7Ch] BYREF
  char v145; // [rsp+98h] [rbp-78h] BYREF
  char v146; // [rsp+99h] [rbp-77h] BYREF
  char v147; // [rsp+9Ah] [rbp-76h]
  unsigned int v148; // [rsp+9Ch] [rbp-74h]
  unsigned int v149; // [rsp+A0h] [rbp-70h]
  _DWORD *v150; // [rsp+A8h] [rbp-68h]
  int v151; // [rsp+B0h] [rbp-60h] BYREF
  struct _MDEV *v152; // [rsp+B8h] [rbp-58h] BYREF
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v153; // [rsp+C0h] [rbp-50h]
  unsigned int v154; // [rsp+C8h] [rbp-48h] BYREF
  __int64 v155; // [rsp+D0h] [rbp-40h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v156; // [rsp+D8h] [rbp-38h]
  bool *v157; // [rsp+E0h] [rbp-30h]
  _BYTE *v158; // [rsp+E8h] [rbp-28h]
  __int64 v159; // [rsp+F0h] [rbp-20h]
  _OWORD v160[2]; // [rsp+F8h] [rbp-18h] BYREF
  __int64 v161; // [rsp+118h] [rbp+8h]

  v11 = a11;
  v12 = a5;
  v155 = a7;
  v13 = a4;
  v157 = a8;
  v158 = a9;
  v156 = a10;
  v161 = 0LL;
  v152 = 0LL;
  v151 = 0;
  v143[0] = 0;
  v145 = 0;
  v146 = 0;
  v144 = 0;
  memset(v160, 0, sizeof(v160));
  v149 = a3;
  v153 = a2;
  v148 = a1;
  v150 = a11;
  v147 = 0;
  v159 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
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
      v28 = v149;
      v29 = 49;
      v30 = -1073741790;
      v144 = 49;
      goto LABEL_123;
    }
  }
  v28 = v149;
  v31 = v149 & 0x10000;
  if ( ((v149 & 0x10000) != 0) == (v155 != 0) )
  {
    if ( v31 )
    {
      v13 |= 4u;
      if ( (v149 & 0x20000000) != 0 )
      {
        v13 = a4 | 0x14;
      }
      if ( (v149 & 0x10000000) != 0 )
      {
        v13 |= 0x200u;
      }
    }
    v32 = v148;
    v30 = DrvSetDisplayConfigValidateParams(v148, v153, v149, v13, a6);
    if ( v30 < 0 )
    {
      v11 = v150;
      v29 = 1;
      v144 = 1;
      goto LABEL_124;
    }
    if ( !v31 )
    {
      if ( UserIsConsoleConnection(v34, v33, v35) || (v34 = 2191LL, (v149 & 0x88F) != 0x88F) )
      {
        if ( (v13 & 0xC01) == 0 )
        {
          if ( (unsigned int)DispBrokerGetCurrentMode(v34, v33, v35) == 3 )
          {
            v30 = DispBrokerSetDisplayConfig(v148, v153, v149, v13, v156, a6 != 0);
            if ( v30 >= 0 || (v13 & 0x200) == 0 )
            {
              v29 = 56;
LABEL_39:
              v11 = v150;
              v144 = v29;
              goto LABEL_124;
            }
          }
          else if ( (unsigned int)DispBrokerGetCurrentMode(v37, v36, v38) == 2 )
          {
            v29 = 55;
            v30 = -1073741790;
            goto LABEL_39;
          }
        }
      }
    }
    if ( UserIsConsoleConnection(v34, v33, v35) && v31 )
    {
      if ( v150 )
      {
        LODWORD(v150) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1548);
      }
      if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
      {
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v40);
        (*(void (__fastcall **)(_OWORD *))(DxgkWin32kInterface + 808))(v160);
      }
      v42 = v160;
      v150 = v160;
    }
    else
    {
      v42 = v150;
    }
    v43 = v149 & 0x80;
    if ( (v149 & 0x80) != 0 )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v40, v39) + 44468) )
      {
        v29 = 27;
LABEL_53:
        v144 = v29;
        v30 = -1073741823;
        goto LABEL_122;
      }
      v46 = W32GetUserSessionState(v45, v44);
      if ( !(unsigned int)DrvQueryMDEVPowerState(*(_QWORD *)(*(_QWORD *)(v46 + 44480) + 16LL)) )
      {
        v29 = 28;
        goto LABEL_53;
      }
      v50 = 536936448LL;
      if ( (v149 & 0x20010000) == 0x20010000 && v148 == 1 )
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
                v55 = ReferenceDwmApiPort();
                DwmAsyncNotifyRotationModeChange(v55, 1LL, v56, v57);
                v62 = UserReferenceDwmApiPort(v59, v58, v60, v61);
                UserSessionSwitchLeaveCritWithNonPaged(v64, v63, v65);
                v71 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v67, v66, v68, v69) + 48);
                v72 = *(void (__fastcall **)(__int64, _QWORD))(v71 + 4224);
                if ( v72 )
                {
                  v72(v62, 0LL);
                }
                v73 = W32GetUserSessionState(v71, v70);
                v74 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                        (struct _FAST_ERESOURCE **)v73,
                        1,
                        0,
                        (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
                *(_QWORD *)(v73 + 16) = v74;
                if ( v74 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v74) )
                {
                  DestroySharedUserCritDeferredUnlockList(v73 + 20872, v75, v77);
                  DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v73 + 20928));
                  DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v73 + 20912));
                }
                v147 = 1;
                if ( *(_DWORD *)(W32GetUserSessionState(v76, v75) + 44468) )
                {
                  v80 = 27;
LABEL_69:
                  v144 = v80;
                  v30 = -1073741823;
                  goto LABEL_121;
                }
                v81 = W32GetUserSessionState(v79, v78);
                if ( !(unsigned int)DrvQueryMDEVPowerState(*(_QWORD *)(*(_QWORD *)(v81 + 44480) + 16LL)) )
                {
                  v80 = 28;
                  goto LABEL_69;
                }
                v28 = v149;
              }
            }
          }
        }
      }
      if ( !(unsigned int)PreAllocateForPrimaryMonitorChange(v50, v47) )
      {
        v29 = 53;
        v30 = -1073741823;
        v144 = 53;
        goto LABEL_120;
      }
      SetPointer(0LL, v82, v83, v84);
      FreeAllSpbs(v86, v85, v87, v88);
      if ( *(_QWORD *)(W32GetUserSessionState(v90, v89) + 44192) )
      {
        StopFade(v92, v91, v93, v94);
      }
      v95 = W32GetUserSessionState(v92, v91);
      bSetDevDragRect(*(_QWORD *)(*(_QWORD *)(v95 + 44480) + 48LL), v96, v97, v98);
    }
    v99 = *(struct _MDEV **)(*(_QWORD *)(W32GetUserSessionState(v40, v39) + 44480) + 16LL);
    if ( v12 )
    {
      v100 = ***(void ****)(v12 + 8);
    }
    else
    {
      v100 = 0LL;
    }
    v101 = DrvSetDisplayConfig(
             v148,
             v153,
             v28,
             v13 | 0x140,
             v100,
             a6,
             v155,
             0LL,
             v99,
             &v152,
             (unsigned int *)&v151,
             (unsigned int *)&v144,
             v143,
             &v145,
             &v146,
             (__int64)v156,
             v42);
    v30 = v101;
    if ( !v43 )
    {
      v29 = v144;
      goto LABEL_120;
    }
    if ( v101 >= 0 )
    {
      v108 = v150;
    }
    else
    {
      if ( !v145 || v31 || v155 )
      {
        goto LABEL_90;
      }
      v106 = *(struct _MDEV **)(*(_QWORD *)(W32GetUserSessionState(v103, v102) + 44480) + 16LL);
      v107 = v12 ? ***(void ****)(v12 + 8) : 0LL;
      v108 = v150;
      v101 = DrvSetDisplayConfig(
               0,
               0LL,
               2447LL,
               258LL,
               v107,
               0,
               0LL,
               0LL,
               v106,
               &v152,
               0LL,
               0LL,
               v143,
               0LL,
               0LL,
               (__int64)v156,
               v150);
      if ( v101 < 0 )
      {
        goto LABEL_90;
      }
    }
    v30 = v101;
    if ( (v13 & 0x200) != 0 )
    {
      v116 = *(_QWORD *)(W32GetSessionState(v103, v102, v104, v105) + 88);
      v117 = *(_WORD *)(v116 + 1080);
      v119 = *(_QWORD *)(W32GetUserSessionState(v116, v118) + 21056);
      *(_WORD *)(v119 + 6998) = v117;
      v121 = *(_QWORD *)(W32GetUserSessionState(v119, v120) + 21056);
      ++*(_WORD *)(v121 + 7014);
      for ( i = *(_QWORD *)(W32GetUserSessionState(v121, v122) + 37560); i; i = *(_QWORD *)(i + 376) )
      {
        v124 = *(_QWORD *)(W32GetUserSessionState(v124, v123) + 21056);
        *(_WORD *)(i + 272) = *(_WORD *)(v124 + 6998);
      }
      if ( (unsigned int)Feature_FixWin32kStateAfterSessionDpiUpdate__private_IsEnabledDeviceUsageNoInline() && v143[0] )
      {
        v126 = WPP_GLOBAL_Control;
        v127 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
        v128 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v127 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v129 = W32GetUserSessionState(WPP_GLOBAL_Control, v102);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v127,
            v128,
            *(void **)(v129 + 56728),
            4u,
            0xEu,
            0xCu,
            &WPP_3e525dd00cf63770cfed61f95e49d5d7_Traceguids);
        }
        v143[0] = 0;
        v152 = *(struct _MDEV **)(*(_QWORD *)(W32GetUserSessionState(v126, v102) + 44480) + 16LL);
      }
      v28 = v149;
    }
    TrackFullscreenMode(0LL, v102);
    if ( !v143[0] )
    {
      v131 = v152;
      v132 = *(_QWORD *)(W32GetUserSessionState(v130, v109) + 44480);
      *(_QWORD *)(v132 + 16) = v131;
      GreIncrementDisplaySettingsUniqueness(v132, v133, v134, v135);
      PowerDimUndimResend(v137, v136);
      v28 = v149;
      v154 = (v31 != 0 ? 4 : 0) | (8 * (v146 & 1)) | ((v13 & 0x10 | HIBYTE(v149) & 8) >> 3);
      v30 = xxxResetDisplayDevice(v12, (int *)&v154, (__int64)v108);
      if ( v30 < 0 )
      {
        v144 = 36;
      }
      goto LABEL_91;
    }
    if ( (v13 & 4) != 0 )
    {
LABEL_91:
      if ( v12 )
      {
        v109 = *(__int64 **)(v12 + 8);
        if ( (*(_DWORD *)(*v109 + 64) & 1) == 0 )
        {
          xxxInternalInvalidate(v109[3], (__int64)v109, v110, v111);
        }
      }
      SetPointer(1LL, (__int64)v109, v110, v111);
      zzzUpdateCursorImage(v113, v112, v114, v115);
      v29 = v144;
LABEL_120:
      if ( !v147 )
      {
        goto LABEL_122;
      }
LABEL_121:
      v138 = ReferenceDwmApiPort();
      DwmAsyncNotifyRotationModeChange(v138, 0LL, v139, v140);
      v29 = v144;
      v28 = v149;
      goto LABEL_122;
    }
    if ( (unsigned int)SafeDisableMDEV(1LL, (__int64)v109) )
    {
      SafeEnableMDEV(1LL, v102);
    }
LABEL_90:
    xxxUserResetDisplayDevice(v103, v102, v104, v105);
    goto LABEL_91;
  }
  v30 = -1073741811;
  v29 = 1;
  v144 = 1;
LABEL_122:
  v11 = v150;
LABEL_123:
  v32 = v148;
LABEL_124:
  if ( v157 )
  {
    *v157 = (unsigned int)(v29 - 27) <= 1;
  }
  v141 = v143[0];
  if ( v158 )
  {
    *v158 = v143[0];
  }
  if ( v30 >= 0 && v29 == 29 )
  {
    v30 = -1073741266;
  }
  LogDiagSDC(v32, (__int64)v153, v28, v30, v151, v29, v159, v141, v11);
  return (unsigned int)v30;
}
