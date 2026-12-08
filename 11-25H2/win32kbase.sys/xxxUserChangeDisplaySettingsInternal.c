/*
 * XREFs of ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     xxxUserChangeDisplaySettings
 * Callees:
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ?DispBrokerChangeDisplaySettings@@YAJU_LUID@@IPEAU_devicemodeW@@IPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@_NAEAW4_DXGK_DIAG_CDS_STAGE@@@Z
 *     ?PreAllocateForPrimaryMonitorChange@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?TrackFullscreenMode@@YAXH@Z
 *     _guard_dispatch_icall
 *     bSetDevDragRect
 *     DispBrokerGetCurrentMode
 *     DrvChangeDisplaySettings
 *     DrvChangeDisplaySettingsPreValidate
 *     DrvGetAdapterInfoFromGraphicsDevice
 *     DrvQueryMDEVPowerState
 *     DrvSetDisplayConfig
 *     DrvSetPruneFlag
 *     DrvSetVideoParameters
 *     Feature_LogCDSDiagBeforeBroadcast__private_IsEnabledDeviceUsageNoInline
 *     FreeAllSpbs
 *     GreIncrementDisplaySettingsUniqueness
 *     IsRemoteConnection
 *     IszzzUpdateCursorImageSupported
 *     LogDiagCDS
 *     McTemplateK0_EtwWriteTransfer
 *     PopAndFreeW32ThreadLock
 *     PowerDimUndimResend
 *     SafeDisableMDEV
 *     SafeEnableMDEV
 *     SetPointer
 *     StopFade
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     xxxInternalInvalidate
 *     xxxResetDisplayDevice
 *     xxxUserResetDisplayDevice
 *     zzzUpdateCursorImage
 */

