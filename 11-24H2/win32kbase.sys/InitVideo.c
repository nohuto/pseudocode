/*
 * XREFs of InitVideo
 * Callers:
 *     ?UserInitialize@@YAJXZ
 *     xxxRemoteConnect
 * Callees:
 *     ??4?$SGRDPgProtocolType@G@@QEAAAEAGAEBG@Z
 *     ?DispBrokerUpdateKernelDisplayPolicies@@YAXXZ
 *     ?HYDRA_HINT@@YAXW4HydraHint@@@Z
 *     ?IsUtilitySession@@YAHXZ
 *     _guard_dispatch_icall
 *     CacheRotationInfo
 *     DrvCloseGraphicsDevices
 *     DrvInitConsole
 *     DrvSetDisplayConfig
 *     Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline
 *     GreReinitializePerUserDpiSetting
 *     GreUpdateSharedDevCaps
 *     InitUserScreen
 *     UpdateExternalMonitorConnectedStatus
 */

struct _MDEV *__fastcall InitVideo(__int64 a1, __int64 a2)
{
  int v3; // edi
  __int16 v4; // si
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct _MDEV *v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 UserSessionState; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rdx
  int (*v30)(void); // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  __int16 v35; // [rsp+B8h] [rbp+10h] BYREF
  struct _MDEV *v36; // [rsp+C0h] [rbp+18h] BYREF

  v36 = 0LL;
  v3 = 0;
  v4 = *(_WORD *)(W32GetUserSessionState(a1, a2) + 56328);
  if ( (int)DrvInitConsole(v5) < 0 )
  {
    return 0LL;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v7, v6) + 56176)
    && (!*(_DWORD *)(W32GetUserSessionState(v9, v8) + 56180) || (unsigned int)IsUtilitySession()) )
  {
    v35 = -1;
    SGRDPgProtocolType<unsigned short>::operator=(v9, &v35);
    *(_DWORD *)(W32GetUserSessionState(v11, v10) + 308) = 0xFFFF;
    v3 = 1;
    v9 = *(_QWORD *)(W32GetSessionState(v12) + 88);
    *(_DWORD *)(v9 + 1060) = 0;
  }
  DispBrokerUpdateKernelDisplayPolicies(v9, v8);
  GreReinitializePerUserDpiSetting(v13);
  if ( (int)DrvSetDisplayConfig(0, 0LL, 0x88Fu, 0x802u, 0LL, 0, 0LL, 0LL, 0LL, &v36, 0LL, 0LL, 0LL, 0LL, 0LL, a1, 0LL) < 0 )
  {
    return 0LL;
  }
  if ( !(unsigned int)Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline()
    && !*(_WORD *)(W32GetUserSessionState(v15, v14) + 56328) )
  {
    UpdateExternalMonitorConnectedStatus(1);
  }
  v16 = *(_QWORD *)(W32GetSessionState(v15) + 88);
  *(_DWORD *)(v16 + 1060) = 0;
  v17 = *(_QWORD *)v36;
  v19 = *(_QWORD *)(W32GetUserSessionState(v16, v18) + 44480);
  *(_QWORD *)(v19 + 48) = v17;
  v20 = v36;
  v22 = *(_QWORD *)(W32GetUserSessionState(v19, v21) + 44480);
  *(_QWORD *)(v22 + 16) = v20;
  UserSessionState = W32GetUserSessionState(v22, v23);
  GreUpdateSharedDevCaps(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  if ( !(unsigned int)InitUserScreen() )
  {
    return 0LL;
  }
  if ( v3 )
  {
    if ( !v4 && !(unsigned int)IsUtilitySession() )
    {
      RtlSetActiveConsoleId(0xFFFFFFFFLL);
    }
    DrvCloseGraphicsDevices(1LL);
  }
  else
  {
    v30 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v26, v25, v27, v28) + 48) + 3080LL);
    if ( v30 && v30() >= 0 )
    {
      CacheRotationInfo(v31, v29, v32, v33);
    }
  }
  HYDRA_HINT(4LL, v29);
  return v36;
}
