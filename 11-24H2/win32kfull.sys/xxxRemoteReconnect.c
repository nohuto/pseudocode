/*
 * XREFs of xxxRemoteReconnect
 * Callers:
 *     NtUserRemoteReconnect
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?DrvGetRemoteDeviceCount@@YAIXZ
 *     ?HYDRA_HINT@@YAXW4HydraHint@@@Z
 *     ?xxxRemoteSetDisconnectDisplayMode@@YAJPEAUtagDESKTOP@@GPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     AttachInputDevices
 *     DrvCloseRemoteGraphicsDevices
 *     DrvOcclusionStateChangeNotify
 *     DrvOpenLocalGraphicsDevices
 *     GreDrvDisconnect
 *     GreDrvReconnect
 *     GreMultiUserSetDisplayDriverName
 *     InitKeyboard
 *     IsRemoteConnection
 *     memmove
 *     memset_0
 *     RegisterCDROMNotify
 *     RemoteRedrawScreen
 *     RemoveInputDevices
 *     RtlCopyFromUser
 *     SetMouseTrails
 *     SetPointer
 *     TransitionCursorSuppressionState
 *     UnregisterDeviceClassNotifications
 *     W32GetCurrentWin32kSessionId
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxRemoteStopScreenUpdates
 *     xxxUserReinitializeAutoRotation
 */