__int64 __fastcall xxxUserChangeDisplaySettingsInternal(
        struct _UNICODE_STRING *a1,
        struct _devicemodeW *a2,
        struct tagDESKTOP *a3,
        unsigned int a4,
        _OWORD *a5,
        enum _MODE a6,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a7)
{
  WPP_TRACE_CONTROL_BLOCK **v8; // rdx
  char v9; // si
  char v10; // bl
  char v11; // di
  __int64 UserSessionState; // rax
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  char v14; // bl
  char v15; // di
  __int64 v16; // rax
  char v17; // bl
  char v18; // di
  __int64 v19; // rax
  char v20; // bl
  char v21; // di
  __int64 v22; // rax
  char v23; // bl
  char v24; // di
  __int64 v25; // rax
  char v26; // bl
  char v27; // di
  __int64 v28; // rax
  char v29; // bl
  char v30; // di
  __int64 v31; // rax
  char v32; // bl
  char v33; // di
  __int64 v34; // rax
  char v35; // bl
  char v36; // di
  __int64 v37; // rax
  char v38; // bl
  char v39; // di
  __int64 v40; // rax
  char v41; // bl
  char v42; // di
  __int64 v43; // rax
  char v44; // bl
  char v45; // di
  __int64 v46; // rax
  char v47; // bl
  char v48; // di
  __int64 v49; // rax
  char v50; // bl
  char v51; // di
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // rax
  int v56; // ebx
  __int64 v58; // rdx
  __int64 v59; // rax
  int v60; // eax
  __int64 v61; // rbx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 v66; // rdx
  __int64 v67; // r8
  __int64 v68; // r9
  struct tagDESKTOP *v69; // rdi
  __int64 v70; // rbx
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // r8
  __int64 v74; // r9
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // r9
  __int64 v79; // rax
  bool v80; // cf
  __int64 v81; // rcx
  int v82; // ebx
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // r8
  __int64 v86; // rax
  enum _MODE v87; // r13d
  __int64 v88; // rdx
  int v89; // edi
  ULONG TimeIncrement; // eax
  struct _LUID v91; // rcx
  __int64 v92; // r14
  __int64 v93; // rdx
  __int64 v94; // r15
  __int64 v95; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v97; // rdx
  __int64 v98; // rcx
  int v99; // r12d
  int (*v100)(void); // rax
  __int64 v101; // rdx
  __int64 v102; // rcx
  void (__fastcall *v103)(struct tagDESKTOP *, _QWORD, _QWORD, _QWORD); // rax
  __int64 v104; // rdx
  __int64 v105; // rcx
  struct _UNICODE_STRING *v106; // rbx
  __int64 v107; // rax
  int v108; // r14d
  __int64 v109; // rdx
  __int64 v110; // r8
  __int64 v111; // r9
  __int64 v112; // rdx
  __int64 v113; // rcx
  int (*Next)(void); // rax
  __int64 v115; // r8
  __int64 v116; // r9
  __int64 v117; // rdx
  __int64 v118; // rcx
  int (*v119)(void); // rax
  __int64 v120; // r8
  __int64 v121; // r9
  __int64 v122; // rcx
  int (*v123)(void); // rax
  __int64 v124; // rdx
  __int64 v125; // rax
  __int64 v126; // rdx
  __int64 v127; // r8
  __int64 v128; // r9
  unsigned int v129; // edi
  __int64 v130; // rdx
  void **v131; // rcx
  char *v132; // r13
  void ***v133; // rax
  void *v134; // r15
  __int64 v135; // rax
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v136; // r12
  __int64 v137; // r8
  __int64 v138; // r9
  __int64 v139; // rdx
  __int64 v140; // rcx
  __int64 v141; // r8
  __int64 v142; // r9
  unsigned int v143; // r14d
  char *v144; // rbx
  __int64 v145; // rdx
  __int64 v146; // rcx
  __int64 v147; // rcx
  __int64 v148; // rdx
  __int64 v149; // r8
  __int64 v150; // r9
  __int64 v151; // rdx
  __int64 v152; // rcx
  __int64 v153; // rcx
  struct _MDEV *v154; // rdx
  void *v155; // rax
  __int64 v156; // rcx
  char *v157; // rbx
  __int64 v158; // rcx
  __int64 v159; // rdx
  __int64 v160; // r8
  __int64 v161; // r9
  __int64 *v162; // rcx
  __int64 v163; // rdx
  __int64 v164; // rcx
  __int64 v165; // r8
  __int64 v166; // r9
  __int64 v167; // r8
  __int64 v168; // r9
  __int64 v169; // rax
  char v170; // bl
  __int64 v171; // rax
  char v172; // [rsp+28h] [rbp-C1h]
  __int64 v173; // [rsp+48h] [rbp-A1h]
  int v174; // [rsp+48h] [rbp-A1h]
  bool v175; // [rsp+98h] [rbp-51h] BYREF
  unsigned int v176[2]; // [rsp+9Ch] [rbp-4Dh] BYREF
  unsigned int v177; // [rsp+A4h] [rbp-45h]
  unsigned int v178; // [rsp+A8h] [rbp-41h] BYREF
  struct _LUID v179; // [rsp+B0h] [rbp-39h] BYREF
  __int64 v180; // [rsp+B8h] [rbp-31h] BYREF
  char *v181; // [rsp+C0h] [rbp-29h] BYREF
  _QWORD v182[12]; // [rsp+C8h] [rbp-21h] BYREF
  char v186; // [rsp+150h] [rbp+67h] BYREF

