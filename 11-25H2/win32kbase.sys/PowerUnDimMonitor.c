/*
 * XREFs of PowerUnDimMonitor
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     PowerOnMonitor
 * Callees:
 *     ?InitializeMonitorBrightnessDiagnosticsPacket@@YAXPEAU_DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX@@H@Z
 *     ?PowerMonitorDimStateTelemetry@@YAXPEAU_DIM_UNDIM_TELEMETRY_DATA@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DrvSetMonitorBrightness
 *     DrvSetMonitorsDimState
 *     memset
 */

void __fastcall PowerUnDimMonitor(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  int v6; // esi
  int v7; // r14d
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  int (*v20)(void); // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 DxgkWin32kInterface; // rax
  int v25; // eax
  void (*v26)(void); // rax
  __int128 v27; // [rsp+38h] [rbp-59h] BYREF
  GUID ActivityId[2]; // [rsp+48h] [rbp-49h] BYREF
  _BYTE v29[96]; // [rsp+68h] [rbp-29h] BYREF

  memset(ActivityId, 0, 24);
  UserSessionState = W32GetUserSessionState(a1, a2);
  ActivityId[0].Data1 = 2;
  ActivityId[0].Data2 = 0;
  LOBYTE(ActivityId[0].Data3) = 0;
  if ( !*(_WORD *)(W32GetUserSessionState(v4, v3) + 56328) )
  {
    v6 = *(_DWORD *)(UserSessionState + 2920);
    v7 = *(_DWORD *)(UserSessionState + 2900);
    memset(v29, 0, 0x58uLL);
    if ( v6 == v7 )
    {
      if ( *(_DWORD *)(UserSessionState + 2888) == 1 )
      {
        goto LABEL_4;
      }
    }
    else
    {
      InitializeMonitorBrightnessDiagnosticsPacket((struct _DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX *)v29, 0LL);
      v8 = *(_DWORD *)(UserSessionState + 2924);
      v11 = W32GetUserSessionState(v10, v9);
      DrvSetMonitorBrightness(
        *(_QWORD *)(*(_QWORD *)(v11 + 44480) + 16LL),
        v8,
        v12,
        v13,
        (_BYTE *)(UserSessionState + 2956),
        0);
      LOBYTE(ActivityId[0].Data2) = 1;
    }
    EtwActivityIdControl(3u, (LPGUID)ActivityId[0].Data4);
    v27 = *(_OWORD *)ActivityId[0].Data4;
    DrvSetMonitorsDimState(0LL, &v27, v14, v15);
    HIBYTE(ActivityId[0].Data2) = 1;
    if ( v6 != v7 )
    {
      v19 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v16, v5, v17, v18) + 48);
      v20 = *(int (**)(void))(v19 + 2336);
      if ( v20 )
      {
        if ( v20() >= 0 )
        {
          v19 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v19, v21, v22, v23) + 48);
          v26 = *(void (**)(void))(v19 + 2344);
          if ( v26 )
          {
            v26();
          }
        }
      }
      DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v19);
      (*(void (__fastcall **)(_BYTE *))(DxgkWin32kInterface + 304))(v29);
      v25 = *(_DWORD *)(UserSessionState + 2924);
      *(_DWORD *)(UserSessionState + 2900) = v25;
      *(_DWORD *)(UserSessionState + 2920) = v25;
    }
  }
LABEL_4:
  PowerMonitorDimStateTelemetry((__int64)ActivityId, v5);
}
