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
  __int64 v48; // rcx
  unsigned int (*v49)(void); // rax
  int (*v50)(void); // rax
  __int64 v51; // rax
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // rbx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rcx
  void (__fastcall *v66)(__int64, _QWORD); // rax
  __int64 v67; // rbx
  __int64 v68; // rax
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // r8
  __int64 v72; // rdx
  __int64 v73; // rcx
  unsigned int v74; // ecx
  __int64 v75; // rax
  __int64 v76; // rdx
  __int64 v77; // r8
  __int64 v78; // r9
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // r8
  __int64 v82; // r9
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // r8
  __int64 v88; // r9
  __int64 v89; // rax
  __int64 v90; // rdx
  __int64 v91; // r8
  __int64 v92; // r9
  struct _MDEV *v93; // rdx
  void *v94; // rax
  int v95; // eax
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // r8
  __int64 v99; // r9
  struct _MDEV *v100; // rdx
  void *v101; // rax
  _DWORD *v102; // r13
  __int64 *v103; // rdx
  __int64 v104; // r8
  __int64 v105; // r9
  __int64 v106; // rdx
  __int64 v107; // rcx
  __int64 v108; // r8
  __int64 v109; // r9
  __int64 v110; // rcx
  __int16 v111; // bx
  __int64 v112; // rdx
  __int64 v113; // rcx
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // rdx
  __int64 v117; // rdx
  __int64 v118; // rcx
  __int64 i; // rbx
  WPP_TRACE_CONTROL_BLOCK *v120; // rcx
  char v121; // bl
  char v122; // r15
  __int64 v123; // rax
  __int64 v124; // rcx
  struct _MDEV *v125; // rbx
  __int64 v126; // rcx
  __int64 v127; // rdx
  __int64 v128; // r8
  __int64 v129; // r9
  __int64 v130; // rdx
  __int64 v131; // rcx
  __int64 v132; // rax
  __int64 v133; // r8
  __int64 v134; // r9
  char v135; // al
  bool v137[4]; // [rsp+90h] [rbp-80h] BYREF
  int v138; // [rsp+94h] [rbp-7Ch] BYREF
  char v139; // [rsp+98h] [rbp-78h] BYREF
  char v140; // [rsp+99h] [rbp-77h] BYREF
  char v141; // [rsp+9Ah] [rbp-76h]
  unsigned int v142; // [rsp+9Ch] [rbp-74h]
  unsigned int v143; // [rsp+A0h] [rbp-70h]
  _DWORD *v144; // [rsp+A8h] [rbp-68h]
  int v145; // [rsp+B0h] [rbp-60h] BYREF
  struct _MDEV *v146; // [rsp+B8h] [rbp-58h] BYREF
  struct DISPLAYCONFIG_PATH_INFO_INTERNAL *v147; // [rsp+C0h] [rbp-50h]
  struct _LUID v148; // [rsp+C8h] [rbp-48h] BYREF
  __int64 v149; // [rsp+D0h] [rbp-40h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v150; // [rsp+D8h] [rbp-38h]
  bool *v151; // [rsp+E0h] [rbp-30h]
  _BYTE *v152; // [rsp+E8h] [rbp-28h]
  __int64 v153; // [rsp+F0h] [rbp-20h]
  _OWORD v154[2]; // [rsp+F8h] [rbp-18h] BYREF
  __int64 v155; // [rsp+118h] [rbp+8h]

  v11 = a11;
  v12 = a5;
  v149 = a7;
  v13 = a4;
  v151 = a8;
  v152 = a9;
  v150 = a10;
  v155 = 0LL;
  v146 = 0LL;
  v145 = 0;
  v137[0] = 0;
  v139 = 0;
  v140 = 0;
  v138 = 0;
  memset(v154, 0, sizeof(v154));
  v143 = a3;
  v147 = a2;
  v142 = a1;
  v144 = a11;
  v141 = 0;
  v153 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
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
      v28 = v143;
      v29 = 49;
      v30 = -1073741790;
      v138 = 49;
      goto LABEL_123;
    }
  }
  v28 = v143;
  v31 = v143 & 0x10000;
  if ( ((v143 & 0x10000) != 0) == (v149 != 0) )
  {
    if ( v31 )
    {
      v13 |= 4u;
      if ( (v143 & 0x20000000) != 0 )
      {
        v13 = a4 | 0x14;
      }
      if ( (v143 & 0x10000000) != 0 )
      {
        v13 |= 0x200u;
      }
    }
    v32 = v142;
    v30 = DrvSetDisplayConfigValidateParams(v142, v147, v143, v13, a6);
    if ( v30 < 0 )
    {
      v11 = v144;
      v29 = 1;
      v138 = 1;
      goto LABEL_124;
    }
    if ( !v31 )
    {
      if ( UserIsConsoleConnection(v34, v33, v35) || (v34 = 2191LL, (v143 & 0x88F) != 0x88F) )
      {
        if ( (v13 & 0xC01) == 0 )
        {
          if ( (unsigned int)DispBrokerGetCurrentMode(v34, v33, v35) == 3 )
          {
            v30 = DispBrokerSetDisplayConfig(v142, v147, v143, v13, v150, a6 != 0);
            if ( v30 >= 0 || (v13 & 0x200) == 0 )
            {
              v29 = 56;
LABEL_39:
              v11 = v144;
              v138 = v29;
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
      if ( v144 )
      {
        LODWORD(v144) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1548);
      }
      if ( !(unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() )
      {
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v40);
        (*(void (__fastcall **)(_OWORD *))(DxgkWin32kInterface + 808))(v154);
      }
      v42 = v154;
      v144 = v154;
    }
    else
    {
      v42 = v144;
    }
    v43 = v143 & 0x80;
    if ( (v143 & 0x80) != 0 )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v40, v39) + 44468) )
      {
        v29 = 27;
LABEL_53:
        v138 = v29;
        v30 = -1073741823;
        goto LABEL_122;
      }
      v46 = W32GetUserSessionState(v45, v44);
      if ( !(unsigned int)DrvQueryMDEVPowerState(*(_QWORD *)(*(_QWORD *)(v46 + 44480) + 16LL)) )
      {
        v29 = 28;
        goto LABEL_53;
      }
      v48 = 536936448LL;
      if ( (v143 & 0x20010000) == 0x20010000 && v142 == 1 )
      {
        v48 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(536936448LL, v47) + 48);
        v49 = *(unsigned int (**)(void))(v48 + 3744);
        if ( v49 )
        {
          if ( v49() )
          {
            v48 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v48, v47) + 48);
            v50 = *(int (**)(void))(v48 + 4248);
            if ( v50 )
            {
              if ( v50() >= 0 )
              {
                v51 = ReferenceDwmApiPort();
                DwmAsyncNotifyRotationModeChange(v51, 1LL, v52, v53);
                v58 = UserReferenceDwmApiPort(v55, v54, v56, v57);
                UserSessionSwitchLeaveCritWithNonPaged(v60, v59, v61);
                v65 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v63, v62) + 48);
                v66 = *(void (__fastcall **)(__int64, _QWORD))(v65 + 4224);
                if ( v66 )
                {
                  v66(v58, 0LL);
                }
                v67 = W32GetUserSessionState(v65, v64);
                v68 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
                        (struct _FAST_ERESOURCE **)v67,
                        1,
                        0,
                        (void (__fastcall *)(struct _FAST_ERESOURCE *, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
                *(_QWORD *)(v67 + 16) = v68;
                if ( v68 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v68) )
                {
                  DestroySharedUserCritDeferredUnlockList(v67 + 20872, v69, v71);
                  DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v67 + 20928));
                  DestroyDeferredUnlockObjectAssignmentList((_QWORD *)(v67 + 20912));
                }
                v141 = 1;
                if ( *(_DWORD *)(W32GetUserSessionState(v70, v69) + 44468) )
                {
                  v74 = 27;
LABEL_69:
                  v138 = v74;
                  v30 = -1073741823;
                  goto LABEL_121;
                }
                v75 = W32GetUserSessionState(v73, v72);
                if ( !(unsigned int)DrvQueryMDEVPowerState(*(_QWORD *)(*(_QWORD *)(v75 + 44480) + 16LL)) )
                {
                  v74 = 28;
                  goto LABEL_69;
                }
                v28 = v143;
              }
            }
          }
        }
      }
      if ( !(unsigned int)PreAllocateForPrimaryMonitorChange(v48, v47) )
      {
        v29 = 53;
        v30 = -1073741823;
        v138 = 53;
        goto LABEL_120;
      }
      SetPointer(0LL, v76, v77, v78);
      FreeAllSpbs(v80, v79, v81, v82);
      if ( *(_QWORD *)(W32GetUserSessionState(v84, v83) + 44192) )
      {
        StopFade(v86, v85, v87, v88);
      }
      v89 = W32GetUserSessionState(v86, v85);
      bSetDevDragRect(*(_QWORD *)(*(_QWORD *)(v89 + 44480) + 48LL), v90, v91, v92);
    }
    v93 = *(struct _MDEV **)(*(_QWORD *)(W32GetUserSessionState(v40, v39) + 44480) + 16LL);
    if ( v12 )
    {
      v94 = ***(void ****)(v12 + 8);
    }
    else
    {
      v94 = 0LL;
    }
    v95 = DrvSetDisplayConfig(
            v142,
            v147,
            v28,
            v13 | 0x140,
            v94,
            a6,
            v149,
            0LL,
            v93,
            &v146,
            (unsigned int *)&v145,
            (unsigned int *)&v138,
            v137,
            &v139,
            &v140,
            (__int64)v150,
            v42);
    v30 = v95;
    if ( !v43 )
    {
      v29 = v138;
      goto LABEL_120;
    }
    if ( v95 >= 0 )
    {
      v102 = v144;
    }
    else
    {
      if ( !v139 || v31 || v149 )
      {
        goto LABEL_90;
      }
      v100 = *(struct _MDEV **)(*(_QWORD *)(W32GetUserSessionState(v97, v96) + 44480) + 16LL);
      v101 = v12 ? ***(void ****)(v12 + 8) : 0LL;
      v102 = v144;
      v95 = DrvSetDisplayConfig(
              0,
              0LL,
              2447LL,
              258LL,
              v101,
              0,
              0LL,
              0LL,
              v100,
              &v146,
              0LL,
              0LL,
              v137,
              0LL,
              0LL,
              (__int64)v150,
              v144);
      if ( v95 < 0 )
      {
        goto LABEL_90;
      }
    }
    v30 = v95;
    if ( (v13 & 0x200) != 0 )
    {
      v110 = *(_QWORD *)(W32GetSessionState(v97, v96, v98, v99) + 88);
      v111 = *(_WORD *)(v110 + 1080);
      v113 = *(_QWORD *)(W32GetUserSessionState(v110, v112) + 21056);
      *(_WORD *)(v113 + 6998) = v111;
      v115 = *(_QWORD *)(W32GetUserSessionState(v113, v114) + 21056);
      ++*(_WORD *)(v115 + 7014);
      for ( i = *(_QWORD *)(W32GetUserSessionState(v115, v116) + 37560); i; i = *(_QWORD *)(i + 376) )
      {
        v118 = *(_QWORD *)(W32GetUserSessionState(v118, v117) + 21056);
        *(_WORD *)(i + 272) = *(_WORD *)(v118 + 6998);
      }
      if ( (unsigned int)Feature_FixWin32kStateAfterSessionDpiUpdate__private_IsEnabledDeviceUsageNoInline() && v137[0] )
      {
        v120 = WPP_GLOBAL_Control;
        v121 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
        v122 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v121 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v123 = W32GetUserSessionState(WPP_GLOBAL_Control, v96);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v121,
            v122,
            *(void **)(v123 + 56728),
            4u,
            0xEu,
            0xCu,
            &WPP_3e525dd00cf63770cfed61f95e49d5d7_Traceguids);
        }
        v137[0] = 0;
        v146 = *(struct _MDEV **)(*(_QWORD *)(W32GetUserSessionState(v120, v96) + 44480) + 16LL);
      }
      v28 = v143;
    }
    TrackFullscreenMode(0LL, v96);
    if ( !v137[0] )
    {
      v125 = v146;
      v126 = *(_QWORD *)(W32GetUserSessionState(v124, v103) + 44480);
      *(_QWORD *)(v126 + 16) = v125;
      GreIncrementDisplaySettingsUniqueness(v126, v127, v128, v129);
      PowerDimUndimResend(v131, v130);
      v28 = v143;
      v148.LowPart = (v31 != 0 ? 4 : 0) | (8 * (v140 & 1)) | ((v13 & 0x10 | HIBYTE(v143) & 8) >> 3);
      v30 = xxxResetDisplayDevice(v12, &v148, (__int64)v102);
      if ( v30 < 0 )
      {
        v138 = 36;
      }
      goto LABEL_91;
    }
    if ( (v13 & 4) != 0 )
    {
LABEL_91:
      if ( v12 )
      {
        v103 = *(__int64 **)(v12 + 8);
        if ( (*(_DWORD *)(*v103 + 64) & 1) == 0 )
        {
          xxxInternalInvalidate(v103[3], (__int64)v103, v104, v105);
        }
      }
      SetPointer(1LL, (__int64)v103, v104, v105);
      zzzUpdateCursorImage(v107, v106, v108, v109);
      v29 = v138;
LABEL_120:
      if ( !v141 )
      {
        goto LABEL_122;
      }
LABEL_121:
      v132 = ReferenceDwmApiPort();
      DwmAsyncNotifyRotationModeChange(v132, 0LL, v133, v134);
      v29 = v138;
      v28 = v143;
      goto LABEL_122;
    }
    if ( (unsigned int)SafeDisableMDEV(1LL, (__int64)v103) )
    {
      SafeEnableMDEV(1LL, v96);
    }
LABEL_90:
    xxxUserResetDisplayDevice(v97, v96, v98, v99);
    goto LABEL_91;
  }
  v30 = -1073741811;
  v29 = 1;
  v138 = 1;
LABEL_122:
  v11 = v144;
LABEL_123:
  v32 = v142;
LABEL_124:
  if ( v151 )
  {
    *v151 = (unsigned int)(v29 - 27) <= 1;
  }
  v135 = v137[0];
  if ( v152 )
  {
    *v152 = v137[0];
  }
  if ( v30 >= 0 && v29 == 29 )
  {
    v30 = -1073741266;
  }
  LogDiagSDC(v32, (__int64)v147, v28, v30, v145, v29, v153, v135, v11);
  return (unsigned int)v30;
}