  v181 = 0LL;
  v186 = 0;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer((__int64)a1, &ChangeDisplayModeStart, 0LL);
  }
  v8 = &WPP_GLOBAL_Control;
  v9 = 1;
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
     && WPP_GLOBAL_Control->Level >= 4u;
  v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      *(void **)(UserSessionState + 56728),
      4u,
      0xEu,
      0xDu,
      &WPP_3e525dd00cf63770cfed61f95e49d5d7_Traceguids);
    v8 = &WPP_GLOBAL_Control;
  }
  v13 = WPP_GLOBAL_Control;
  v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
     && WPP_GLOBAL_Control->Level >= 4u;
  v15 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v16 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      *(void **)(v16 + 56728),
      4u,
      0xEu,
      0xEu,
      &WPP_3e525dd00cf63770cfed61f95e49d5d7_Traceguids);
    v8 = &WPP_GLOBAL_Control;
  }
  LODWORD(v180) = a4 & 1;
  if ( (a4 & 1) != 0 )
  {
    v13 = WPP_GLOBAL_Control;
    v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v18 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(v19 + 56728),
        4u,
        0xEu,
        0xFu,
        &WPP_3e525dd00cf63770cfed61f95e49d5d7_Traceguids);
      v8 = &WPP_GLOBAL_Control;
    }
  }
  if ( (a4 & 2) != 0 )
  {
    v13 = WPP_GLOBAL_Control;
    v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v22 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        v21,
        *(void **)(v22 + 56728),
        4u,
        0xEu,
        0x10u,
        &WPP_3e525dd00cf63770cfed61f95e49d5d7_Traceguids);
      v8 = &WPP_GLOBAL_Control;
    }
  }
  v176[1] = a4 & 4;
  if ( (a4 & 4) != 0 )
  {
    v13 = WPP_GLOBAL_Control;
    v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v23,
        v24,
        *(void **)(v25 + 56728),
        4u,
        0xEu,
        0x11u,
        &WPP_3e525dd00cf63770cfed61f95e49d5d7_Traceguids);
      v8 = &WPP_GLOBAL_Control;
    }
  }
  if ( (a4 & 8) != 0 )
  {
    v13 = WPP_GLOBAL_Control;
    v26 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v27 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v28 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v26,
        v27,
        *(void **)(v28 + 56728),
        4u,
        0xEu,
        0x12u,
        &WPP_3e525dd00cf63770cfed61f95e49d5d7_Traceguids);
      v8 = &WPP_GLOBAL_Control;
    }
  }
  if ( (a4 & 0x10) != 0 )
  {
    v13 = WPP_GLOBAL_Control;
    v29 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v31 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v29,
        v30,
        *(void **)(v31 + 56728),
        4u,
        0xEu,
        0x13u,
        &WPP_3e525dd00cf63770cfed61f95e49d5d7_Traceguids);
      v8 = &WPP_GLOBAL_Control;
    }
  }
  v179.LowPart = a4 & 0x40000000;
  if ( (a4 & 0x40000000) != 0 )
  {
    v13 = WPP_GLOBAL_Control;
    v32 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v33 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v32 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v34 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v32,
        v33,
        *(void **)(v34 + 56728),
        4u,
        0xEu,
        0x14u,
        &WPP_3e525dd00cf63770cfed61f95e49d5d7_Traceguids);
      v8 = &WPP_GLOBAL_Control;
    }
  }
  v176[0] = a4 & 0x20000000;
  if ( (a4 & 0x20000000) != 0 )
  {
    v13 = WPP_GLOBAL_Control;
    v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v37 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v35,
        v36,
        *(void **)(v37 + 56728),
        4u,
        0xEu,
        0x15u,
        &WPP_3e525dd00cf63770cfed61f95e49d5d7_Traceguids);
      v8 = &WPP_GLOBAL_Control;
    }
  }
  v178 = a4 & 0x10000000;
  if ( (a4 & 0x10000000) != 0 )
  {
    v13 = WPP_GLOBAL_Control;
    v38 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v39 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v38 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v40 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v38,
        v39,
        *(void **)(v40 + 56728),
        4u,
        0xEu,
        0x16u,
        &WPP_3e525dd00cf63770cfed61f95e49d5d7_Traceguids);
      v8 = &WPP_GLOBAL_Control;
    }
  }
  v177 = a4 & 0x20;
  if ( (a4 & 0x20) != 0 )
  {
    v13 = WPP_GLOBAL_Control;
    v41 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v42 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v43 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v41,
        v42,
        *(void **)(v43 + 56728),
        4u,
        0xEu,
        0x17u,
        &WPP_3e525dd00cf63770cfed61f95e49d5d7_Traceguids);
      v8 = &WPP_GLOBAL_Control;
    }
  }
  if ( (a4 & 0x100) != 0 )
  {
    v13 = WPP_GLOBAL_Control;
    v44 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xDu)
       && WPP_GLOBAL_Control->Level >= 4u;
    v45 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v44 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v46 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v44,
        v45,
        *(void **)(v46 + 56728),
        4u,
        0xEu,
        0x18u,
        &WPP_3e525dd00cf63770cfed61f95e49d5d7_Traceguids);
      v8 = &WPP_GLOBAL_Control;
    }
  }
  if ( (a4 & 0x200) != 0 )
  {
    v13 = WPP_GLOBAL_Control;
    v47 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v48 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v47 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v49 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v47,
        v48,
        *(void **)(v49 + 56728),
        4u,
        0xEu,
        0x19u,
        &WPP_3e525dd00cf63770cfed61f95e49d5d7_Traceguids);
      v8 = &WPP_GLOBAL_Control;
    }
  }
  if ( (a4 & 0x4000000) != 0 )
  {
    v13 = WPP_GLOBAL_Control;
    v50 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v51 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v50 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v52 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v50,
        v51,
        *(void **)(v52 + 56728),
        4u,
        0xEu,
        0x1Au,
        &WPP_3e525dd00cf63770cfed61f95e49d5d7_Traceguids);
    }
  }
  if ( (a4 & 0x3FFF800) != 0 )
  {
    goto LABEL_153;
  }
  v53 = W32GetUserSessionState(v13, v8);
  if ( (unsigned int)DrvQueryMDEVPowerState(*(_QWORD *)(*(_QWORD *)(v53 + 44480) + 16LL)) )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v13, v54) + 44468) )
    {
      if ( v177 )
      {
        v59 = W32GetUserSessionState(v13, v58);
        v60 = DrvSetVideoParameters(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v59 + 44480) + 104LL) + 80LL), a5, 1, 1);
        goto LABEL_140;
      }
