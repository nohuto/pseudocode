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
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
  struct _MDEV *v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 UserSessionState; // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // rdx
  int (*v44)(void); // rax
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // r9
  __int16 v49; // [rsp+B8h] [rbp+10h] BYREF
  struct _MDEV *v50; // [rsp+C0h] [rbp+18h] BYREF

  v50 = 0LL;
  v3 = 0;
  v4 = *(_WORD *)(W32GetUserSessionState(a1, a2) + 56328);
  if ( (int)DrvInitConsole(v6, v5, v7, v8) < 0 )
  {
    return 0LL;
  }
  if ( !*(_DWORD *)(W32GetUserSessionState(v10, v9) + 56176)
    && (!*(_DWORD *)(W32GetUserSessionState(v12, v11) + 56180) || (unsigned int)IsUtilitySession()) )
  {
    v49 = -1;
    SGRDPgProtocolType<unsigned short>::operator=(v12, &v49);
    *(_DWORD *)(W32GetUserSessionState(v14, v13) + 308) = 0xFFFF;
    v3 = 1;
    v12 = *(_QWORD *)(W32GetSessionState(v16, v15, v17, v18) + 88);
    *(_DWORD *)(v12 + 1060) = 0;
  }
  DispBrokerUpdateKernelDisplayPolicies(v12, v11);
  GreReinitializePerUserDpiSetting(v20, v19, v21, v22);
  if ( (int)DrvSetDisplayConfig(0, 0LL, 2191LL, 2050LL, 0LL, 0, 0LL, 0LL, 0LL, &v50, 0LL, 0LL, 0LL, 0LL, 0LL, a1, 0LL) < 0 )
  {
    return 0LL;
  }
  if ( !(unsigned int)Feature_ForceConnectionDetectionOnDcToAc__private_IsEnabledDeviceUsageNoInline()
    && !*(_WORD *)(W32GetUserSessionState(v24, v23) + 56328) )
  {
    UpdateExternalMonitorConnectedStatus(1);
  }
  v27 = *(_QWORD *)(W32GetSessionState(v24, v23, v25, v26) + 88);
  *(_DWORD *)(v27 + 1060) = 0;
  v28 = *(_QWORD *)v50;
  v30 = *(_QWORD *)(W32GetUserSessionState(v27, v29) + 44480);
  *(_QWORD *)(v30 + 48) = v28;
  v31 = v50;
  v33 = *(_QWORD *)(W32GetUserSessionState(v30, v32) + 44480);
  *(_QWORD *)(v33 + 16) = v31;
  UserSessionState = W32GetUserSessionState(v33, v34);
  GreUpdateSharedDevCaps(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL), v36, v37, v38);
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
    DrvCloseGraphicsDevices(1LL, v39, v41, v42);
  }
  else
  {
    v44 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v40, v39, v41, v42) + 48) + 3080LL);
    if ( v44 && v44() >= 0 )
    {
      CacheRotationInfo(v45, v43, v46, v47);
    }
  }
  HYDRA_HINT(4LL, v43);
  return v50;
}