__int64 __fastcall xxxRemoteReconnect(_DWORD *Source)
{
  char v2; // bl
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  __int64 v6; // r14
  __int64 v7; // rdx
  __int64 RemoteContext; // r13
  unsigned int *v9; // rcx
  char v10; // di
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  _OWORD *v18; // rax
  _OWORD *v19; // rcx
  __int64 v20; // rdx
  int v21; // edi
  int v22; // eax
  __int64 v23; // rcx
  int v24; // esi
  _DWORD *v25; // rdi
  int v26; // ebx
  int v27; // ebx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rax
  wchar_t *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rax
  void *v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rdi
  char *v39; // rax
  char *v40; // rbx
  __int64 v41; // rdi
  _FILE_OBJECT *v42; // rcx
  void *v43; // rcx
  __int64 v44; // rcx
  PVOID v45; // rdi
  __int64 v46; // rbx
  __int64 v47; // rbx
  void *v48; // rcx
  __int64 v49; // rcx
  __int16 v50; // ax
  unsigned __int16 v51; // bx
  __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rcx
  int v55; // eax
  int v56; // eax
  __int64 v57; // rcx
  __int64 v58; // rax
  char v59; // bl
  __int64 v60; // rax
  __int64 v61; // rcx
  __int64 v62; // rax
  unsigned int v63; // ebx
  __int64 v64; // rcx
  __int64 v65; // rax
  char v66; // di
  __int64 v67; // rax
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rcx
  __int64 v74; // rcx
  __int64 v75; // rcx
  __int64 v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // rcx
  __int16 v80; // bx
  void (__fastcall *v81)(__int64, _QWORD); // rdi
  Gre::Base *v82; // rcx
  unsigned int RemoteDeviceCount; // eax
  __int64 v84; // rcx
  __int64 v85; // rcx
  __int64 v86; // rdx
  __int64 v87; // rcx
  bool v88; // zf
  __int64 v89; // rax
  unsigned int CurrentWin32kSessionId; // eax
  __int64 v91; // rcx
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // r8
  __int64 v95; // r9
  int v96; // eax
  __int64 v97; // rax
  PVOID *Object; // [rsp+20h] [rbp-378h]
  PVOID *Objecta; // [rsp+20h] [rbp-378h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-370h]
  __int64 v101; // [rsp+38h] [rbp-360h]
  __int64 v102; // [rsp+48h] [rbp-350h]
  char *v103; // [rsp+60h] [rbp-338h]
  int v104; // [rsp+68h] [rbp-330h] BYREF
  PVOID v105; // [rsp+70h] [rbp-328h] BYREF
  unsigned __int16 v106; // [rsp+78h] [rbp-320h]
  int v107; // [rsp+7Ch] [rbp-31Ch]
  BOOL v108; // [rsp+80h] [rbp-318h]
  int v109; // [rsp+84h] [rbp-314h]
  int v110; // [rsp+88h] [rbp-310h]
  int v111; // [rsp+8Ch] [rbp-30Ch]
  int v112; // [rsp+90h] [rbp-308h]
  int v113; // [rsp+94h] [rbp-304h]
  int v114; // [rsp+98h] [rbp-300h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v115; // [rsp+A0h] [rbp-2F8h]
  char v116[8]; // [rsp+A8h] [rbp-2F0h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v117; // [rsp+B0h] [rbp-2E8h] BYREF
  _DWORD *v118; // [rsp+B8h] [rbp-2E0h]
  _BYTE Destination[328]; // [rsp+C8h] [rbp-2D0h] BYREF
  _BYTE v120[32]; // [rsp+210h] [rbp-188h] BYREF
  __int64 v121; // [rsp+230h] [rbp-168h]
  __int64 v122; // [rsp+238h] [rbp-160h]
  __int64 v123; // [rsp+240h] [rbp-158h]
  __int64 v124; // [rsp+248h] [rbp-150h]
  __int64 v125; // [rsp+250h] [rbp-148h]
  __int128 v126; // [rsp+260h] [rbp-138h]
  __int128 v127; // [rsp+270h] [rbp-128h]
  __int128 v128; // [rsp+280h] [rbp-118h]
  __int128 v129; // [rsp+290h] [rbp-108h]
  char v130[58]; // [rsp+2A0h] [rbp-F8h] BYREF
  __int128 v131; // [rsp+2DAh] [rbp-BEh]
  __int16 v132; // [rsp+2EAh] [rbp-AEh]
  __int128 v133; // [rsp+2ECh] [rbp-ACh]
  int v134; // [rsp+2FCh] [rbp-9Ch]
  int v135; // [rsp+300h] [rbp-98h]
  int v136; // [rsp+304h] [rbp-94h]
  unsigned __int16 v137; // [rsp+318h] [rbp-80h]
  __int64 v138; // [rsp+31Ch] [rbp-7Ch]
  int v139; // [rsp+324h] [rbp-74h]
  int v140; // [rsp+328h] [rbp-70h]
  int v141; // [rsp+32Ch] [rbp-6Ch]
  int v142; // [rsp+334h] [rbp-64h]
  GUID v143; // [rsp+350h] [rbp-48h] BYREF

  v118 = Source;
  v2 = 0;
  v116[0] = 0;
  v143 = 0LL;
  EtwActivityIdControl(3u, &v143);
  DisplayScenarioContextEnsureAndAssociate((__int64)&v143, 22LL, 0LL, (__int64)&v117, (__int64)v116);
  v115 = v117;
  v107 = 0;
  v108 = 0;
  v109 = 0;
  v110 = 0;
  v113 = *(_DWORD *)(W32GetUserSessionState(v3) + 17320) + 1;
  v112 = 0;
  v111 = 0;
  UserSessionState = W32GetUserSessionState(v4);
  v6 = UserSessionState + 56008;
  v106 = *(_WORD *)(UserSessionState + 56328);
  memset_0(v120, 0, 0x140uLL);
  v104 = 0;
  v103 = 0LL;
  *(_QWORD *)&v143.Data1 = 0LL;
  RemoteContext = GreGetRemoteContext();
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
  {
    v2 = WPP_GLOBAL_Control->Level >= 4u;
  }
  v9 = &WPP_RECORDER_INITIALIZED;
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v11 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v10,
      *(void **)(v11 + 56744),
      4u,
      3u,
      0x10u,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v12 = *(_QWORD *)(W32GetUserGdiSessionState(v9, v7) + 40);
  if ( PsGetCurrentProcess(v14, v13, v15, v16) != v12 )
  {
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v116);
    return 3221225506LL;
  }
  HYDRA_HINT(32LL);
  memset_0(Destination, 0, 0x140uLL);
  RtlCopyFromUser(Destination, Source, 0x140uLL);
  v18 = v120;
  v19 = Destination;
  v20 = 2LL;
  do
  {
    *v18 = *v19;
    v18[1] = v19[1];
    v18[2] = v19[2];
    v18[3] = v19[3];
    v18[4] = v19[4];
    v18[5] = v19[5];
    v18[6] = v19[6];
    v18 += 8;
    *(v18 - 1) = v19[7];
    v19 += 8;
    --v20;
  }
  while ( v20 );
  *v18 = *v19;
  v18[1] = v19[1];
  v18[2] = v19[2];
  v18[3] = v19[3];
  if ( *(_DWORD *)(v6 + 420) )
  {
    v21 = -1073741823;
LABEL_16:
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v116);
    return (unsigned int)v21;
  }
  SetConsoleSwitchInProgress(1LL);
  SetMouseTrails(0);
  *(_QWORD *)(v6 + 496) = v6 + 520;
  v21 = PopulateUMKMHandlePair(v123, v6 + 208);
  if ( v21 < 0 )
  {
    goto LABEL_16;
  }
  v22 = PopulateUMKMHandlePair(v124, v6 + 224);
  v24 = v22;
  if ( v22 < 0 )
  {
    v21 = v22;
    goto LABEL_16;
  }
  v25 = v118;
  *(_DWORD *)(v6 + 200) = v118[5];
  *(_DWORD *)(v6 + 204) = v25[6];
  *(_QWORD *)(v6 + 192) = v121;
  *(_QWORD *)(v6 + 240) = v122;
  *(_QWORD *)(v6 + 256) = v125;
  *(_QWORD *)(v6 + 408) = v138;
  *(_DWORD *)(v6 + 416) = v139;
  v26 = v135;
  *(_DWORD *)(W32GetUserSessionState(v23) + 17296) = v26;
  v27 = v136;
  *(_DWORD *)(W32GetUserSessionState(v28) + 15052) = v27;
  v114 = *(_DWORD *)(v6 + 176);
  *(_DWORD *)(v6 + 176) = v142;
  *(_DWORD *)(RemoteContext + 64) = v142;
  *(_QWORD *)(v6 + 264) = *((_QWORD *)v25 + 38);
  *(_DWORD *)(v6 + 272) = v25[78];
  *(_OWORD *)(v6 + 276) = *(_OWORD *)((char *)v25 + 162);
  *(_OWORD *)(v6 + 292) = *(_OWORD *)((char *)v25 + 178);
  *(_QWORD *)(v6 + 308) = *(_QWORD *)((char *)v25 + 194);
  v30 = W32GetUserSessionState(v29);
  *(_OWORD *)(v30 + 51632) = v126;
  *(_OWORD *)(v30 + 51648) = v127;
  *(_OWORD *)(v30 + 51664) = v128;
  *(_OWORD *)(v30 + 51680) = v129;
  *(_OWORD *)(v30 + 51072) = v131;
  *(_WORD *)(v30 + 51088) = v132;
  *(_OWORD *)(v30 + 51092) = v133;
  *(_DWORD *)(v30 + 51108) = v134;
  v31 = wcschr((const wchar_t *)(v30 + 51632), 0x23u);
  if ( v31 )
  {
    *v31 = 0;
  }
  if ( !IsRemoteConnection(v32)
    || (LODWORD(HandleInformation) = 0,
        FastGetProfileIntW(0LL, 39LL, (__int64)L"CursorBlinkEnable", 0LL, (__int64)&v104, (__int64)HandleInformation),
        v104) )
  {
    v35 = W32GetUserSessionState(v33);
    *(_DWORD *)(*(_QWORD *)(v35 + 21056) + 2236LL) |= 4u;
  }
  else
  {
    v34 = W32GetUserSessionState(v33);
    *(_DWORD *)(*(_QWORD *)(v34 + 21056) + 2236LL) &= ~4u;
  }
  v36 = *(void **)(RemoteContext + 40);
  if ( !v36 )
  {
LABEL_29:
    v41 = *(_QWORD *)(v6 + 480);
    if ( v41 || (v36 = *(void **)(v6 + 192)) == 0LL )
    {
      if ( !*(_QWORD *)(v6 + 192) )
      {
        v47 = *(_QWORD *)(v6 + 488);
        LODWORD(v102) = 19;
        LODWORD(v101) = 8;
        LODWORD(Object) = *(_DWORD *)(W32GetUserSessionState(v36) + 56212);
        if ( !(unsigned int)GreMultiUserInitSession(
                              RemoteContext,
                              *(_QWORD *)(v6 + 256),
                              *(_QWORD *)(v6 + 496),
                              *(unsigned int *)(v6 + 200),
                              (__int64)Object,
                              v41,
                              v47,
                              v101,
                              (__int64)v130,
                              v102,
                              v6 + 276) )
        {
          v24 = -1073741823;
        }
      }
    }
    else
    {
      v105 = 0LL;
      v24 = ObReferenceObjectByHandle(v36, 0, 0LL, 0, &v105, 0LL);
      if ( v24 >= 0 )
      {
        v42 = (_FILE_OBJECT *)v105;
        *(_QWORD *)(v6 + 480) = v105;
        IoGetRelatedDeviceObject(v42);
        v43 = *(void **)(v6 + 256);
        v105 = 0LL;
        v24 = ObReferenceObjectByHandle(v43, 0, 0LL, 0, &v105, 0LL);
        v45 = v105;
        *(_QWORD *)(v6 + 488) = v105;
        if ( v24 >= 0 )
        {
          v46 = *(_QWORD *)(v6 + 480);
          LODWORD(v102) = 19;
          LODWORD(v101) = 8;
          LODWORD(Objecta) = *(_DWORD *)(W32GetUserSessionState(v44) + 56212);
          if ( !(unsigned int)GreMultiUserInitSession(
                                RemoteContext,
                                *(_QWORD *)(v6 + 256),
                                *(_QWORD *)(v6 + 496),
                                *(unsigned int *)(v6 + 200),
                                (__int64)Objecta,
                                v46,
                                (__int64)v45,
                                v101,
                                (__int64)v130,
                                v102,
                                v6 + 276) )
          {
            v24 = -1073741823;
          }
        }
      }
    }
    if ( v24 < 0 )
    {
      goto LABEL_99;
    }
    v48 = *(void **)(v6 + 240);
    if ( v48 )
    {
      v105 = 0LL;
      v24 = ObReferenceObjectByHandle(v48, 0, 0LL, 0, &v105, 0LL);
      *(_QWORD *)(v6 + 248) = v105;
    }
    if ( v24 < 0 )
    {
      goto LABEL_99;
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v48) + 56480) )
    {
      xxxRemoteStopScreenUpdates();
    }
    v50 = *(_WORD *)(v6 + 616);
    v40 = v103;
    if ( v137 != v50 && v50 )
    {
      if ( v103 && !(unsigned int)GreMultiUserSetDisplayDriverName(RemoteContext, v143.Data1 - 1, v103) )
      {
LABEL_48:
        v24 = -1073741823;
        goto LABEL_100;
      }
      v51 = *(_WORD *)(v6 + 320);
      v52 = W32GetUserSessionState(v49);
      v24 = xxxRemoteSetDisconnectDisplayMode(*(struct tagDESKTOP **)(v52 + 20328), v51, v115);
      if ( v24 < 0 )
      {
        goto LABEL_99;
      }
      if ( v118[72] )
      {
        DrvCloseRemoteGraphicsDevices();
      }
      v40 = v103;
      if ( v103 && !(unsigned int)GreMultiUserSetDisplayDriverName(RemoteContext, 8, v130) )
      {
        goto LABEL_48;
      }
    }
    SetProtocolType(v137);
    if ( !*(_WORD *)(W32GetUserSessionState(v53) + 56328) )
    {
      DrvNotifySessionStateChange(3LL);
    }
    v111 = 1;
    if ( (unsigned int)UserRemoteConnectedSessionUsingXddm() )
    {
      if ( *(_WORD *)(v6 + 320) == *(_WORD *)(v6 + 616) )
      {
        v55 = GreDrvReconnect((Gre::Base *)RemoteContext);
      }
      else
      {
        v107 = 1;
        v55 = GreDrvConnect(RemoteContext);
      }
      v24 = v55;
      v108 = v55 >= 0;
    }
    else
    {
      v107 = 1;
      if ( !*(_WORD *)(W32GetUserSessionState(v54) + 56328) )
      {
        v24 = DrvOpenLocalGraphicsDevices(0LL);
        if ( v24 < 0 )
        {
          goto LABEL_100;
        }
        v110 = 1;
      }
    }
    v112 = 1;
    v56 = DrvSetGraphicsDevices((__int64)v130);
    v57 = 0LL;
    if ( !v56 )
    {
      if ( *(_DWORD *)(v6 + 472) )
      {
        v58 = W32GetUserSessionState(0LL);
        RemoteRedrawScreen((void **)(v58 + 20336));
      }
      goto LABEL_48;
    }
    v59 = 0;
    if ( v140 || *(_WORD *)(v6 + 320) != *(_WORD *)(v6 + 616) || v141 )
    {
      v60 = W32GetUserSessionState(0LL);
      if ( !(unsigned int)DrvIsNotUsingGraphicsDevice(*(_QWORD *)(*(_QWORD *)(v60 + 44480) + 16LL))
        || (unsigned int)DrvSessionHasAnyGraphicsDevice() )
      {
        DispBrokerUpdateKernelDisplayPolicies();
        v65 = W32GetUserSessionState(v64);
        LOBYTE(HandleInformation) = 0;
        v24 = xxxUserSetDisplayConfig(
                0LL,
                0LL,
                v141 != 0 ? 2447 : 2191,
                2050LL,
                *(_QWORD *)(v65 + 20336),
                (__int64)HandleInformation,
                0LL,
                0LL,
                0LL,
                (__int64)v115,
                0LL);
        if ( v24 < 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            v59 = 1;
          }
          v66 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v59 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v67 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v59,
              v66,
              *(void **)(v67 + 56744),
              4u,
              3u,
              0x11u,
              &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
          }
          goto LABEL_99;
        }
      }
      else
      {
        v24 = 0;
      }
    }
    if ( IsRemoteConnection(v57) )
    {
      if ( v107 )
      {
        v62 = W32GetUserSessionState(v61);
        LODWORD(HandleInformation) = 8;
        v63 = 2;
        if ( !(unsigned int)DrvEscapeRemoteDrivers(
                              *(_QWORD *)(*(_QWORD *)(v62 + 44480) + 16LL),
                              *(unsigned __int16 *)(v6 + 320),
                              *(_QWORD *)(RemoteContext + 40),
                              2LL,
                              *(_QWORD *)(v6 + 512),
                              (__int64)HandleInformation) )
        {
          v24 = -1073741823;
        }
      }
      else
      {
        v63 = 2;
      }
      AttachInputDevices(0LL);
    }
    else
    {
      if ( *(_WORD *)(v6 + 616) )
      {
        RemoveInputDevices(v61);
      }
      AttachInputDevices(1LL);
      xxxUserReinitializeAutoRotation(v69);
      UserSessionSwitchLeaveCrit(v71, v70);
      RegisterCDROMNotify();
      v109 = 1;
      EnterCrit(1LL, 0LL);
      v63 = 2;
    }
    v72 = W32GetUserSessionState(v68);
    RemoteRedrawScreen((void **)(v72 + 20336));
    InitKeyboard(v73);
    UpdateKeyLights(0LL);
    SetPointer(1LL);
    *(_DWORD *)(W32GetUserSessionState(v74) + 37532) = 9;
    TransitionCursorSuppressionState(10LL, 0);
    if ( *(_DWORD *)(W32GetUserSessionState(v75) + 37532) == 1 || *(_DWORD *)(W32GetUserSessionState(v76) + 37532) == 5 )
    {
      v63 = *(_DWORD *)(W32GetUserSessionState(v76) + 37532);
    }
    TransitionCursorSuppressionState(v63, 0);
    SetConnectedState(1LL, *(unsigned int *)(v6 + 328));
    if ( !IsRemoteConnection(v77)
      || (LODWORD(HandleInformation) = 0,
          FastGetProfileIntW(0LL, 39LL, (__int64)L"CursorBlinkEnable", 0LL, (__int64)&v104, (__int64)HandleInformation),
          v104) )
    {
      v79 = *(_QWORD *)(W32GetUserSessionState(v78) + 21056);
      *(_DWORD *)(v79 + 2236) |= 4u;
    }
    else
    {
      v79 = *(_QWORD *)(W32GetUserSessionState(v78) + 21056);
      *(_DWORD *)(v79 + 2236) &= ~4u;
    }
    v80 = *(_WORD *)(W32GetUserSessionState(v79) + 56328);
    v81 = *(void (__fastcall **)(__int64, _QWORD))(DxDdGetDxgkWin32kInterface() + 384);
    RemoteDeviceCount = DrvGetRemoteDeviceCount(v82);
    LOBYTE(v84) = v80 == 0;
    v81(v84, RemoteDeviceCount);
    LOBYTE(v86) = *(_WORD *)(W32GetUserSessionState(v85) + 56328) == 0;
    CitSessionConnectChange(1LL, v86);
