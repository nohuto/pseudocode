/*
 * XREFs of PowerDimUndimResend
 * Callers:
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     xxxUserSetDisplayConfig
 * Callees:
 *     ?InitializeMonitorBrightnessDiagnosticsPacket@@YAXPEAU_DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX@@H@Z
 *     ?PowerMonitorDimStateTelemetry@@YAXPEAU_DIM_UNDIM_TELEMETRY_DATA@@@Z
 *     __security_check_cookie
 *     DrvDxgkWriteDiagEntry
 *     DrvSetMonitorBrightness
 *     DrvSetMonitorsDimState
 *     memset
 */

void __fastcall PowerDimUndimResend(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rcx
  unsigned int v9; // esi
  char v10; // r12
  char Data3; // al
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int128 v18; // [rsp+38h] [rbp-69h] BYREF
  GUID ActivityId[2]; // [rsp+48h] [rbp-59h] BYREF
  _BYTE v20[96]; // [rsp+68h] [rbp-39h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  memset(ActivityId, 0, 24);
  v7 = 0;
  if ( !*(_WORD *)(W32GetUserSessionState(v4, v3) + 56328) && !*(_DWORD *)(W32GetUserGdiSessionState(v6) + 36) )
  {
    if ( *(_BYTE *)(UserSessionState + 2956) || (v9 = *(_DWORD *)(UserSessionState + 2920), v9 == -1) )
    {
      v10 = 0;
    }
    else
    {
      v10 = 1;
      v15 = W32GetUserSessionState(v8, v5);
      DrvSetMonitorBrightness(
        *(_QWORD *)(*(_QWORD *)(v15 + 44480) + 16LL),
        v9,
        v16,
        v17,
        (_BYTE *)(UserSessionState + 2956),
        1);
      LOBYTE(ActivityId[0].Data2) = 1;
    }
    Data3 = ActivityId[0].Data3;
    if ( *(_DWORD *)(UserSessionState + 2888) == 2 )
    {
      Data3 = 1;
    }
    LOBYTE(ActivityId[0].Data3) = Data3;
    EtwActivityIdControl(3u, (LPGUID)ActivityId[0].Data4);
    LOBYTE(v12) = ActivityId[0].Data3;
    v18 = *(_OWORD *)ActivityId[0].Data4;
    DrvSetMonitorsDimState(v12, &v18, v13, v14);
    HIBYTE(ActivityId[0].Data2) = 1;
    if ( v10 && *(_BYTE *)(UserSessionState + 2956) )
    {
      memset(v20, 0, 0x58uLL);
      LOBYTE(v7) = *(_DWORD *)(UserSessionState + 2920) == *(_DWORD *)(UserSessionState + 2908);
      InitializeMonitorBrightnessDiagnosticsPacket((struct _DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX *)v20, v7);
      DrvDxgkWriteDiagEntry((__int64)v20);
    }
  }
  PowerMonitorDimStateTelemetry((__int64)ActivityId, v5);
}
