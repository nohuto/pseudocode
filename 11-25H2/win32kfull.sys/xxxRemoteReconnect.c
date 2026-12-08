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
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // r14
  __int64 v9; // rdx
  __int64 RemoteContext; // r13
  unsigned int *v11; // rcx
  char v12; // di
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  _OWORD *v21; // rax
  _OWORD *v22; // rcx
  __int64 v23; // rdx
  int v24; // edi
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  int v28; // esi
  _DWORD *v29; // rdi
  int v30; // ebx
  int v31; // ebx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  wchar_t *v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rax
  void *v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdi
  char *v48; // rax
  char *v49; // rbx
  __int64 v50; // rdi
  _FILE_OBJECT *v51; // rcx
  void *v52; // rcx
  __int64 v53; // rcx
  PVOID v54; // rdi
  __int64 v55; // rbx
  __int64 v56; // rbx
  void *v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int16 v60; // ax
  unsigned __int16 v61; // bx
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rcx
  int v67; // eax
  int v68; // eax
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rdx
  char v73; // bl
  __int64 v74; // rax
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rax
  unsigned int v78; // ebx
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rax
  char v82; // di
  __int64 v83; // rax
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // rax
  __int64 v91; // rdx
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // rdx
  __int64 v95; // rcx
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // rdx
  __int64 v103; // rcx
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int16 v106; // bx
  void (__fastcall *v107)(__int64, _QWORD); // rdi
  Gre::Base *v108; // rcx
  unsigned int RemoteDeviceCount; // eax
  __int64 v110; // rcx
  __int64 v111; // rdx
  __int64 v112; // rcx
  __int64 v113; // rdx
  __int64 v114; // rdx
  __int64 v115; // rcx
  bool v116; // zf
  __int64 v117; // rax
  unsigned int CurrentWin32kSessionId; // eax
  __int64 v119; // rcx
  __int64 v120; // rdx
  __int64 v121; // rcx
  __int64 v122; // r8
  __int64 v123; // r9
  int v124; // eax
  __int64 v125; // rax
  PVOID *Object; // [rsp+20h] [rbp-378h]
  PVOID *Objecta; // [rsp+20h] [rbp-378h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-370h]
  __int64 v129; // [rsp+38h] [rbp-360h]
  __int64 v130; // [rsp+48h] [rbp-350h]
  char *v131; // [rsp+60h] [rbp-338h]
  int v132; // [rsp+68h] [rbp-330h] BYREF
  PVOID v133; // [rsp+70h] [rbp-328h] BYREF
  unsigned __int16 v134; // [rsp+78h] [rbp-320h]
  int v135; // [rsp+7Ch] [rbp-31Ch]
  BOOL v136; // [rsp+80h] [rbp-318h]
  int v137; // [rsp+84h] [rbp-314h]
  int v138; // [rsp+88h] [rbp-310h]
  int v139; // [rsp+8Ch] [rbp-30Ch]
  int v140; // [rsp+90h] [rbp-308h]
  int v141; // [rsp+94h] [rbp-304h]
  int v142; // [rsp+98h] [rbp-300h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v143; // [rsp+A0h] [rbp-2F8h]
  char v144[8]; // [rsp+A8h] [rbp-2F0h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v145; // [rsp+B0h] [rbp-2E8h] BYREF
  _DWORD *v146; // [rsp+B8h] [rbp-2E0h]
  _BYTE Destination[328]; // [rsp+C8h] [rbp-2D0h] BYREF
  _BYTE v148[32]; // [rsp+210h] [rbp-188h] BYREF
  __int64 v149; // [rsp+230h] [rbp-168h]
  __int64 v150; // [rsp+238h] [rbp-160h]
  __int64 v151; // [rsp+240h] [rbp-158h]
  __int64 v152; // [rsp+248h] [rbp-150h]
  __int64 v153; // [rsp+250h] [rbp-148h]
  __int128 v154; // [rsp+260h] [rbp-138h]
  __int128 v155; // [rsp+270h] [rbp-128h]
  __int128 v156; // [rsp+280h] [rbp-118h]
  __int128 v157; // [rsp+290h] [rbp-108h]
  char v158[58]; // [rsp+2A0h] [rbp-F8h] BYREF
  __int128 v159; // [rsp+2DAh] [rbp-BEh]
  __int16 v160; // [rsp+2EAh] [rbp-AEh]
  __int128 v161; // [rsp+2ECh] [rbp-ACh]
  int v162; // [rsp+2FCh] [rbp-9Ch]
  int v163; // [rsp+300h] [rbp-98h]
  int v164; // [rsp+304h] [rbp-94h]
  unsigned __int16 v165; // [rsp+318h] [rbp-80h]
  __int64 v166; // [rsp+31Ch] [rbp-7Ch]
  int v167; // [rsp+324h] [rbp-74h]
  int v168; // [rsp+328h] [rbp-70h]
  int v169; // [rsp+32Ch] [rbp-6Ch]
  int v170; // [rsp+334h] [rbp-64h]
  GUID v171; // [rsp+350h] [rbp-48h] BYREF

  v146 = Source;
  v2 = 0;
  v144[0] = 0;
  v171 = 0LL;
  EtwActivityIdControl(3u, &v171);
  DisplayScenarioContextEnsureAndAssociate((__int64)&v171, 22LL, 0LL, (__int64)&v145, (__int64)v144);
  v143 = v145;
  v135 = 0;
  v136 = 0;
  v137 = 0;
  v138 = 0;
  v141 = *(_DWORD *)(W32GetUserSessionState(v4, v3) + 17320) + 1;
  v140 = 0;
  v139 = 0;
  UserSessionState = W32GetUserSessionState(v6, v5);
  v8 = UserSessionState + 56008;
  v134 = *(_WORD *)(UserSessionState + 56328);
  memset_0(v148, 0, 0x140uLL);
  v132 = 0;
  v131 = 0LL;
  *(_QWORD *)&v171.Data1 = 0LL;
  RemoteContext = GreGetRemoteContext();
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
  {
    v2 = WPP_GLOBAL_Control->Level >= 4u;
  }
  v11 = &WPP_RECORDER_INITIALIZED;
  v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v13 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v9);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v12,
      *(void **)(v13 + 56744),
      4u,
      3u,
      0x10u,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v14 = *(_QWORD *)(W32GetUserGdiSessionState(v11, v9) + 40);
  if ( PsGetCurrentProcess(v16, v15, v17, v18) != v14 )
  {
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v144);
    return 3221225506LL;
  }
  HYDRA_HINT(32LL, v19);
  memset_0(Destination, 0, 0x140uLL);
  RtlCopyFromUser(Destination, Source, 0x140uLL);
  v21 = v148;
  v22 = Destination;
  v23 = 2LL;
  do
  {
    *v21 = *v22;
    v21[1] = v22[1];
    v21[2] = v22[2];
    v21[3] = v22[3];
    v21[4] = v22[4];
    v21[5] = v22[5];
    v21[6] = v22[6];
    v21 += 8;
    *(v21 - 1) = v22[7];
    v22 += 8;
    --v23;
  }
  while ( v23 );
  *v21 = *v22;
  v21[1] = v22[1];
  v21[2] = v22[2];
  v21[3] = v22[3];
  if ( *(_DWORD *)(v8 + 420) )
  {
    v24 = -1073741823;
LABEL_16:
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v144);
    return (unsigned int)v24;
  }
  SetConsoleSwitchInProgress(1LL);
  SetMouseTrails(0);
  *(_QWORD *)(v8 + 496) = v8 + 520;
  v24 = PopulateUMKMHandlePair(v151, v8 + 208);
  if ( v24 < 0 )
  {
    goto LABEL_16;
  }
  v25 = PopulateUMKMHandlePair(v152, v8 + 224);
  v28 = v25;
  if ( v25 < 0 )
  {
    v24 = v25;
    goto LABEL_16;
  }
  v29 = v146;
  *(_DWORD *)(v8 + 200) = v146[5];
  *(_DWORD *)(v8 + 204) = v29[6];
  *(_QWORD *)(v8 + 192) = v149;
  *(_QWORD *)(v8 + 240) = v150;
  *(_QWORD *)(v8 + 256) = v153;
  *(_QWORD *)(v8 + 408) = v166;
  *(_DWORD *)(v8 + 416) = v167;
  v30 = v163;
  *(_DWORD *)(W32GetUserSessionState(v27, v26) + 17296) = v30;
  v31 = v164;
  *(_DWORD *)(W32GetUserSessionState(v33, v32) + 15052) = v31;
  v142 = *(_DWORD *)(v8 + 176);
  *(_DWORD *)(v8 + 176) = v170;
  *(_DWORD *)(RemoteContext + 64) = v170;
  *(_QWORD *)(v8 + 264) = *((_QWORD *)v29 + 38);
  *(_DWORD *)(v8 + 272) = v29[78];
  *(_OWORD *)(v8 + 276) = *(_OWORD *)((char *)v29 + 162);
  *(_OWORD *)(v8 + 292) = *(_OWORD *)((char *)v29 + 178);
  *(_QWORD *)(v8 + 308) = *(_QWORD *)((char *)v29 + 194);
  v36 = W32GetUserSessionState(v35, v34);
  *(_OWORD *)(v36 + 51632) = v154;
  *(_OWORD *)(v36 + 51648) = v155;
  *(_OWORD *)(v36 + 51664) = v156;
  *(_OWORD *)(v36 + 51680) = v157;
  *(_OWORD *)(v36 + 51072) = v159;
  *(_WORD *)(v36 + 51088) = v160;
  *(_OWORD *)(v36 + 51092) = v161;
  *(_DWORD *)(v36 + 51108) = v162;
  v37 = wcschr((const wchar_t *)(v36 + 51632), 0x23u);
  if ( v37 )
  {
    *v37 = 0;
  }
  if ( !IsRemoteConnection(v39, v38)
    || (LODWORD(HandleInformation) = 0,
        FastGetProfileIntW(0LL, 39LL, (__int64)L"CursorBlinkEnable", 0LL, (__int64)&v132, (__int64)HandleInformation),
        v132) )
  {
    v44 = W32GetUserSessionState(v41, v40);
    *(_DWORD *)(*(_QWORD *)(v44 + 21056) + 2236LL) |= 4u;
  }
  else
  {
    v42 = W32GetUserSessionState(v41, v40);
    *(_DWORD *)(*(_QWORD *)(v42 + 21056) + 2236LL) &= ~4u;
  }
  v45 = *(void **)(RemoteContext + 40);
  if ( !v45 )
  {
LABEL_29:
    v50 = *(_QWORD *)(v8 + 480);
    if ( v50 || (v45 = *(void **)(v8 + 192)) == 0LL )
    {
      if ( !*(_QWORD *)(v8 + 192) )
      {
        v56 = *(_QWORD *)(v8 + 488);
        LODWORD(v130) = 19;
        LODWORD(v129) = 8;
        LODWORD(Object) = *(_DWORD *)(W32GetUserSessionState(v45, v43) + 56212);
        if ( !(unsigned int)GreMultiUserInitSession(
                              RemoteContext,
                              *(_QWORD *)(v8 + 256),
                              *(_QWORD *)(v8 + 496),
                              *(unsigned int *)(v8 + 200),
                              (__int64)Object,
                              v50,
                              v56,
                              v129,
                              (__int64)v158,
                              v130,
                              v8 + 276) )
        {
          v28 = -1073741823;
        }
      }
    }
    else
    {
      v133 = 0LL;
      v28 = ObReferenceObjectByHandle(v45, 0, 0LL, 0, &v133, 0LL);
      if ( v28 >= 0 )
      {
        v51 = (_FILE_OBJECT *)v133;
        *(_QWORD *)(v8 + 480) = v133;
        IoGetRelatedDeviceObject(v51);
        v52 = *(void **)(v8 + 256);
        v133 = 0LL;
        v28 = ObReferenceObjectByHandle(v52, 0, 0LL, 0, &v133, 0LL);
        v54 = v133;
        *(_QWORD *)(v8 + 488) = v133;
        if ( v28 >= 0 )
        {
          v55 = *(_QWORD *)(v8 + 480);
          LODWORD(v130) = 19;
          LODWORD(v129) = 8;
          LODWORD(Objecta) = *(_DWORD *)(W32GetUserSessionState(v53, v43) + 56212);
          if ( !(unsigned int)GreMultiUserInitSession(
                                RemoteContext,
                                *(_QWORD *)(v8 + 256),
                                *(_QWORD *)(v8 + 496),
                                *(unsigned int *)(v8 + 200),
                                (__int64)Objecta,
                                v55,
                                (__int64)v54,
                                v129,
                                (__int64)v158,
                                v130,
                                v8 + 276) )
          {
            v28 = -1073741823;
          }
        }
      }
    }
    if ( v28 < 0 )
    {
      goto LABEL_99;
    }
    v57 = *(void **)(v8 + 240);
    if ( v57 )
    {
      v133 = 0LL;
      v28 = ObReferenceObjectByHandle(v57, 0, 0LL, 0, &v133, 0LL);
      *(_QWORD *)(v8 + 248) = v133;
    }
    if ( v28 < 0 )
    {
      goto LABEL_99;
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v57, v43) + 56480) )
    {
      xxxRemoteStopScreenUpdates(v59, v58);
    }
    v60 = *(_WORD *)(v8 + 616);
    v49 = v131;
    if ( v165 != v60 && v60 )
    {
      if ( v131 && !(unsigned int)GreMultiUserSetDisplayDriverName(RemoteContext, v171.Data1 - 1, v131) )
      {
LABEL_48:
        v28 = -1073741823;
        goto LABEL_100;
      }
      v61 = *(_WORD *)(v8 + 320);
      v62 = W32GetUserSessionState(v59, v58);
      v28 = xxxRemoteSetDisconnectDisplayMode(*(struct tagDESKTOP **)(v62 + 20328), v61, v143);
      if ( v28 < 0 )
      {
        goto LABEL_99;
      }
      if ( v146[72] )
      {
        DrvCloseRemoteGraphicsDevices();
      }
      v49 = v131;
      if ( v131 && !(unsigned int)GreMultiUserSetDisplayDriverName(RemoteContext, 8, v158) )
      {
        goto LABEL_48;
      }
    }
    SetProtocolType(v165);
    if ( !*(_WORD *)(W32GetUserSessionState(v64, v63) + 56328) )
    {
      DrvNotifySessionStateChange(3LL);
    }
    v139 = 1;
    if ( (unsigned int)UserRemoteConnectedSessionUsingXddm() )
    {
      if ( *(_WORD *)(v8 + 320) == *(_WORD *)(v8 + 616) )
      {
        v67 = GreDrvReconnect((Gre::Base *)RemoteContext);
      }
      else
      {
        v135 = 1;
        v67 = GreDrvConnect(RemoteContext);
      }
      v28 = v67;
      v136 = v67 >= 0;
    }
    else
    {
      v135 = 1;
      if ( !*(_WORD *)(W32GetUserSessionState(v66, v65) + 56328) )
      {
        v28 = DrvOpenLocalGraphicsDevices(0LL);
        if ( v28 < 0 )
        {
          goto LABEL_100;
        }
        v138 = 1;
      }
    }
    v140 = 1;
    v68 = DrvSetGraphicsDevices((__int64)v158);
    v70 = 0LL;
    if ( !v68 )
    {
      if ( *(_DWORD *)(v8 + 472) )
      {
        v71 = W32GetUserSessionState(0LL, v69);
        RemoteRedrawScreen((void **)(v71 + 20336), v72);
      }
      goto LABEL_48;
    }
    v73 = 0;
    if ( v168 || *(_WORD *)(v8 + 320) != *(_WORD *)(v8 + 616) || v169 )
    {
      v74 = W32GetUserSessionState(0LL, v69);
      if ( !(unsigned int)DrvIsNotUsingGraphicsDevice(*(_QWORD *)(*(_QWORD *)(v74 + 44480) + 16LL))
        || (unsigned int)DrvSessionHasAnyGraphicsDevice() )
      {
        DispBrokerUpdateKernelDisplayPolicies();
        v81 = W32GetUserSessionState(v80, v79);
        LOBYTE(HandleInformation) = 0;
        v28 = xxxUserSetDisplayConfig(
                0LL,
                0LL,
                v169 != 0 ? 2447 : 2191,
                2050LL,
                *(_QWORD *)(v81 + 20336),
                (__int64)HandleInformation,
                0LL,
                0LL,
                0LL,
                (__int64)v143,
                0LL);
        if ( v28 < 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            v73 = 1;
          }
          v82 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v73 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v83 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v69);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v73,
              v82,
              *(void **)(v83 + 56744),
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
        v28 = 0;
      }
    }
    if ( IsRemoteConnection(v70, v69) )
    {
      if ( v135 )
      {
        v77 = W32GetUserSessionState(v76, v75);
        LODWORD(HandleInformation) = 8;
        v78 = 2;
        if ( !(unsigned int)DrvEscapeRemoteDrivers(
                              *(_QWORD *)(*(_QWORD *)(v77 + 44480) + 16LL),
                              *(unsigned __int16 *)(v8 + 320),
                              *(_QWORD *)(RemoteContext + 40),
                              2LL,
                              *(_QWORD *)(v8 + 512),
                              (__int64)HandleInformation) )
        {
          v28 = -1073741823;
        }
      }
      else
      {
        v78 = 2;
      }
      AttachInputDevices(0LL, v75);
    }
    else
    {
      if ( *(_WORD *)(v8 + 616) )
      {
        RemoveInputDevices(v76, v75);
      }
      AttachInputDevices(1LL, v75);
      xxxUserReinitializeAutoRotation(v87, v86);
      UserSessionSwitchLeaveCrit(v89, v88);
      RegisterCDROMNotify();
      v137 = 1;
      EnterCrit(1LL, 0LL);
      v78 = 2;
    }
    v90 = W32GetUserSessionState(v85, v84);
    RemoteRedrawScreen((void **)(v90 + 20336), v91);
    InitKeyboard(v93, v92);
    UpdateKeyLights(0LL);
    SetPointer(1LL);
    *(_DWORD *)(W32GetUserSessionState(v95, v94) + 37532) = 9;
    TransitionCursorSuppressionState(10LL, 0LL);
    if ( *(_DWORD *)(W32GetUserSessionState(v97, v96) + 37532) == 1
      || *(_DWORD *)(W32GetUserSessionState(v99, v98) + 37532) == 5 )
    {
      v78 = *(_DWORD *)(W32GetUserSessionState(v99, v98) + 37532);
    }
    TransitionCursorSuppressionState(v78, 0LL);
    SetConnectedState(1LL, *(unsigned int *)(v8 + 328));
    if ( !IsRemoteConnection(v101, v100)
      || (LODWORD(HandleInformation) = 0,
          FastGetProfileIntW(0LL, 39LL, (__int64)L"CursorBlinkEnable", 0LL, (__int64)&v132, (__int64)HandleInformation),
          v132) )
    {
      v105 = *(_QWORD *)(W32GetUserSessionState(v103, v102) + 21056);
      *(_DWORD *)(v105 + 2236) |= 4u;
    }
    else
    {
      v105 = *(_QWORD *)(W32GetUserSessionState(v103, v102) + 21056);
      *(_DWORD *)(v105 + 2236) &= ~4u;
    }
    v106 = *(_WORD *)(W32GetUserSessionState(v105, v104) + 56328);
    v107 = *(void (__fastcall **)(__int64, _QWORD))(DxDdGetDxgkWin32kInterface() + 384);
    RemoteDeviceCount = DrvGetRemoteDeviceCount(v108);
    LOBYTE(v110) = v106 == 0;
    v107(v110, RemoteDeviceCount);
    LOBYTE(v113) = *(_WORD *)(W32GetUserSessionState(v112, v111) + 56328) == 0;
    CitSessionConnectChange(1LL, v113);