LABEL_194:
      if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
      {
        McTemplateK0_EtwWriteTransfer((__int64)v13, &ChangeDisplayModeEnd, 0LL);
      }
      return 0xFFFFFFFFLL;
    }
    LOBYTE(v13) = (a4 & 0x10000008) != 0;
    if ( ((unsigned __int8)v13 & ((a4 & 1) == 0)) == 0 )
    {
      v13 = (WPP_TRACE_CONTROL_BLOCK *)(a4 & 0x60000000);
      if ( !v178 || !(_DWORD)v13 )
      {
        if ( (a4 & 0x80000004) == 0x80000004 )
        {
          if ( !(_DWORD)v13 )
          {
LABEL_149:
            if ( (a4 & 0x100) != 0 && a4 != 256 || (a4 & 0x200) != 0 && a4 != 512 )
            {
              goto LABEL_153;
            }
            if ( (*(_DWORD *)(W32GetUserSessionState(v13, 2147483652LL) + 54352) & 0x20000000) != 0 )
            {
              v61 = *(_QWORD *)(W32GetUserGdiSessionState(v13) + 40);
              if ( PsGetCurrentProcess(v63, v62, v64, v65) != v61
                || !(unsigned int)IsRemoteConnection((__int64)v13, v66, v67, v68) )
              {
                goto LABEL_194;
              }
            }
            v69 = a3;
            if ( !a3 || (*((_DWORD *)a3 + 12) & 8) != 0 )
            {
              v69 = (struct tagDESKTOP *)*((_QWORD *)PtiCurrent() + 62);
              a3 = v69;
            }
            v70 = *(_QWORD *)(W32GetUserGdiSessionState(v13) + 40);
            if ( PsGetCurrentProcess(v72, v71, v73, v74) == v70 )
            {
              if ( !v69 )
              {
                a3 = *(struct tagDESKTOP **)(W32GetUserSessionState(v76, v75) + 20328);
              }
            }
            else if ( v69 != *(struct tagDESKTOP **)(W32GetUserSessionState(v76, v75) + 20328) )
            {
              if ( !v177 )
              {
                goto LABEL_194;
              }
              v79 = W32GetUserSessionState(v13, v75);
              v60 = DrvSetVideoParameters(
                      a1,
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v79 + 44480) + 104LL) + 80LL),
                      a5,
                      1,
                      0);
              goto LABEL_140;
            }
            if ( (a4 & 0x100) != 0 )
            {
              v75 = 0LL;
LABEL_167:
              v56 = DrvSetPruneFlag(a1, v75, (unsigned int)a6, v78);
              goto LABEL_131;
            }
            if ( (a4 & 0x200) != 0 )
            {
              LOBYTE(v75) = 1;
              goto LABEL_167;
            }
            v80 = v176[0] != 0;
            v176[0] = -v176[0];
            v81 = v176[1] != 0 ? 0x10 : 0;
            v82 = v180 | v81 | ((a4 & 0x4000000) != 0 ? 0x20 : 0) | (v80 ? 8 : 0) | (a4 >> 5) & 4 | ((a4 & 0x10000002) == 0 ? 2 : 0);
            if ( (unsigned int)DispBrokerGetCurrentMode(v81, v75, v77) == 3 )
            {
              v180 = 0LL;
              v176[0] = 1;
              v86 = W32GetUserSessionState(v84, v83);
              v87 = a6;
              v89 = DrvChangeDisplaySettingsPreValidate(
                      a1,
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v86 + 44480) + 104LL) + 80LL),
                      (__int64)a2,
                      (unsigned int)a6,
                      -(v82 & 1),
                      &v180,
                      (int *)v176);
              if ( v89 )
              {
LABEL_246:
                if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
                {
                  McTemplateK0_EtwWriteTransfer((__int64)v13, &ChangeDisplayModeEnd, 0LL);
                }
                return (unsigned int)v89;
              }
              if ( v176[0] )
              {
                TimeIncrement = KeQueryTimeIncrement();
                v178 = 0;
                v91 = 0LL;
                v92 = v180;
                v93 = 0xFFFFFFFFLL;
                v94 = SharedUserData.TickCountQuad * TimeIncrement;
                v179 = 0LL;
                v176[0] = -1;
                if ( v180 )
                {
                  DrvGetAdapterInfoFromGraphicsDevice(v180, &v179, v176);
                  v91 = v179;
                  v93 = v176[0];
                }
                v89 = DispBrokerChangeDisplaySettings(
                        v91,
                        v93,
                        a2,
                        a4,
                        a7,
                        v87 == UserMode,
                        (enum _DXGK_DIAG_CDS_STAGE *)&v178);
                if ( v89 >= 0 )
                {
                  TrackFullscreenMode(v176[1], v95);
                }
                IsEnabledDeviceUsageNoInline = Feature_LogCDSDiagBeforeBroadcast__private_IsEnabledDeviceUsageNoInline();
                v99 = v178;
                if ( IsEnabledDeviceUsageNoInline )
                {
                  LogDiagCDS((__int64)a1, a2, v92, v87, v82, v94, v89, v89, v178, 0, 0LL);
                }
                if ( v176[1] )
                {
                  v100 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v98, v97) + 48) + 3808LL);
                  if ( v100 )
                  {
                    if ( v100() >= 0 )
                    {
                      v103 = *(void (__fastcall **)(struct tagDESKTOP *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v102, v101) + 48)
                                                                                                + 3816LL);
                      if ( v103 )
                      {
                        v103(a3, 0LL, 0LL, 0LL);
                      }
                    }
                  }
                }
                if ( (unsigned int)Feature_LogCDSDiagBeforeBroadcast__private_IsEnabledDeviceUsageNoInline() )
                {
                  v106 = a1;
                }
                else
                {
                  v172 = v82;
                  v106 = a1;
                  LogDiagCDS((__int64)a1, a2, v92, v87, v172, v94, v89, v89, v99, 0, 0LL);
                }
