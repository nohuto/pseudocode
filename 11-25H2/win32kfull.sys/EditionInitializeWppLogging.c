/*
 * XREFs of EditionInitializeWppLogging
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IsCurrentSessionHostServiceSession
 *     W32GetCurrentWin32kSessionId
 *     WppInitKm
 *     WppLoadTracingSupport
 */

__int64 __fastcall EditionInitializeWppLogging(PDRIVER_OBJECT DrvObj, PCUNICODE_STRING RegPath)
{
  __int64 v4; // rbx
  CHAR *LogIdentifier; // rcx
  CHAR v6; // al
  CHAR *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  NTSTATUS v13; // ebx
  RECORDER_CONFIGURE_PARAMS ConfigureParams; // [rsp+20h] [rbp-50h] BYREF
  RECORDER_LOG_CREATE_PARAMS CreateParams; // [rsp+30h] [rbp-40h] BYREF

  v4 = 16LL;
  if ( IsCurrentSessionHostServiceSession() )
  {
    *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
    unk_1403C0248 = &WPP_ThisDir_CTLGUID_Win32kFullTraceGuid;
    unk_1403C0250 = &qword_1403C0290;
    unk_1403C0298 = &WPP_ThisDir_CTLGUID_GreTraceGuid;
    unk_1403C0260 = 0LL;
    unk_1403C0268 = 1LL;
    unk_1403C0280 = 0LL;
    unk_1403C0288 = 0;
    qword_1403C0290 = 0LL;
    unk_1403C02A0 = 0LL;
    unk_1403C02B0 = 0LL;
    unk_1403C02B8 = 1LL;
    unk_1403C02D0 = 0LL;
    unk_1403C02D8 = 0;
    WppLoadTracingSupport();
    unk_1403C0260 = 0LL;
    WppInitKm(DrvObj, RegPath);
    ConfigureParams.Size = 16;
    ConfigureParams.UseTimeStamp = WppRecorderUseDefault;
    ConfigureParams.PreciseTimeStamp = WppRecorderUseDefault;
    *(_DWORD *)&ConfigureParams.CreateDefaultLog = 0;
    imp_WppRecorderConfigure(WPP_GLOBAL_Control, &ConfigureParams);
  }
  CreateParams.LogIdentifierSize = 16;
  CreateParams.TotalBufferSize = 0;
  *(_QWORD *)&CreateParams.Size = 56LL;
  memset(CreateParams.LogIdentifier, 0, 24);
  CreateParams.ErrorPartitionSize = 200;
  LogIdentifier = CreateParams.LogIdentifier;
  CreateParams.LogIdentifier[0] = 0;
  CreateParams.LogIdentifierAppendValue = 0LL;
  *(_DWORD *)&CreateParams.LogIdentifierAppendValueSet = 0;
  do
  {
    if ( v4 == -2147483630 )
    {
      break;
    }
    v6 = LogIdentifier["win32kfull" - CreateParams.LogIdentifier];
    if ( !v6 )
    {
      break;
    }
    *LogIdentifier++ = v6;
    --v4;
  }
  while ( v4 );
  v7 = LogIdentifier - 1;
  if ( v4 )
  {
    v7 = LogIdentifier;
  }
  *v7 = 0;
  CreateParams.UseTimeStamp = WppRecorderUseDefault;
  CreateParams.PreciseTimeStamp = WppRecorderUseDefault;
  CreateParams.TotalBufferSize = 512;
  CreateParams.LogIdentifierAppendValue = (unsigned int)W32GetCurrentWin32kSessionId();
  CreateParams.LogIdentifierAppendValueSet = 1;
  UserSessionState = W32GetUserSessionState(v9, v8);
  v13 = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &CreateParams, (RECORDER_LOG *)(UserSessionState + 56744));
  if ( v13 < 0 )
  {
    *(_QWORD *)(W32GetUserSessionState(v12, v11) + 56744) = 0LL;
  }
  return (unsigned int)v13;
}
