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
  __int64 v2; // rcx
  __int16 v3; // r15
  __int64 v4; // rcx
  Gre::Base *RemoteContext; // r12
  int v6; // r13d
  WPP_TRACE_CONTROL_BLOCK *v7; // rdx
  char v8; // bl
  char v9; // si
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // esi
  __int64 v30; // rcx
  __int64 v31; // rcx
  unsigned __int8 v32; // r15
  Gre::Base *v33; // rcx
  __int64 v34; // rcx
  unsigned __int16 v35; // bx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  int **v45; // rcx
  int v46; // ebx
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 UserSessionState; // rax
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rax
  __int16 v54; // [rsp+40h] [rbp-40h]
  _BYTE v55[8]; // [rsp+48h] [rbp-38h] BYREF
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v56; // [rsp+50h] [rbp-30h] BYREF
  LARGE_INTEGER Timeout; // [rsp+58h] [rbp-28h] BYREF
  GUID ActivityId; // [rsp+60h] [rbp-20h] BYREF

  v0 = 0;
  v55[0] = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId, 21LL, 0LL, (__int64)&v56, (__int64)v55);
  v1 = v56;
  Timeout.QuadPart = 0LL;
  v3 = *(_WORD *)(W32GetUserSessionState(v2) + 56328);
  v54 = v3;
  RemoteContext = (Gre::Base *)GreGetRemoteContext();
  v6 = 0;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v4 = WPP_GLOBAL_Control->Flags[0], (v4 & 4) == 0)
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(v4);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 56744),
      4u,
      3u,
      0xFu,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v10 = *(_QWORD *)(W32GetUserGdiSessionState(v4, v7) + 40);
  if ( PsGetCurrentProcess(v12, v11, v13, v14) == v10 )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v15) + 56332) )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v16) + 19860) )
      {
        if ( *(_WORD *)(W32GetUserSessionState(v17) + 56328) && !(unsigned int)UserIsWddmConnectedSession() )
        {
          GreDxgkPreSessionDisconnected(0LL);
          GreDxgkSessionDisconnected(0);
        }
        HYDRA_HINT(16LL);
        v19 = W32GetUserSessionState(v18);
        memset_0((void *)(v19 + 51632), 0, 0x40uLL);
        if ( !*(_DWORD *)(W32GetUserSessionState(v20) + 56428) )
        {
          if ( !*(_WORD *)(W32GetUserSessionState(v21) + 56328)
            && !*(_DWORD *)(W32GetUserGdiSessionState(v23, v22) + 28) )
          {
            v6 = 1;
            PowerOnGdi((__int64)v1, 1, 4u);
          }
          SetConsoleSwitchInProgress(1LL);
          if ( !*(_QWORD *)(W32GetUserSessionState(v24) + 50496) )
          {
            Timeout.QuadPart = -3000000000LL;
            UserSessionSwitchLeaveCrit(v26, v25);
            v52 = W32GetUserSessionState(v51);
            KeWaitForSingleObject(*(PVOID *)(v52 + 50320), WrUserRequest, 0, 0, &Timeout);
            EnterCrit(1LL, 0LL);
          }
          if ( *(_QWORD *)(W32GetUserSessionState(v26) + 50496) )
          {
            v28 = xxxRemoteStopScreenUpdates();
            if ( v28 < 0 )
            {
              goto LABEL_15;
            }
            if ( *(_DWORD *)(W32GetUserSessionState(v27) + 56480) )
            {
              v53 = W32GetUserSessionState(v30);
              RemoteRedrawScreen((void **)(v53 + 20336));
            }
            if ( !(unsigned int)UserIsWddmConnectedSession() )
            {
              GreDrvDisconnect(RemoteContext);
              goto LABEL_34;
            }
            v32 = *(_WORD *)(W32GetUserSessionState(v31) + 56328) == 0;
            LOBYTE(v33) = v32;
            GreDxgkPreSessionDisconnected(v33);
            v35 = *(_WORD *)(W32GetUserSessionState(v34) + 56328);
            v37 = W32GetUserSessionState(v36);
            v28 = xxxRemoteSetDisconnectDisplayMode(*(struct tagDESKTOP **)(v37 + 20328), v35, v1);
            GreDxgkSessionDisconnected(v32);
            if ( v28 >= 0 )
            {
              DrvCloseGraphicsDevices(v32);
              v3 = v54;
LABEL_34:
              *(_WORD *)(W32GetUserSessionState(v39) + 56624) = v3;
              if ( !*(_WORD *)(W32GetUserSessionState(v40) + 56624) )
              {
                UnregisterDeviceClassNotifications(v41);
                RemoveInputDevices(v48);
              }
              OPMDestroyAllProtectedOutputs();
              SetConnectedState(0LL, 0LL);
              AutoRotationUpdateRegistry(v42);
              CitSessionConnectChange(0LL, 0LL);
              if ( !v3 )
              {
                DrvSetGraphicsDevices((__int64)L"TSDDD");
              }
              if ( IsRemoteConnection(v43) )
              {
                v45 = *(int ***)(W32GetUserSessionState(v44) + 44480);
                v46 = **v45;
                *(_DWORD *)(W32GetUserSessionState(v45) + 56324) = v46;
                W32GetUserSessionState(v47);
              }
              CleanupRemoteHandles((__int64)RemoteContext);
              goto LABEL_15;
            }
            v49 = W32GetUserSessionState(v38);
            RemoteRedrawScreen((void **)(v49 + 20336));
          }
          else
          {
            v28 = -1073741823;
          }
LABEL_15:
          SetConsoleSwitchInProgress(0LL);
          if ( v28 < 0 && v6 == 1 )
          {
            PowerOffGdi((__int64)v1);
          }
          DispBrokerAsyncSessionStateChanged((__int64)v1);
          if ( v55[0] )
          {
            DisplayScenarioContextDissociate((__int64)&v56);
          }
          return (unsigned int)v28;
        }
        v0 = -1073741267;
      }
      else
      {
        v0 = -1073741823;
      }
    }
    CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v55);
    return v0;
  }
  if ( v55[0] )
  {
    DisplayScenarioContextDissociate((__int64)&v56);
  }
  return 3221225506LL;
}
