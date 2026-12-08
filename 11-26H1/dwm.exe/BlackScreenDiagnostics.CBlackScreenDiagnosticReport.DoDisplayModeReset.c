/*
 * XREFs of ?DoDisplayModeReset@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAXAEBU_GUID@@@Z
 * Callers:
 *     ?Run@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     BlackScreenDiagnostics::TriggerGraphicsCollection
 *     MicrosoftTelemetryAssertTriggeredArgs
 */

void __fastcall BlackScreenDiagnostics::CBlackScreenDiagnosticReport::DoDisplayModeReset(
        BlackScreenDiagnostics::CBlackScreenDiagnosticReport *this,
        const struct _GUID *a2)
{
  NTSTATUS v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rcx
  char v6; // [rsp+30h] [rbp-19h] BYREF
  DWORD pulDeviceFamily; // [rsp+34h] [rbp-15h] BYREF
  __int64 v8; // [rsp+38h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+40h] [rbp-9h] BYREF
  __int64 *v10; // [rsp+60h] [rbp+17h]
  __int64 v11; // [rsp+68h] [rbp+1Fh]
  const struct _GUID *v12; // [rsp+70h] [rbp+27h]
  __int64 v13; // [rsp+78h] [rbp+2Fh]
  char *v14; // [rsp+80h] [rbp+37h]
  __int64 v15; // [rsp+88h] [rbp+3Fh]

  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily == 16 )
  {
    v3 = RtlPublishWnfStateData(WNF_DWM_DISPLAY_RESET_REQUEST, 0LL, 0LL, 0, 0LL) | 0x10000000;
    if ( v3 < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgs(v4, v3, 0);
    }
  }
  else
  {
    if ( (unsigned int)dword_1400180D8 > 5 && tlgKeywordOn((__int64)&dword_1400180D8, 0x800000000000LL) )
    {
      v6 = 1;
      v14 = &v6;
      v8 = 0x1000000LL;
      v10 = &v8;
      v15 = 1LL;
      v12 = a2;
      v13 = 16LL;
      v11 = 8LL;
      tlgWriteTransfer_EventWriteTransfer(v5, byte_140013B84, 0LL, 0LL, 5u, &v9);
    }
    BlackScreenDiagnostics::TriggerGraphicsCollection(1u, 0, (__int128 *)a2);
  }
}
