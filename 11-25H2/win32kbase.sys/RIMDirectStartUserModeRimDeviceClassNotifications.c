/*
 * XREFs of RIMDirectStartUserModeRimDeviceClassNotifications
 * Callers:
 *     ?HandleTSRequestForUserModeRimDevices@CHidInput@@EEAAXW4InputTSRequest@@@Z
 * Callees:
 *     _lambda_8f3320782816ca8c9a1fc4d0affefe2c_::operator_void_(__cdecl_)(RawInputManagerObject___void__)
 *     RIMSyncWalkRimObjList
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall RIMDirectStartUserModeRimDeviceClassNotifications(__int64 a1, __int64 a2)
{
  char v2; // bl
  char v3; // di
  __int64 UserSessionState; // rax
  void (__fastcall *v5)(__int64); // rax
  __int64 v6; // rdx
  char v7; // bl
  char v8; // di
  __int64 v9; // rax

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
      0x71u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
  v5 = lambda_8f3320782816ca8c9a1fc4d0affefe2c_::operator_void____cdecl___RawInputManagerObject___void___();
  RIMSyncWalkRimObjList(0LL, 0LL, (void (__fastcall *)(unsigned __int64 *, __int64))v5);
  v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = W32GetUserSessionState(WPP_GLOBAL_Control, v6);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(v9 + 20520),
      4u,
      1u,
      0x72u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
}
