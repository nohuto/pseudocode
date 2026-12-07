/*
 * XREFs of ?PnpNotifyForRemoteSession@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     DrvCleanupRemoteGraphicsDevices
 *     DrvNeedToSwitchAdapterForRemoteSession
 *     DrvUpdateGraphicsDeviceList
 *     DrvUpdateRemoteGraphicsDeviceList
 *     IsxxxRestoreCsrssThreadDesktopSupported
 *     IsxxxSetCsrssThreadDesktopSupported
 *     UserRemoteConnectedSessionUsingXddm
 *     xxxRestoreCsrssThreadDesktop
 *     xxxSetCsrssThreadDesktop
 *     xxxUserSetDisplayConfig
 */

__int64 __fastcall PnpNotifyForRemoteSession(
        void *a1,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 result; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 UserSessionState; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  __int128 v35; // [rsp+60h] [rbp-18h] BYREF

  v35 = 0LL;
  if ( !(unsigned int)DrvNeedToSwitchAdapterForRemoteSession(a1, (__int64)a2, a3, a4) )
  {
    return 0LL;
  }
  if ( !(unsigned int)UserRemoteConnectedSessionUsingXddm(v6, v5, v7) )
  {
LABEL_6:
    DrvCleanupRemoteGraphicsDevices();
    DrvUpdateRemoteGraphicsDeviceList();
    if ( (unsigned int)UserRemoteConnectedSessionUsingXddm(v23, v22, v24) )
    {
      UserSessionState = W32GetUserSessionState(v26, v25);
      xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 2u, *(_QWORD *)(UserSessionState + 20328), 0, 0LL, 0LL, 0LL, a2, 0LL);
      if ( (int)IsxxxRestoreCsrssThreadDesktopSupported(v29, v28, v30, v31) >= 0 )
      {
        xxxRestoreCsrssThreadDesktop((__int64)&v35, v32, v33, v34);
      }
    }
    return 0LL;
  }
  if ( (int)IsxxxSetCsrssThreadDesktopSupported(v9, v8, v10, v11) < 0
    || (v15 = W32GetUserSessionState(v13, v12),
        result = xxxSetCsrssThreadDesktop(*(_QWORD *)(v15 + 20328), (__int64)&v35, v16, v17),
        (int)result >= 0) )
  {
    DrvUpdateGraphicsDeviceList(1LL, v12, v14);
    v21 = W32GetUserSessionState(v20, v19);
    xxxUserSetDisplayConfig(0, 0LL, 0x88Fu, 1u, *(_QWORD *)(v21 + 20328), 0, 0LL, 0LL, 0LL, a2, 0LL);
    goto LABEL_6;
  }
  return result;
}
