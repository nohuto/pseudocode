/*
 * XREFs of ?InitializeWppRecorder@@YAJPEAPEAURECORDER_LOG__@@PEADK@Z
 * Callers:
 *     ?InitializeWppLogging@@YAJPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     __security_check_cookie
 *     W32GetCurrentWin32kSessionId
 */

NTSTATUS __fastcall InitializeWppRecorder(RECORDER_LOG *RecorderLog, char *a2)
{
  __int64 v3; // rdx
  __int64 v5; // r8
  CHAR *LogIdentifier; // rcx
  CHAR v7; // al
  CHAR *v8; // rax
  RECORDER_LOG_CREATE_PARAMS CreateParams; // [rsp+20h] [rbp-40h] BYREF

  CreateParams.LogIdentifierAppendValue = 0LL;
  *(_DWORD *)&CreateParams.LogIdentifierAppendValueSet = 0;
  v3 = 16LL;
  CreateParams.LogIdentifierSize = 16;
  CreateParams.TotalBufferSize = 0;
  *(_QWORD *)&CreateParams.Size = 56LL;
  CreateParams.ErrorPartitionSize = 200;
  memset(CreateParams.LogIdentifier, 0, 24);
  CreateParams.LogIdentifier[0] = 0;
  if ( a2 )
  {
    v5 = a2 - CreateParams.LogIdentifier;
    LogIdentifier = CreateParams.LogIdentifier;
    do
    {
      if ( v3 == -2147483630 )
      {
        break;
      }
      v7 = LogIdentifier[v5];
      if ( !v7 )
      {
        break;
      }
      *LogIdentifier++ = v7;
      --v3;
    }
    while ( v3 );
    v8 = LogIdentifier - 1;
    if ( v3 )
    {
      v8 = LogIdentifier;
    }
    *v8 = 0;
  }
  CreateParams.TotalBufferSize = 4096;
  CreateParams.UseTimeStamp = WppRecorderUseDefault;
  CreateParams.PreciseTimeStamp = WppRecorderUseDefault;
  CreateParams.LogIdentifierAppendValue = (unsigned int)W32GetCurrentWin32kSessionId();
  CreateParams.LogIdentifierAppendValueSet = 1;
  return imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &CreateParams, RecorderLog);
}
