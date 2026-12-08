/*
 * XREFs of xxxRemoteDisconnect
 * Callers:
 *     NtUserRemoteDisconnect
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?HYDRA_HINT@@YAXW4HydraHint@@@Z
 *     ?xxxRemoteSetDisconnectDisplayMode@@YAJPEAUtagDESKTOP@@GPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     __security_check_cookie
 *     AutoRotationUpdateRegistry
 *     GreDrvDisconnect
 *     GreDxgkPreSessionDisconnected
 *     GreDxgkSessionDisconnected
 *     IsRemoteConnection
 *     memset_0
 *     PowerOffGdi
 *     PowerOnGdi
 *     RemoteRedrawScreen
 *     RemoveInputDevices
 *     UnregisterDeviceClassNotifications
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxRemoteStopScreenUpdates
 */

__int64 xxxRemoteDisconnect()
{
  unsigned int v0; // edi
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v1; // r14
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int16 v4; // r15
  __int64 v5; // rcx
  Gre::Base *RemoteContext; // r12
  int v7; // r13d
  WPP_TRACE_CONTROL_BLOCK *v8; // rdx
  char v9; // bl
  char v10; // si
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  int v40; // esi
  __int64 v41; // rdx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rcx
  unsigned __int8 v47; // r15
  Gre::Base *v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  unsigned __int16 v51; // bx
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rcx
  int **v69; // rcx
  int v70; // ebx
  __int64 v71; // rdx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rdx
  __int64 UserSessionState; // rax
  __int64 v79; // rdx
  __int64 v80; // rcx
  __int64 v81; // rax
  __int64 v82; // rax
  __int64 v83; // rdx
  __int16 v84; // [rsp+40h] [rbp-40h]
  _BYTE v85[8]; // [rsp+48h] [rbp-38h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v86; // [rsp+50h] [rbp-30h] BYREF
  LARGE_INTEGER Timeout; // [rsp+58h] [rbp-28h] BYREF
  GUID ActivityId; // [rsp+60h] [rbp-20h] BYREF

  v0 = 0;
  v85[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 21LL, 0LL, (__int64)&v86, (__int64)v85);
  v1 = v86;
  Timeout.QuadPart = 0LL;
  v4 = *(_WORD *)(W32GetUserSessionState(v3, v2) + 56328);
  v84 = v4;
  RemoteContext = (Gre::Base *)GreGetRemoteContext();
  v7 = 0;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v5 = WPP_GLOBAL_Control->Flags[0], (v5 & 4) == 0)
    || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v9 = 0;
  }
  v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(v5, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(UserSessionState + 56744),
      4u,
      3u,
      0xFu,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v11 = *(_QWORD *)(W32GetUserGdiSessionState(v5, v8) + 40);
  if ( PsGetCurrentProcess(v13, v12, v14, v15) == v11 )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v17, v16) + 56332) )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v19, v18) + 19860) )
      {
        if ( *(_WORD *)(W32GetUserSessionState(v21, v20) + 56328) && !(unsigned int)UserIsWddmConnectedSession() )
        {
          GreDxgkPreSessionDisconnected(0LL);
          GreDxgkSessionDisconnected(0);
        }
        HYDRA_HINT(16LL, v22);
        v25 = W32GetUserSessionState(v24, v23);
        memset_0((void *)(v25 + 51632), 0, 0x40uLL);
        if ( !*(_DWORD *)(W32GetUserSessionState(v27, v26) + 56428) )
        {
          if ( !*(_WORD *)(W32GetUserSessionState(v29, v28) + 56328)
            && !*(_DWORD *)(W32GetUserGdiSessionState(v31, v30) + 28) )
          {
            v7 = 1;
            PowerOnGdi((__int64)v1, 1LL, 4u);
          }
          SetConsoleSwitchInProgress(1LL);
          if ( !*(_QWORD *)(W32GetUserSessionState(v33, v32) + 50496) )
          {
            Timeout.QuadPart = -3000000000LL;
            UserSessionSwitchLeaveCrit(v35, v34);
            v81 = W32GetUserSessionState(v80, v79);
            KeWaitForSingleObject(*(PVOID *)(v81 + 50320), WrUserRequest, 0, 0, &Timeout);
            EnterCrit(1LL, 0LL);
          }
          if ( *(_QWORD *)(W32GetUserSessionState(v35, v34) + 50496) )
          {
            v40 = xxxRemoteStopScreenUpdates(v37, v36);
            if ( v40 < 0 )
            {
              goto LABEL_15;
            }
            if ( *(_DWORD *)(W32GetUserSessionState(v39, v38) + 56480) )
            {
              v82 = W32GetUserSessionState(v44, v43);
              RemoteRedrawScreen((void **)(v82 + 20336), v83);
            }
            if ( !(unsigned int)UserIsWddmConnectedSession() )
            {
              GreDrvDisconnect(RemoteContext);
              goto LABEL_34;
            }
            v47 = *(_WORD *)(W32GetUserSessionState(v46, v45) + 56328) == 0;
            LOBYTE(v48) = v47;
            GreDxgkPreSessionDisconnected(v48);
            v51 = *(_WORD *)(W32GetUserSessionState(v50, v49) + 56328);
            v54 = W32GetUserSessionState(v53, v52);
            v40 = xxxRemoteSetDisconnectDisplayMode(*(struct tagDESKTOP **)(v54 + 20328), v51, v1);
            GreDxgkSessionDisconnected(v47);
            if ( v40 >= 0 )
            {
              DrvCloseGraphicsDevices(v47);
              v4 = v84;
LABEL_34:
              *(_WORD *)(W32GetUserSessionState(v58, v57) + 56624) = v4;
              if ( !*(_WORD *)(W32GetUserSessionState(v60, v59) + 56624) )
              {
                UnregisterDeviceClassNotifications(v62, v61);
                RemoveInputDevices(v75, v74);
              }
              OPMDestroyAllProtectedOutputs();
              SetConnectedState(0LL, 0LL);
              AutoRotationUpdateRegistry(v64, v63);
              CitSessionConnectChange(0LL, 0LL);
              if ( !v4 )
              {
                DrvSetGraphicsDevices((__int64)L"TSDDD");
              }
              if ( IsRemoteConnection(v66, v65) )
              {
                v69 = *(int ***)(W32GetUserSessionState(v68, v67) + 44480);
                v70 = **v69;
                *(_DWORD *)(W32GetUserSessionState(v69, v71) + 56324) = v70;
                W32GetUserSessionState(v73, v72);
              }
              CleanupRemoteHandles((__int64)RemoteContext);
              goto LABEL_15;
            }
            v76 = W32GetUserSessionState(v56, v55);
            RemoteRedrawScreen((void **)(v76 + 20336), v77);
          }
          else
          {
            v40 = -1073741823;
          }
LABEL_15:
          SetConsoleSwitchInProgress(0LL);
          if ( v40 < 0 && v7 == 1 )
          {
            PowerOffGdi((__int64)v1, v41);
          }
          DispBrokerAsyncSessionStateChanged((__int64)v1);
          if ( v85[0] )
          {
            DisplayScenarioContextDissociate((__int64)&v86);
          }
          return (unsigned int)v40;
        }
        v0 = -1073741267;
      }
      else
      {
        v0 = -1073741823;
      }
    }
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v85);
    return v0;
  }
  if ( v85[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v86);
  }
  return 3221225506LL;
}
