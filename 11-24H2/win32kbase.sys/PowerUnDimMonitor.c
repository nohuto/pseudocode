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
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  int (*v18)(void); // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 DxgkWin32kInterface; // rax
  int v23; // eax
  void (*v24)(void); // rax
  __int128 v25; // [rsp+38h] [rbp-59h] BYREF
  GUID ActivityId[2]; // [rsp+48h] [rbp-49h] BYREF
  _BYTE v27[96]; // [rsp+68h] [rbp-29h] BYREF

  memset(ActivityId, 0, 24);
  UserSessionState = W32GetUserSessionState(a1, a2);
  ActivityId[0].Data1 = 2;
  ActivityId[0].Data2 = 0;
  LOBYTE(ActivityId[0].Data3) = 0;
  if ( !*(_WORD *)(W32GetUserSessionState(v4, v3) + 56328) )
  {
    v6 = *(_DWORD *)(UserSessionState + 2920);
    v7 = *(_DWORD *)(UserSessionState + 2900);
    memset(v27, 0, 0x58uLL);
    if ( v6 == v7 )
    {
      if ( *(_DWORD *)(UserSessionState + 2888) == 1 )
      {
        goto LABEL_4;
      }
    }
    else
    {
      InitializeMonitorBrightnessDiagnosticsPacket((struct _DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX *)v27, 0LL);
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
    v25 = *(_OWORD *)ActivityId[0].Data4;
    DrvSetMonitorsDimState(0LL, &v25);
    HIBYTE(ActivityId[0].Data2) = 1;
    if ( v6 != v7 )
    {
      v17 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v14, v5, v15, v16) + 48);
      v18 = *(int (**)(void))(v17 + 2336);
      if ( v18 )
      {
        if ( v18() >= 0 )
        {
          v17 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v17, v19, v20, v21) + 48);
          v24 = *(void (**)(void))(v17 + 2344);
          if ( v24 )
          {
            v24();
          }
        }
      }
      DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v17);
      (*(void (__fastcall **)(_BYTE *))(DxgkWin32kInterface + 304))(v27);
      v23 = *(_DWORD *)(UserSessionState + 2924);
      *(_DWORD *)(UserSessionState + 2900) = v23;
      *(_DWORD *)(UserSessionState + 2920) = v23;
    }
  }
LABEL_4:
  PowerMonitorDimStateTelemetry((__int64)ActivityId, v5);
}