LABEL_99:
    v49 = v131;
    goto LABEL_100;
  }
  v46 = -1LL;
  do
  {
    ++v46;
  }
  while ( *((_WORD *)v45 + v46) );
  *(_QWORD *)&v171.Data1 = v46 + 1;
  v47 = 2 * (v46 + 1);
  v48 = (char *)Win32AllocPoolWithQuotaZInit(v47, 2020897621LL);
  v49 = v48;
  v131 = v48;
  if ( v48 )
  {
    memmove(v48, *(const void **)(RemoteContext + 40), v47);
    goto LABEL_29;
  }
  v28 = -1073741801;
LABEL_100:
  SetMouseTrails(v141);
  v116 = v28 == 0;
  if ( v28 < 0 )
  {
    if ( v136 )
    {
      GreDrvDisconnect((Gre::Base *)RemoteContext);
    }
    v116 = v28 == 0;
  }
  if ( v116 )
  {
    v117 = W32GetUserSessionState(v115, v114);
    v115 = 0LL;
    if ( !*(_WORD *)(v117 + 56328) )
    {
      CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
      RtlSetActiveConsoleId(CurrentWin32kSessionId);
    }
  }
  if ( !*(_WORD *)(W32GetUserSessionState(v115, v114) + 56328) )
  {
    DrvNotifySessionStateChange(4LL);
  }
  if ( v28 < 0 )
  {
    CleanupRemoteHandles(RemoteContext);
  }
  SetConsoleSwitchInProgress(0LL);
  LOBYTE(v119) = 1;
  DxgkEngNotifyDisplayChange(v119);
  if ( v28 < 0 )
  {
    v124 = v142;
    *(_DWORD *)(v8 + 176) = v142;
    *(_DWORD *)(RemoteContext + 64) = v124;
    if ( v137 )
    {
      UnregisterDeviceClassNotifications(v121, v120);
    }
    if ( v138 )
    {
      DrvCloseGraphicsDevices(1LL);
    }
    if ( v139 )
    {
      SetProtocolType(v134);
    }
    if ( v140 )
    {
      DrvSetGraphicsDevices((__int64)v158);
    }
  }
  if ( v49 )
  {
    Win32FreePool(v49);
  }
  if ( !v28 && IsRemoteConnection(v121, v120) )
  {
    v125 = W32GetUserSessionState(v121, v120);
    LODWORD(HandleInformation) = 0;
    DrvEscapeRemoteDrivers(
      *(_QWORD *)(*(_QWORD *)(v125 + 44480) + 16LL),
      *(unsigned __int16 *)(v8 + 320),
      *(_QWORD *)(RemoteContext + 40),
      6LL,
      0LL,
      (__int64)HandleInformation);
  }
  DrvOcclusionStateChangeNotify(v121, v120, v122, v123);
  DispBrokerAsyncSessionStateChanged((__int64)v143);
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v144);
  return (unsigned int)v28;
}
