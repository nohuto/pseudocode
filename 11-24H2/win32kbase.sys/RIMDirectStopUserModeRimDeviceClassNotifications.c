/*
 * XREFs of RIMDirectStopUserModeRimDeviceClassNotifications
 * Callers:
 *     ?HandleTSRequestForUserModeRimDevices@CHidInput@@EEAAXW4InputTSRequest@@@Z
 * Callees:
 *     _lambda_582b8f6c2adcb4f93748b9238ad10f12_::operator_void_(__cdecl_)(RawInputManagerObject___void__)
 *     RIMSyncWalkRimObjList
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall RIMDirectStopUserModeRimDeviceClassNotifications(__int64 a1, __int64 a2)
{
  char v2; // bl
  char v3; // di
  __int64 (__fastcall *v4)(); // rax
  __int64 v5; // rdx
  char v6; // bl
  char v7; // di
  __int64 v8; // rax
  __int64 UserSessionState; // rax

  v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v3 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x73u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
  v4 = lambda_582b8f6c2adcb4f93748b9238ad10f12_::operator_void____cdecl___RawInputManagerObject___void___();
  RIMSyncWalkRimObjList(0LL, 0LL, (void (__fastcall *)(unsigned __int64 *, __int64))v4);
  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = W32GetUserSessionState(WPP_GLOBAL_Control, v5);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(v8 + 20520),
      4u,
      1u,
      0x75u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
}
