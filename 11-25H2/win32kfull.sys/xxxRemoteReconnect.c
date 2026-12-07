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
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // rax
  void *v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdi
  char *v46; // rax
  char *v47; // rbx
  __int64 v48; // rdi
  _FILE_OBJECT *v49; // rcx
  void *v50; // rcx
  __int64 v51; // rcx
  PVOID v52; // rdi
  __int64 v53; // rbx
  __int64 v54; // rbx
  void *v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int16 v58; // ax
  unsigned __int16 v59; // bx
  __int64 v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rcx
  int v65; // eax
  __int64 v66; // rdx
  __int64 v67; // rax
  __int64 v68; // rdx
  char v69; // bl
  __int64 v70; // rax
  __int64 v71; // rdx
  __int64 v72; // rcx
  __int64 v73; // rax
  unsigned int v74; // ebx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 v78; // rdx
  char v79; // di
  __int64 v80; // rax
  __int64 v81; // rdx
  __int64 v82; // rcx
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rax
  __int64 v88; // rdx
  __int64 v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // rdx
  __int64 v96; // rcx
  __int64 v97; // rdx
  __int64 v98; // rcx
  __int16 v99; // bx
  void (__fastcall *v100)(__int64, _QWORD); // rdi
  Gre::Base *v101; // rcx
  unsigned int RemoteDeviceCount; // eax
  __int64 v103; // rcx
  __int64 v104; // rdx
  __int64 v105; // rcx
  __int64 v106; // rdx
  __int64 v107; // rdx
  __int64 v108; // rcx
  bool v109; // zf
  __int64 v110; // rax
  unsigned int CurrentWin32kSessionId; // eax
  __int64 v112; // rcx
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // r8
  __int64 v116; // r9
  int v117; // eax
  __int64 v118; // rax
  PVOID *Object; // [rsp+20h] [rbp-378h]
  PVOID *Objecta; // [rsp+20h] [rbp-378h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-370h]
  __int64 v122; // [rsp+38h] [rbp-360h]
  __int64 v123; // [rsp+48h] [rbp-350h]
  char *v124; // [rsp+60h] [rbp-338h]
  int v125; // [rsp+68h] [rbp-330h] BYREF
  PVOID v126; // [rsp+70h] [rbp-328h] BYREF
  unsigned __int16 v127; // [rsp+78h] [rbp-320h]
  int v128; // [rsp+7Ch] [rbp-31Ch]
  BOOL v129; // [rsp+80h] [rbp-318h]
  int v130; // [rsp+84h] [rbp-314h]
  int v131; // [rsp+88h] [rbp-310h]
  int v132; // [rsp+8Ch] [rbp-30Ch]
  int v133; // [rsp+90h] [rbp-308h]
  int v134; // [rsp+94h] [rbp-304h]
  int v135; // [rsp+98h] [rbp-300h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v136; // [rsp+A0h] [rbp-2F8h]
  char v137[8]; // [rsp+A8h] [rbp-2F0h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v138; // [rsp+B0h] [rbp-2E8h] BYREF
  _DWORD *v139; // [rsp+B8h] [rbp-2E0h]
  _BYTE Destination[328]; // [rsp+C8h] [rbp-2D0h] BYREF
  _BYTE v141[32]; // [rsp+210h] [rbp-188h] BYREF
  __int64 v142; // [rsp+230h] [rbp-168h]
  __int64 v143; // [rsp+238h] [rbp-160h]
  __int64 v144; // [rsp+240h] [rbp-158h]
  __int64 v145; // [rsp+248h] [rbp-150h]
  __int64 v146; // [rsp+250h] [rbp-148h]
  __int128 v147; // [rsp+260h] [rbp-138h]
  __int128 v148; // [rsp+270h] [rbp-128h]
  __int128 v149; // [rsp+280h] [rbp-118h]
  __int128 v150; // [rsp+290h] [rbp-108h]
  char v151[58]; // [rsp+2A0h] [rbp-F8h] BYREF
  __int128 v152; // [rsp+2DAh] [rbp-BEh]
  __int16 v153; // [rsp+2EAh] [rbp-AEh]
  __int128 v154; // [rsp+2ECh] [rbp-ACh]
  int v155; // [rsp+2FCh] [rbp-9Ch]
  int v156; // [rsp+300h] [rbp-98h]
  int v157; // [rsp+304h] [rbp-94h]
  unsigned __int16 v158; // [rsp+318h] [rbp-80h]
  __int64 v159; // [rsp+31Ch] [rbp-7Ch]
  int v160; // [rsp+324h] [rbp-74h]
  int v161; // [rsp+328h] [rbp-70h]
  int v162; // [rsp+32Ch] [rbp-6Ch]
  int v163; // [rsp+334h] [rbp-64h]
  GUID v164; // [rsp+350h] [rbp-48h] BYREF

  v139 = Source;
  v2 = 0;
  v137[0] = 0;
  v164 = 0LL;
  EtwActivityIdControl(3u, &v164);
  DisplayScenarioContextEnsureAndAssociate((__int64)&v164, 22LL, 0LL, (__int64)&v138, (__int64)v137);
  v136 = v138;
  v128 = 0;
  v129 = 0;
  v130 = 0;
  v131 = 0;
  v134 = *(_DWORD *)(W32GetUserSessionState(v4, v3) + 17320) + 1;
  v133 = 0;
  v132 = 0;
  UserSessionState = W32GetUserSessionState(v6, v5);
  v8 = UserSessionState + 56008;
  v127 = *(_WORD *)(UserSessionState + 56328);
  memset_0(v141, 0, 0x140uLL);
  v125 = 0;
  v124 = 0LL;
  *(_QWORD *)&v164.Data1 = 0LL;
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
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v137);
    return 3221225506LL;
  }
  HYDRA_HINT(32LL, v19);
  memset_0(Destination, 0, 0x140uLL);
  RtlCopyFromUser(Destination, Source, 0x140uLL);
  v21 = v141;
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
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v137);
    return (unsigned int)v24;
  }
  SetConsoleSwitchInProgress(1LL);
  SetMouseTrails(0);
  *(_QWORD *)(v8 + 496) = v8 + 520;
  v24 = PopulateUMKMHandlePair(v144, v8 + 208);
  if ( v24 < 0 )
  {
    goto LABEL_16;
  }
  v25 = PopulateUMKMHandlePair(v145, v8 + 224);
  v28 = v25;
  if ( v25 < 0 )
  {
    v24 = v25;
    goto LABEL_16;
  }
  v29 = v139;
  *(_DWORD *)(v8 + 200) = v139[5];
  *(_DWORD *)(v8 + 204) = v29[6];
  *(_QWORD *)(v8 + 192) = v142;
  *(_QWORD *)(v8 + 240) = v143;
  *(_QWORD *)(v8 + 256) = v146;
  *(_QWORD *)(v8 + 408) = v159;
  *(_DWORD *)(v8 + 416) = v160;
  v30 = v156;
  *(_DWORD *)(W32GetUserSessionState(v27, v26) + 17296) = v30;
  v31 = v157;
  *(_DWORD *)(W32GetUserSessionState(v33, v32) + 15052) = v31;
  v135 = *(_DWORD *)(v8 + 176);
  *(_DWORD *)(v8 + 176) = v163;
  *(_DWORD *)(RemoteContext + 64) = v163;
  *(_QWORD *)(v8 + 264) = *((_QWORD *)v29 + 38);
  *(_DWORD *)(v8 + 272) = v29[78];
  *(_OWORD *)(v8 + 276) = *(_OWORD *)((char *)v29 + 162);
  *(_OWORD *)(v8 + 292) = *(_OWORD *)((char *)v29 + 178);
  *(_QWORD *)(v8 + 308) = *(_QWORD *)((char *)v29 + 194);
  v36 = W32GetUserSessionState(v35, v34);
  *(_OWORD *)(v36 + 51632) = v147;
  *(_OWORD *)(v36 + 51648) = v148;
  *(_OWORD *)(v36 + 51664) = v149;
  *(_OWORD *)(v36 + 51680) = v150;
  *(_OWORD *)(v36 + 51072) = v152;
  *(_WORD *)(v36 + 51088) = v153;
  *(_OWORD *)(v36 + 51092) = v154;
  *(_DWORD *)(v36 + 51108) = v155;
  v37 = wcschr((const wchar_t *)(v36 + 51632), 0x23u);
  if ( v37 )
  {
    *v37 = 0;
  }
  if ( !IsRemoteConnection()
    || (LODWORD(HandleInformation) = 0,
        FastGetProfileIntW(0LL, 39LL, (__int64)L"CursorBlinkEnable", 0LL, (__int64)&v125, (__int64)HandleInformation),
        v125) )
  {
    v42 = W32GetUserSessionState(v39, v38);
    *(_DWORD *)(*(_QWORD *)(v42 + 21056) + 2236LL) |= 4u;
  }
  else
  {
    v40 = W32GetUserSessionState(v39, v38);
    *(_DWORD *)(*(_QWORD *)(v40 + 21056) + 2236LL) &= ~4u;
  }
  v43 = *(void **)(RemoteContext + 40);
  if ( !v43 )
  {
LABEL_29:
    v48 = *(_QWORD *)(v8 + 480);
    if ( v48 || (v43 = *(void **)(v8 + 192)) == 0LL )
    {
      if ( !*(_QWORD *)(v8 + 192) )
      {
        v54 = *(_QWORD *)(v8 + 488);
        LODWORD(v123) = 19;
        LODWORD(v122) = 8;
        LODWORD(Object) = *(_DWORD *)(W32GetUserSessionState(v43, v41) + 56212);
        if ( !(unsigned int)GreMultiUserInitSession(
                              RemoteContext,
                              *(_QWORD *)(v8 + 256),
                              *(_QWORD *)(v8 + 496),
                              *(unsigned int *)(v8 + 200),
                              (__int64)Object,
                              v48,
                              v54,
                              v122,
                              (__int64)v151,
                              v123,
                              v8 + 276) )
        {
          v28 = -1073741823;
        }
      }
    }
    else
    {
      v126 = 0LL;
      v28 = ObReferenceObjectByHandle(v43, 0, 0LL, 0, &v126, 0LL);
      if ( v28 >= 0 )
      {
        v49 = (_FILE_OBJECT *)v126;
        *(_QWORD *)(v8 + 480) = v126;
        IoGetRelatedDeviceObject(v49);
        v50 = *(void **)(v8 + 256);
        v126 = 0LL;
        v28 = ObReferenceObjectByHandle(v50, 0, 0LL, 0, &v126, 0LL);
        v52 = v126;
        *(_QWORD *)(v8 + 488) = v126;
        if ( v28 >= 0 )
        {
          v53 = *(_QWORD *)(v8 + 480);
          LODWORD(v123) = 19;
          LODWORD(v122) = 8;
          LODWORD(Objecta) = *(_DWORD *)(W32GetUserSessionState(v51, v41) + 56212);
          if ( !(unsigned int)GreMultiUserInitSession(
                                RemoteContext,
                                *(_QWORD *)(v8 + 256),
                                *(_QWORD *)(v8 + 496),
                                *(unsigned int *)(v8 + 200),
                                (__int64)Objecta,
                                v53,
                                (__int64)v52,
                                v122,
                                (__int64)v151,
                                v123,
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
    v55 = *(void **)(v8 + 240);
    if ( v55 )
    {
      v126 = 0LL;
      v28 = ObReferenceObjectByHandle(v55, 0, 0LL, 0, &v126, 0LL);
      *(_QWORD *)(v8 + 248) = v126;
    }
    if ( v28 < 0 )
    {
      goto LABEL_99;
    }
    if ( *(_DWORD *)(W32GetUserSessionState(v55, v41) + 56480) )
    {
      xxxRemoteStopScreenUpdates(v57, v56);
    }
    v58 = *(_WORD *)(v8 + 616);
    v47 = v124;
    if ( v158 != v58 && v58 )
    {
      if ( v124 && !(unsigned int)GreMultiUserSetDisplayDriverName(RemoteContext, v164.Data1 - 1, v124) )
      {
LABEL_48:
        v28 = -1073741823;
        goto LABEL_100;
      }
      v59 = *(_WORD *)(v8 + 320);
      v60 = W32GetUserSessionState(v57, v56);
      v28 = xxxRemoteSetDisconnectDisplayMode(*(struct tagDESKTOP **)(v60 + 20328), v59, v136);
      if ( v28 < 0 )
      {
        goto LABEL_99;
      }
      if ( v139[72] )
      {
        DrvCloseRemoteGraphicsDevices();
      }
      v47 = v124;
      if ( v124 && !(unsigned int)GreMultiUserSetDisplayDriverName(RemoteContext, 8, v151) )
      {
        goto LABEL_48;
      }
    }
    SetProtocolType(v158);
    if ( !*(_WORD *)(W32GetUserSessionState(v62, v61) + 56328) )
    {
      DrvNotifySessionStateChange(3LL);
    }
    v132 = 1;
    if ( (unsigned int)UserRemoteConnectedSessionUsingXddm() )
    {
      if ( *(_WORD *)(v8 + 320) == *(_WORD *)(v8 + 616) )
      {
        v65 = GreDrvReconnect((Gre::Base *)RemoteContext);
      }
      else
      {
        v128 = 1;
        v65 = GreDrvConnect(RemoteContext);
      }
      v28 = v65;
      v129 = v65 >= 0;
    }
    else
    {
      v128 = 1;
      if ( !*(_WORD *)(W32GetUserSessionState(v64, v63) + 56328) )
      {
        v28 = DrvOpenLocalGraphicsDevices(0LL);
        if ( v28 < 0 )
        {
          goto LABEL_100;
        }
        v131 = 1;
      }
    }
    v133 = 1;
    if ( !(unsigned int)DrvSetGraphicsDevices((__int64)v151) )
    {
      if ( *(_DWORD *)(v8 + 472) )
      {
        v67 = W32GetUserSessionState(0LL, v66);
        RemoteRedrawScreen((void **)(v67 + 20336), v68);
      }
      goto LABEL_48;
    }
    v69 = 0;
    if ( v161 || *(_WORD *)(v8 + 320) != *(_WORD *)(v8 + 616) || v162 )
    {
      v70 = W32GetUserSessionState(0LL, v66);
      if ( !(unsigned int)DrvIsNotUsingGraphicsDevice(*(_QWORD *)(*(_QWORD *)(v70 + 44480) + 16LL))
        || (unsigned int)DrvSessionHasAnyGraphicsDevice() )
      {
        DispBrokerUpdateKernelDisplayPolicies();
        v77 = W32GetUserSessionState(v76, v75);
        LOBYTE(HandleInformation) = 0;
        v28 = xxxUserSetDisplayConfig(
                0LL,
                0LL,
                v162 != 0 ? 2447 : 2191,
                2050LL,
                *(_QWORD *)(v77 + 20336),
                (__int64)HandleInformation,
                0LL,
                0LL,
                0LL,
                (__int64)v136,
                0LL);
        if ( v28 < 0 )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            v69 = 1;
          }
          v79 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v69 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v80 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v78);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v69,
              v79,
              *(void **)(v80 + 56744),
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
    if ( IsRemoteConnection() )
    {
      if ( v128 )
      {
        v73 = W32GetUserSessionState(v72, v71);
        LODWORD(HandleInformation) = 8;
        v74 = 2;
        if ( !(unsigned int)DrvEscapeRemoteDrivers(
                              *(_QWORD *)(*(_QWORD *)(v73 + 44480) + 16LL),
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
        v74 = 2;
      }
      AttachInputDevices(0LL, v71);
    }
    else
    {
      if ( *(_WORD *)(v8 + 616) )
      {
        RemoveInputDevices(v72, v71);
      }
      AttachInputDevices(1LL, v71);
      xxxUserReinitializeAutoRotation(v84, v83);
      UserSessionSwitchLeaveCrit(v86, v85);
      RegisterCDROMNotify();
      v130 = 1;
      EnterCrit(1LL, 0LL);
      v74 = 2;
    }
    v87 = W32GetUserSessionState(v82, v81);
    RemoteRedrawScreen((void **)(v87 + 20336), v88);
    InitKeyboard();
    UpdateKeyLights(0LL);
    SetPointer(1LL);
    *(_DWORD *)(W32GetUserSessionState(v90, v89) + 37532) = 9;
    TransitionCursorSuppressionState(10LL, 0LL);
    if ( *(_DWORD *)(W32GetUserSessionState(v92, v91) + 37532) == 1
      || *(_DWORD *)(W32GetUserSessionState(v94, v93) + 37532) == 5 )
    {
      v74 = *(_DWORD *)(W32GetUserSessionState(v94, v93) + 37532);
    }
    TransitionCursorSuppressionState(v74, 0LL);
    SetConnectedState(1LL, *(unsigned int *)(v8 + 328));
    if ( !IsRemoteConnection()
      || (LODWORD(HandleInformation) = 0,
          FastGetProfileIntW(0LL, 39LL, (__int64)L"CursorBlinkEnable", 0LL, (__int64)&v125, (__int64)HandleInformation),
          v125) )
    {
      v98 = *(_QWORD *)(W32GetUserSessionState(v96, v95) + 21056);
      *(_DWORD *)(v98 + 2236) |= 4u;
    }
    else
    {
      v98 = *(_QWORD *)(W32GetUserSessionState(v96, v95) + 21056);
      *(_DWORD *)(v98 + 2236) &= ~4u;
    }
    v99 = *(_WORD *)(W32GetUserSessionState(v98, v97) + 56328);
    v100 = *(void (__fastcall **)(__int64, _QWORD))(DxDdGetDxgkWin32kInterface() + 384);
    RemoteDeviceCount = DrvGetRemoteDeviceCount(v101);
    LOBYTE(v103) = v99 == 0;
    v100(v103, RemoteDeviceCount);
    LOBYTE(v106) = *(_WORD *)(W32GetUserSessionState(v105, v104) + 56328) == 0;
    CitSessionConnectChange(1LL, v106);
LABEL_99:
    v47 = v124;
    goto LABEL_100;
  }
  v44 = -1LL;
  do
  {
    ++v44;
  }
  while ( *((_WORD *)v43 + v44) );
  *(_QWORD *)&v164.Data1 = v44 + 1;
  v45 = 2 * (v44 + 1);
  v46 = (char *)Win32AllocPoolWithQuotaZInit(v45, 2020897621LL);
  v47 = v46;
  v124 = v46;
  if ( v46 )
  {
    memmove(v46, *(const void **)(RemoteContext + 40), v45);
    goto LABEL_29;
  }
  v28 = -1073741801;
LABEL_100:
  SetMouseTrails(v134);
  v109 = v28 == 0;
  if ( v28 < 0 )
  {
    if ( v129 )
    {
      GreDrvDisconnect((Gre::Base *)RemoteContext);
    }
    v109 = v28 == 0;
  }
  if ( v109 )
  {
    v110 = W32GetUserSessionState(v108, v107);
    v108 = 0LL;
    if ( !*(_WORD *)(v110 + 56328) )
    {
      CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
      RtlSetActiveConsoleId(CurrentWin32kSessionId);
    }
  }
  if ( !*(_WORD *)(W32GetUserSessionState(v108, v107) + 56328) )
  {
    DrvNotifySessionStateChange(4LL);
  }
  if ( v28 < 0 )
  {
    CleanupRemoteHandles(RemoteContext);
  }
  SetConsoleSwitchInProgress(0LL);
  LOBYTE(v112) = 1;
  DxgkEngNotifyDisplayChange(v112);
  if ( v28 < 0 )
  {
    v117 = v135;
    *(_DWORD *)(v8 + 176) = v135;
    *(_DWORD *)(RemoteContext + 64) = v117;
    if ( v130 )
    {
      UnregisterDeviceClassNotifications(v114, v113);
    }
    if ( v131 )
    {
      DrvCloseGraphicsDevices(1LL);
    }
    if ( v132 )
    {
      SetProtocolType(v127);
    }
    if ( v133 )
    {
      DrvSetGraphicsDevices((__int64)v151);
    }
  }
  if ( v47 )
  {
    Win32FreePool(v47);
  }
  if ( !v28 && IsRemoteConnection() )
  {
    v118 = W32GetUserSessionState(v114, v113);
    LODWORD(HandleInformation) = 0;
    DrvEscapeRemoteDrivers(
      *(_QWORD *)(*(_QWORD *)(v118 + 44480) + 16LL),
      *(unsigned __int16 *)(v8 + 320),
      *(_QWORD *)(RemoteContext + 40),
      6LL,
      0LL,
      (__int64)HandleInformation);
  }
  DrvOcclusionStateChangeNotify(v114, v113, v115, v116);
  DispBrokerAsyncSessionStateChanged((__int64)v136);
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v137);
  return (unsigned int)v28;
}
