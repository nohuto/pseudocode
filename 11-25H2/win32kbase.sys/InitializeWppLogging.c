/*
 * XREFs of ?InitializeWppLogging@@YAJPEAU_DRIVER_OBJECT@@@Z
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ?InitializeWppRecorder@@YAJPEAPEAURECORDER_LOG__@@PEADK@Z
 *     ?UninitializeBaseWppLog@@YAXXZ
 *     __security_check_cookie
 *     ApiSetEditionInitializeWppLogging
 *     IsCurrentSessionHostServiceSession
 *     WppInitKm
 *     WppLoadTracingSupport
 */

__int64 __fastcall InitializeWppLogging(struct _DRIVER_OBJECT *a1)
{
  _DRIVER_OBJECT *v1; // rdi
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-38h] BYREF
  RECORDER_CONFIGURE_PARAMS ConfigureParams; // [rsp+30h] [rbp-28h] BYREF

  v1 = gpWin32kDriverObject;
  DestinationString = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows\\Win32kWPP");
  if ( IsCurrentSessionHostServiceSession() )
  {
    *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
    unk_1402AE998 = &WPP_ThisDir_CTLGUID_Win32kbaseTraceGuid;
    unk_1402AE9A0 = 0LL;
    unk_1402AE9B0 = 0LL;
    unk_1402AE9B8 = 1LL;
    unk_1402AE9D0 = 0LL;
    unk_1402AE9D8 = 0;
    WppLoadTracingSupport();
    unk_1402AE9B0 = 0LL;
    WppInitKm(v1, &DestinationString);
    ConfigureParams.Size = 16;
    ConfigureParams.UseTimeStamp = WppRecorderUseDefault;
    ConfigureParams.PreciseTimeStamp = WppRecorderUseDefault;
    *(_DWORD *)&ConfigureParams.CreateDefaultLog = 0;
    imp_WppRecorderConfigure(WPP_GLOBAL_Control, &ConfigureParams);
  }
  UserSessionState = W32GetUserSessionState(v3, v2);
  v7 = InitializeWppRecorder((RECORDER_LOG *)(UserSessionState + 56728), "win32kbase");
  if ( v7 < 0
    || (v8 = W32GetUserSessionState(v6, v5),
        v7 = InitializeWppRecorder((RECORDER_LOG *)(v8 + 20520), "win32kbase_rim"),
        v7 < 0)
    || (v7 = ApiSetEditionInitializeWppLogging((__int64)v1, (__int64)&DestinationString, v9, v10), v7 < 0) )
  {
    UninitializeBaseWppLog(v6, v5);
  }
  return (unsigned int)v7;
}