LABEL_236:
                if ( v89 >= 0 && v177 )
                {
                  v169 = W32GetUserSessionState(v105, v104);
                  v89 = DrvSetVideoParameters(
                          v106,
                          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v169 + 44480) + 104LL) + 80LL),
                          a5,
                          0,
                          0);
                }
                v13 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
                  || WPP_GLOBAL_Control->Level < 4u )
                {
                  v9 = 0;
                }
                v170 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  v171 = W32GetUserSessionState(WPP_GLOBAL_Control, v104);
                  LODWORD(v173) = v89;
                  WPP_RECORDER_AND_TRACE_SF_D(
                    WPP_GLOBAL_Control->Logger,
                    v9,
                    v170,
                    *(void **)(v171 + 56728),
                    4u,
                    0xEu,
                    0x1Bu,
                    &WPP_3e525dd00cf63770cfed61f95e49d5d7_Traceguids,
                    v173);
                }
                goto LABEL_246;
              }
LABEL_192:
              v108 = -__CFSHR__(v82, 2);
              if ( __CFSHR__(v82, 2) )
              {
                if ( !(unsigned int)PreAllocateForPrimaryMonitorChange((__int64)v13, v88) )
                {
                  goto LABEL_194;
                }
                SetPointer(0LL, v109, v110, v111);
                v13 = *(WPP_TRACE_CONTROL_BLOCK **)(W32GetWin32kBaseApiSetTable(v113, v112) + 48);
                Next = (int (*)(void))v13[48].Next;
                if ( Next && Next() >= 0 )
                {
                  FreeAllSpbs((__int64)v13, v88, v115, v116);
                }
              }
              if ( *(_QWORD *)(W32GetUserSessionState(v13, v88) + 44192) )
              {
                v118 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v118, v117) + 48);
                v119 = *(int (**)(void))(v118 + 3872);
                if ( v119 )
                {
                  if ( v119() >= 0 )
                  {
                    StopFade(v118, v117, v120, v121);
                  }
                }
              }
              v122 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v118, v117) + 24);
              v123 = *(int (**)(void))(v122 + 2568);
              if ( v123 && v123() >= 0 )
              {
                v125 = W32GetUserSessionState(v122, v124);
                bSetDevDragRect(*(_QWORD *)(*(_QWORD *)(v125 + 44480) + 48LL), v126, v127, v128);
              }
              v129 = -((a4 & 0x40) == 0);
              v131 = *(void ***)(W32GetUserSessionState(v122, 0xFFFFFFFFLL) + 44480);
              v132 = (char *)v131[2];
              if ( a3 )
              {
                v133 = (void ***)*((_QWORD *)a3 + 1);
                v131 = *v133;
                v134 = **v133;
              }
              else
              {
                v134 = 0LL;
              }
              v135 = W32GetUserSessionState(v131, v130);
              v136 = a7;
              v174 = v82;
              v106 = a1;
              v89 = DrvChangeDisplaySettings(
                      a1,
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v135 + 44480) + 104LL) + 80LL),
                      a2,
                      v134,
                      a6,
                      v132,
                      &v181,
                      v129,
                      v174,
                      &v186,
                      a7);
              Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v182, a3);
              if ( !v108 )
              {
                goto LABEL_233;
              }
              if ( v89 == 2 )
              {
                TrackFullscreenMode(v176[1], v104);
                if ( v179.LowPart )
                {
                  if ( (unsigned int)SafeDisableMDEV(1LL, v104) )
                  {
                    SafeEnableMDEV(1LL, v139);
                  }
                  xxxUserResetDisplayDevice(v140, v139, v141, v142);
                }
                v89 = 0;
                goto LABEL_228;
              }
              if ( v89 )
              {
                if ( v89 >= 0 )
                {
                  goto LABEL_228;
                }
                xxxUserResetDisplayDevice(v105, v104, v137, v138);
                if ( !v186 )
                {
                  goto LABEL_228;
                }
                v175 = 0;
                v154 = *(struct _MDEV **)(*(_QWORD *)(W32GetUserSessionState(v153, v104) + 44480) + 16LL);
                v155 = a3 ? (void *)***((_QWORD ***)a3 + 1) : 0LL;
                if ( (int)DrvSetDisplayConfig(
                            0,
                            0LL,
                            2447LL,
                            2LL,
                            v155,
                            0,
                            0LL,
                            0LL,
                            v154,
                            (struct _MDEV **)&v181,
                            0LL,
                            0LL,
                            &v175,
                            0LL,
                            0LL,
                            (__int64)v136,
                            0LL) < 0 )
                {
                  goto LABEL_228;
                }
                TrackFullscreenMode(0LL, v104);
                if ( v175 )
                {
                  goto LABEL_228;
                }
                v157 = v181;
                v158 = *(_QWORD *)(W32GetUserSessionState(v156, v104) + 44480);
                *(_QWORD *)(v158 + 16) = v157;
                GreIncrementDisplaySettingsUniqueness(v158, v159, v160, v161);
                v179.LowPart = 0;
              }
              else
              {
                v143 = v176[1];
                TrackFullscreenMode(v176[1], v104);
                v144 = v181;
                v147 = *(_QWORD *)(W32GetUserSessionState(v146, v145) + 44480);
                *(_QWORD *)(v147 + 16) = v144;
                GreIncrementDisplaySettingsUniqueness(v147, v148, v149, v150);
                PowerDimUndimResend(v152, v151);
                v179.LowPart = v143 != 0;
              }
              xxxResetDisplayDevice((__int64)a3, &v179, 0LL);
              v106 = a1;
