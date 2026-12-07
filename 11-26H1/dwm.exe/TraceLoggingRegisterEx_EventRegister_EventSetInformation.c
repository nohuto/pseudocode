/*
 * XREFs of TraceLoggingRegisterEx_EventRegister_EventSetInformation
 * Callers:
 *     ?RunDiagnostics@CBlackScreenDiagnosticReport@BlackScreenDiagnostics@@SAXW4CallingSource@2@W4DiagnosticFlags@2@AEBU_GUID@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 TraceLoggingRegisterEx_EventRegister_EventSetInformation()
{
  signed __int32 v0; // eax
  unsigned __int32 v1; // ebx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  ProviderId = (GUID)*((_OWORD *)EventInformation - 1);
  if ( RegHandle )
  {
    __fastfail(5u);
  }
  xmmword_140018100 = 0LL;
  v0 = EventRegister(&ProviderId, (PENABLECALLBACK)tlgEnableCallback, &dword_1400180D8, &RegHandle);
  v1 = v0;
  if ( v0 )
  {
    if ( v0 > 0 )
    {
      return (unsigned __int16)v0 | 0x80070000;
    }
  }
  else
  {
    EventSetInformation(RegHandle, EventProviderSetTraits, EventInformation, *(unsigned __int16 *)EventInformation);
  }
  return v1;
}
