/*
 * XREFs of DisableRegCachingForConstrainedImpersonation @ 0x18003AF6C
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18003AFE0 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

char DisableRegCachingForConstrainedImpersonation()
{
  NTSTATUS v0; // eax
  BOOLEAN HasCapability[4]; // [rsp+30h] [rbp-D0h] BYREF
  int TokenInformation; // [rsp+34h] [rbp-CCh] BYREF
  ULONG ReturnLength; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE Sid[24]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE CapabilityGroupSid[80]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE CapabilitySid[80]; // [rsp+C0h] [rbp-40h] BYREF

  TokenInformation = 0;
  ReturnLength = 0;
  DestinationString = 0LL;
  LOBYTE(v0) = RtlIsMultiSessionSku();
  if ( !(_BYTE)v0 )
  {
    HasCapability[0] = 0;
    v0 = NtQueryInformationToken(
           (HANDLE)0xFFFFFFFFFFFFFFFCLL,
           TokenIsAppContainer,
           &TokenInformation,
           4u,
           &ReturnLength);
    if ( v0 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"constrainedImpersonation");
      if ( TokenInformation )
      {
        RtlCapabilityCheck(0LL, &DestinationString, HasCapability);
      }
      else
      {
        if ( RtlDeriveCapabilitySidsFromName(&DestinationString, CapabilityGroupSid, CapabilitySid) >= 0 )
          RtlCheckTokenMembershipEx((HANDLE)0xFFFFFFFFFFFFFFFCLL, CapabilityGroupSid, 0, HasCapability);
        if ( !HasCapability[0] )
        {
          *(_DWORD *)IdentifierAuthority.Value = 0;
          *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
          RtlInitializeSid(Sid, &IdentifierAuthority, 2u);
          *RtlSubAuthoritySid(Sid, 0) = 32;
          *RtlSubAuthoritySid(Sid, 1u) = 581;
          RtlCheckTokenMembershipEx((HANDLE)0xFFFFFFFFFFFFFFFCLL, Sid, 0, HasCapability);
        }
      }
      LOBYTE(v0) = HasCapability[0];
      g_DisableCachingWhileImpersonated = HasCapability[0];
    }
  }
  return v0;
}