LABEL_228:
              if ( a3 )
              {
                v162 = (__int64 *)*((_QWORD *)a3 + 1);
                v104 = *(unsigned int *)(*v162 + 64);
                if ( (v104 & 1) == 0 )
                {
                  xxxInternalInvalidate(v162[3], v104, v137, v138);
                }
              }
              SetPointer(1LL, v104, v137, v138);
              if ( (int)IszzzUpdateCursorImageSupported(v164, v163, v165, v166) >= 0 )
              {
                zzzUpdateCursorImage(v105, v104, v167, v168);
              }
LABEL_233:
              if ( v182[2] != -1LL )
              {
                PopAndFreeW32ThreadLock((__int64)v182);
              }
              goto LABEL_236;
            }
            if ( (unsigned int)DispBrokerGetCurrentMode(v84, v83, v85) != 2 )
            {
              goto LABEL_192;
            }
            if ( !v177 )
            {
              goto LABEL_194;
            }
            v107 = W32GetUserSessionState(v13, v88);
            v60 = DrvSetVideoParameters(
                    a1,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v107 + 44480) + 104LL) + 80LL),
                    a5,
                    0,
                    0);
LABEL_140:
            v56 = v60;
            if ( v60 >= 0 )
            {
              goto LABEL_131;
            }
            goto LABEL_194;
          }
        }
        else if ( (_DWORD)v13 != 1610612736 )
        {
          goto LABEL_149;
        }
      }
    }
LABEL_153:
    if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
    {
      McTemplateK0_EtwWriteTransfer((__int64)v13, &ChangeDisplayModeEnd, 0LL);
    }
    return 4294967292LL;
  }
  if ( v177 )
  {
    v55 = W32GetUserSessionState(v13, v54);
    v56 = DrvSetVideoParameters(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v55 + 44480) + 104LL) + 80LL), a5, 1, 1);
    if ( v56 >= 0 )
    {
LABEL_131:
      if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
      {
        McTemplateK0_EtwWriteTransfer((__int64)v13, &ChangeDisplayModeEnd, 0LL);
      }
      return (unsigned int)v56;
    }
  }
  if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer((__int64)v13, &ChangeDisplayModeEnd, 0LL);
  }
  return 4294967291LL;
}
