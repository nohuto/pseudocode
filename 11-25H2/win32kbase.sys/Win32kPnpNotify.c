/*
 * XREFs of ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     xxxVideoPortCalloutThread
 * Callees:
 *     ?PnpNotifyForRemoteSession@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DispBrokerGetCurrentMode
 *     DrvCleanupGraphicsDevices
 *     DrvDisableGraphicsDevices
 *     DrvIsNotUsingGraphicsDevice
 *     DrvLogDiagDisplayChange
 *     DrvSetWddmDeviceMonitorPowerState
 *     DrvUpdateGraphicsDeviceList
 *     DxgkEngNotifyDisplayChange
 *     IsxxxRestoreCsrssThreadDesktopSupported
 *     IsxxxSetCsrssThreadDesktopSupported
 *     PostWinlogonMessage
 *     UserIsConsoleConnection
 *     UserIsRemoteAndNotDisconnectConnection
 *     UserIsWddmConnectedSession
 *     UserRemoteConnectedSessionUsingWddm
 *     xxxRestoreCsrssThreadDesktop
 *     xxxSetCsrssThreadDesktop
 *     xxxUserSetDisplayConfig
 */

__int64 __fastcall Win32kPnpNotify(
        struct _VIDEO_WIN32K_CALLBACKS_PARAMS *a1,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 UserSessionState; // r14
  int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r15
  PVOID PhysDisp; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // r8
  __int64 v62; // r9
  __int64 v63; // rax
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // r9
  __int64 v68; // rdx
  int v69; // ebx
  __int64 v70; // rdx
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // [rsp+60h] [rbp-38h] BYREF
  __int64 v79; // [rsp+68h] [rbp-30h]
  char v80; // [rsp+B0h] [rbp+18h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  v9 = 0;
  if ( !*(_DWORD *)(UserSessionState + 2748) )
  {
    LOBYTE(v6) = 1;
    DrvSetWddmDeviceMonitorPowerState((__int64)a1->PhysDisp, 1LL, v6, (__int64)a2);
  }
  if ( (int)IsxxxSetCsrssThreadDesktopSupported(v5, v4, v6, v7) < 0
    || *(_QWORD *)(W32GetUserSessionState(v11, v10) + 20328) )
  {
    DrvLogDiagDisplayChange((__int64)a1, 6);
    v17 = *(_QWORD *)(W32GetUserSessionState(v15, v14) + 44480);
    v20 = *(_QWORD *)(v17 + 16);
    if ( a1->Param )
    {
      if ( (unsigned int)UserIsWddmConnectedSession(v17, v16, v18) )
      {
        v79 = 0LL;
        v78 = 0LL;
        *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v48, v47, v49, v50) + 88) + 1180LL) = 0;
        DrvUpdateGraphicsDeviceList(1LL, v51, v52);
        if ( !(unsigned int)DispBrokerGetCurrentMode(v54, v53, v55) )
        {
          if ( (int)IsxxxSetCsrssThreadDesktopSupported(v57, v56, v49, v50) < 0
            || (v60 = W32GetUserSessionState(v59, v58),
                v9 = xxxSetCsrssThreadDesktop(*(_QWORD *)(v60 + 20328), (__int64)&v78, v61, v62),
                v9 >= 0) )
          {
            v63 = W32GetUserSessionState(v59, v58);
            v9 = xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 6u, *(_QWORD *)(v63 + 20328), 0, 0LL, 0LL, 0LL, a2, 0LL);
            if ( (int)IsxxxRestoreCsrssThreadDesktopSupported(v65, v64, v66, v67) >= 0 )
            {
              xxxRestoreCsrssThreadDesktop((__int64)&v78, v68, v49, v50);
            }
          }
        }
      }
      v69 = PnpNotifyForRemoteSession(0LL, a2, v49, v50);
      if ( (unsigned int)UserIsRemoteAndNotDisconnectConnection(v71, v70, v72) )
      {
        v9 = v69;
      }
    }
    else
    {
      PhysDisp = a1->PhysDisp;
      DrvDisableGraphicsDevices((__int64)PhysDisp, v16, v18, v19);
      if ( !(unsigned int)DrvIsNotUsingGraphicsDevice(v20) )
      {
        if ( (unsigned int)UserIsWddmConnectedSession(v23, v22, v24) )
        {
          v79 = 0LL;
          v78 = 0LL;
          if ( (int)IsxxxSetCsrssThreadDesktopSupported(v27, v26, v24, v25) < 0
            || (v30 = W32GetUserSessionState(v29, v28),
                v9 = xxxSetCsrssThreadDesktop(*(_QWORD *)(v30 + 20328), (__int64)&v78, v31, v32),
                v9 >= 0) )
          {
            v80 = 0;
            v33 = W32GetUserSessionState(v29, v28);
            v9 = xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 0x406u, *(_QWORD *)(v33 + 20328), 0, 0LL, 0LL, &v80, a2, 0LL);
            if ( v9 < 0 )
            {
              v38 = W32GetUserSessionState(v35, v34);
              v9 = xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 1u, *(_QWORD *)(v38 + 20328), 0, 0LL, 0LL, 0LL, a2, 0LL);
            }
            else if ( a1->SurpriseRemoval && v80 )
            {
              DxgkEngNotifyDisplayChange(0LL, v34, v36, v37);
            }
            if ( (int)IsxxxRestoreCsrssThreadDesktopSupported(v35, v34, v36, v37) >= 0 )
            {
              xxxRestoreCsrssThreadDesktop((__int64)&v78, v39, v24, v25);
            }
          }
        }
      }
      PnpNotifyForRemoteSession(PhysDisp, a2, v24, v25);
      if ( v9 >= 0 )
      {
        DrvCleanupGraphicsDevices((__int64)PhysDisp, v40, v42, v43);
      }
      if ( (unsigned int)UserIsRemoteAndNotDisconnectConnection(v41, v40, v42) )
      {
        DrvUpdateGraphicsDeviceList(1LL, v44, v46);
      }
      if ( a1->LockUserSession )
      {
        PostWinlogonMessage(1027LL, 0LL);
      }
    }
    if ( UserIsConsoleConnection(v45, v44, v46) && !*(_DWORD *)(UserSessionState + 2748)
      || (unsigned int)UserRemoteConnectedSessionUsingWddm(v74, v73, v75)
      && *(_DWORD *)(W32GetUserSessionState(v77, v76) + 56436) )
    {
      LOBYTE(v75) = 1;
      DrvSetWddmDeviceMonitorPowerState(0LL, 4LL, v75, (__int64)a2);
    }
    return (unsigned int)v9;
  }
  else
  {
    *(_BYTE *)(W32GetUserGdiSessionState(v12) + 20) = 0;
    return 3221225473LL;
  }
}
