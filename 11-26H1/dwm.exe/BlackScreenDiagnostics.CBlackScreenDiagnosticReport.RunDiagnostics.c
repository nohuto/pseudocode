/*
 * XREFs of ?RunDiagnostics@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@SAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 * Callers:
 *     ?RunDiagnosticsFromHotkey@BlackScreenDiagnostics@@YAXXZ
 *     ?RunDiagnosticsFromLongPowerButtonHold@BlackScreenDiagnostics@@YAXAEBU_GUID@@@Z
 * Callees:
 *     ?Run@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation
 */

void __fastcall BlackScreenDiagnostics::CBlackScreenDiagnosticReport::RunDiagnostics(int a1, int a2, struct _GUID *a3)
{
  BlackScreenDiagnostics::CBlackScreenDiagnosticReport *v6; // rcx
  REGHANDLE v7; // rcx
  int v8; // [rsp+30h] [rbp-49h] BYREF
  int v9; // [rsp+34h] [rbp-45h] BYREF
  __int64 v10; // [rsp+38h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+40h] [rbp-39h] BYREF
  __int64 *v12; // [rsp+60h] [rbp-19h]
  __int64 v13; // [rsp+68h] [rbp-11h]
  struct _GUID *v14; // [rsp+70h] [rbp-9h]
  __int64 v15; // [rsp+78h] [rbp-1h]
  int *v16; // [rsp+80h] [rbp+7h]
  __int64 v17; // [rsp+88h] [rbp+Fh]
  int *v18; // [rsp+90h] [rbp+17h]
  __int64 v19; // [rsp+98h] [rbp+1Fh]

  if ( TryAcquireSRWLockExclusive(&BlackScreenDiagnostics::CBlackScreenDiagnosticReport::s_srwLock) )
  {
    TraceLoggingRegisterEx_EventRegister_EventSetInformation();
    if ( (unsigned int)dword_1400180D8 > 5 && tlgKeywordOn((__int64)&dword_1400180D8, 0x800000000000LL) )
    {
      v8 = a2;
      v18 = &v8;
      v9 = a1;
      v16 = &v9;
      v10 = 50331648LL;
      v12 = &v10;
      v19 = 4LL;
      v17 = 4LL;
      v14 = a3;
      v15 = 16LL;
      v13 = 8LL;
      tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1400180D8, byte_140013AD0, 0LL, 0LL, 6u, &v11);
    }
    BlackScreenDiagnostics::CBlackScreenDiagnosticReport::Run(v6, a1, a2, a3);
    v7 = RegHandle;
    RegHandle = 0LL;
    dword_1400180D8 = 0;
    EventUnregister(v7);
    ReleaseSRWLockExclusive(&BlackScreenDiagnostics::CBlackScreenDiagnosticReport::s_srwLock);
  }
}
