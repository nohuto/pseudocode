/*
 * XREFs of PowerDimMonitor
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 * Callees:
 *     ?InitializeMonitorBrightnessDiagnosticsPacket@@YAXPEAU_DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX@@H@Z
 *     ?PowerMonitorDimStateTelemetry@@YAXPEAU_DIM_UNDIM_TELEMETRY_DATA@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DrvDxgkWriteDiagEntry
 *     DrvSetMonitorBrightness
 *     DrvSetMonitorsDimState
 *     memset
 */

void __fastcall PowerDimMonitor(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  unsigned int v6; // eax
  char v7; // si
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
  __int64 v18; // r8
  __int64 v19; // r9
  int (*v20)(void); // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  void (*v25)(void); // rax
  int v26; // eax
  __int128 v27; // [rsp+38h] [rbp-49h] BYREF
  GUID ActivityId[2]; // [rsp+48h] [rbp-39h] BYREF
  _BYTE v29[96]; // [rsp+68h] [rbp-19h] BYREF

  memset(ActivityId, 0, 24);
  UserSessionState = W32GetUserSessionState(a1, a2);
  ActivityId[0].Data1 = 1;
  ActivityId[0].Data2 = 0;
  LOBYTE(ActivityId[0].Data3) = 1;
  if ( !*(_WORD *)(W32GetUserSessionState(v4, v3) + 56328) )
  {
    v6 = *(_DWORD *)(UserSessionState + 2908);
    v7 = 1;
    if ( *(_DWORD *)(UserSessionState + 2920) == v6 || v6 >= *(_DWORD *)(UserSessionState + 2900) )
    {
      v7 = 0;
    }
    memset(v29, 0, 0x58uLL);
    if ( v7 )
    {
      InitializeMonitorBrightnessDiagnosticsPacket((struct _DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX *)v29, 1LL);
      v8 = *(_DWORD *)(UserSessionState + 2940);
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
    LOBYTE(v14) = 1;
    v27 = *(_OWORD *)ActivityId[0].Data4;
    DrvSetMonitorsDimState(v14, &v27, v15, v16);
    HIBYTE(ActivityId[0].Data2) = 1;
    if ( v7 )
    {
      v20 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v17, v5, v18, v19) + 48) + 2320LL);
      if ( v20 )
      {
        if ( v20() >= 0 )
        {
          v25 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v22, v21, v23, v24) + 48) + 2328LL);
          if ( v25 )
          {
            v25();
          }
        }
      }
      DrvDxgkWriteDiagEntry((__int64)v29);
      v26 = *(_DWORD *)(UserSessionState + 2940);
      *(_DWORD *)(UserSessionState + 2908) = v26;
      *(_DWORD *)(UserSessionState + 2920) = v26;
    }
  }
  PowerMonitorDimStateTelemetry((__int64)ActivityId, v5);
}