LABEL_99:
    v40 = v103;
    goto LABEL_100;
  }
  v37 = -1LL;
  do
  {
    ++v37;
  }
  while ( *((_WORD *)v36 + v37) );
  *(_QWORD *)&v143.Data1 = v37 + 1;
  v38 = 2 * (v37 + 1);
  v39 = (char *)Win32AllocPoolWithQuotaZInit(v38, 2020897621LL);
  v40 = v39;
  v103 = v39;
  if ( v39 )
  {
    memmove(v39, *(const void **)(RemoteContext + 40), v38);
    goto LABEL_29;
  }
  v24 = -1073741801;
LABEL_100:
  SetMouseTrails(v113);
  v88 = v24 == 0;
  if ( v24 < 0 )
  {
    if ( v108 )
    {
      GreDrvDisconnect((Gre::Base *)RemoteContext);
    }
    v88 = v24 == 0;
  }
  if ( v88 )
  {
    v89 = W32GetUserSessionState(v87);
    v87 = 0LL;
    if ( !*(_WORD *)(v89 + 56328) )
    {
      CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
      RtlSetActiveConsoleId(CurrentWin32kSessionId);
    }
  }
  if ( !*(_WORD *)(W32GetUserSessionState(v87) + 56328) )
  {
    DrvNotifySessionStateChange(4LL);
  }
  if ( v24 < 0 )
  {
    CleanupRemoteHandles(RemoteContext);
  }
  SetConsoleSwitchInProgress(0LL);
  LOBYTE(v91) = 1;
  DxgkEngNotifyDisplayChange(v91);
  if ( v24 < 0 )
  {
    v96 = v114;
    *(_DWORD *)(v6 + 176) = v114;
    *(_DWORD *)(RemoteContext + 64) = v96;
    if ( v109 )
    {
      UnregisterDeviceClassNotifications(v93);
    }
    if ( v110 )
    {
      DrvCloseGraphicsDevices(1LL);
    }
    if ( v111 )
    {
      SetProtocolType(v106);
    }
    if ( v112 )
    {
      DrvSetGraphicsDevices((__int64)v130);
    }
  }
  if ( v40 )
  {
    Win32FreePool(v40);
  }
  if ( !v24 && IsRemoteConnection(v93) )
  {
    v97 = W32GetUserSessionState(v93);
    LODWORD(HandleInformation) = 0;
    DrvEscapeRemoteDrivers(
      *(_QWORD *)(*(_QWORD *)(v97 + 44480) + 16LL),
      *(unsigned __int16 *)(v6 + 320),
      *(_QWORD *)(RemoteContext + 40),
      6LL,
      0LL,
      (__int64)HandleInformation);
  }
  DrvOcclusionStateChangeNotify(v93, v92, v94, v95);
  DispBrokerAsyncSessionStateChanged((__int64)v115);
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v116);
  return (unsigned int)v24;
}
