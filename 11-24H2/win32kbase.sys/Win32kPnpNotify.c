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
  __int64 v19; // r15
  PVOID PhysDisp; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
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
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // r9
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
  __int64 v69; // r8
  __int64 v70; // r9
  int v71; // ebx
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // r8
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // [rsp+60h] [rbp-38h] BYREF
  __int64 v81; // [rsp+68h] [rbp-30h]
  char v82; // [rsp+B0h] [rbp+18h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  v9 = 0;
  if ( !*(_DWORD *)(UserSessionState + 2748) )
  {
    DrvSetWddmDeviceMonitorPowerState((__int64)a1->PhysDisp, 1, 1, (__int64)a2);
  }
  if ( (int)IsxxxSetCsrssThreadDesktopSupported(v5, v4, v6, v7) < 0
    || *(_QWORD *)(W32GetUserSessionState(v11, v10) + 20328) )
  {
    DrvLogDiagDisplayChange((__int64)a1, 6);
    v17 = *(_QWORD *)(W32GetUserSessionState(v15, v14) + 44480);
    v19 = *(_QWORD *)(v17 + 16);
    if ( a1->Param )
    {
      if ( (unsigned int)UserIsWddmConnectedSession(v17, v16, v18) )
      {
        v81 = 0LL;
        v80 = 0LL;
        *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v48) + 88) + 1180LL) = 0;
        DrvUpdateGraphicsDeviceList(1LL, v49, v50);
        if ( !(unsigned int)DispBrokerGetCurrentMode(v52, v51, v53) )
        {
          if ( (int)IsxxxSetCsrssThreadDesktopSupported(v55, v54, v56, v57) < 0
            || (v60 = W32GetUserSessionState(v59, v58),
                v9 = xxxSetCsrssThreadDesktop(*(_QWORD *)(v60 + 20328), (__int64)&v80, v61, v62),
                v9 >= 0) )
          {
            v63 = W32GetUserSessionState(v59, v58);
            v9 = xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 6u, *(_QWORD *)(v63 + 20328), 0, 0LL, 0LL, 0LL, a2, 0LL);
            if ( (int)IsxxxRestoreCsrssThreadDesktopSupported(v65, v64, v66, v67) >= 0 )
            {
              xxxRestoreCsrssThreadDesktop((__int64)&v80, v68, v69, v70);
            }
          }
        }
      }
      v71 = PnpNotifyForRemoteSession(0LL, a2);
      if ( (unsigned int)UserIsRemoteAndNotDisconnectConnection(v73, v72, v74) )
      {
        v9 = v71;
      }
    }
    else
    {
      PhysDisp = a1->PhysDisp;
      DrvDisableGraphicsDevices((__int64)PhysDisp);
      if ( !(unsigned int)DrvIsNotUsingGraphicsDevice(v19) )
      {
        if ( (unsigned int)UserIsWddmConnectedSession(v22, v21, v23) )
        {
          v81 = 0LL;
          v80 = 0LL;
          if ( (int)IsxxxSetCsrssThreadDesktopSupported(v25, v24, v26, v27) < 0
            || (v30 = W32GetUserSessionState(v29, v28),
                v9 = xxxSetCsrssThreadDesktop(*(_QWORD *)(v30 + 20328), (__int64)&v80, v31, v32),
                v9 >= 0) )
          {
            v82 = 0;
            v33 = W32GetUserSessionState(v29, v28);
            v9 = xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 0x406u, *(_QWORD *)(v33 + 20328), 0, 0LL, 0LL, &v82, a2, 0LL);
            if ( v9 < 0 )
            {
              v38 = W32GetUserSessionState(v35, v34);
              v9 = xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 1u, *(_QWORD *)(v38 + 20328), 0, 0LL, 0LL, 0LL, a2, 0LL);
            }
            else if ( a1->SurpriseRemoval && v82 )
            {
              DxgkEngNotifyDisplayChange(0LL);
            }
            if ( (int)IsxxxRestoreCsrssThreadDesktopSupported(v35, v34, v36, v37) >= 0 )
            {
              xxxRestoreCsrssThreadDesktop((__int64)&v80, v39, v40, v41);
            }
          }
        }
      }
      PnpNotifyForRemoteSession(PhysDisp, a2);
      if ( v9 >= 0 )
      {
        DrvCleanupGraphicsDevices((__int64)PhysDisp);
      }
      if ( (unsigned int)UserIsRemoteAndNotDisconnectConnection(v43, v42, v44) )
      {
        DrvUpdateGraphicsDeviceList(1LL, v45, v47);
      }
      if ( a1->LockUserSession )
      {
        PostWinlogonMessage(1027LL, 0LL);
      }
    }
    if ( UserIsConsoleConnection(v46, v45, v47) && !*(_DWORD *)(UserSessionState + 2748)
      || (unsigned int)UserRemoteConnectedSessionUsingWddm(v76, v75, v77)
      && *(_DWORD *)(W32GetUserSessionState(v79, v78) + 56436) )
    {
      DrvSetWddmDeviceMonitorPowerState(0LL, 4, 1, (__int64)a2);
    }
    return (unsigned int)v9;
  }
  else
  {
    *(_BYTE *)(W32GetUserGdiSessionState(v12) + 20) = 0;
    return 3221225473LL;
  }
}
