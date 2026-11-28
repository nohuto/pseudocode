/*
 * XREFs of BasepIsCurrentProcessSandboxed @ 0x18018EB08
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 * Callees:
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

bool BasepIsCurrentProcessSandboxed()
{
  bool result; // al
  BOOLEAN HasCapability[8]; // [rsp+20h] [rbp-D8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-D0h] BYREF
  _BYTE CapabilitySid[80]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE CapabilityGroupSid[80]; // [rsp+90h] [rbp-68h] BYREF

  HasCapability[0] = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"AgenticAppContainer");
  result = 0;
  if ( RtlDeriveCapabilitySidsFromName(&DestinationString, CapabilityGroupSid, CapabilitySid) >= 0 )
  {
    HasCapability[0] = 0;
    if ( RtlCheckTokenCapability(0LL, CapabilitySid, HasCapability) >= 0 )
    {
      if ( HasCapability[0] )
        return 1;
    }
  }
  return result;
}
