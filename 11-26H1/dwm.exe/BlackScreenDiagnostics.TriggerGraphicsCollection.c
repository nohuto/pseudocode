/*
 * XREFs of BlackScreenDiagnostics::TriggerGraphicsCollection
 * Callers:
 *     ?DoDisplayModeReset@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAXAEBU_GUID@@@Z
 *     ?Run@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@AEAAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 * Callees:
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgs
 */

int __fastcall BlackScreenDiagnostics::TriggerGraphicsCollection(unsigned __int8 a1, unsigned __int8 a2, __int128 *a3)
{
  __int128 v3; // xmm0
  int result; // eax
  __int64 v5; // rcx
  _QWORD v6[4]; // [rsp+20h] [rbp-40h] BYREF
  int v7; // [rsp+40h] [rbp-20h] BYREF
  __int128 v8; // [rsp+44h] [rbp-1Ch]
  unsigned int v9; // [rsp+54h] [rbp-Ch]

  v3 = *a3;
  v6[2] = &v7;
  v6[0] = 0LL;
  v9 = a2 | (2 * a1);
  v6[3] = 24LL;
  v6[1] = 1031LL;
  v8 = v3;
  v7 = 2;
  result = D3DKMTEscape(v6);
  if ( result < 0 )
  {
    return MicrosoftTelemetryAssertTriggeredArgs(v5, result, (v9 >> 1) & 1);
  }
  return result;
}
