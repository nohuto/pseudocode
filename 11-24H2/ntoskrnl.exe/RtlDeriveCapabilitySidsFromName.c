/*
 * XREFs of RtlDeriveCapabilitySidsFromName
 * Callers:
 *     CmpHiveRootSecurityDescriptor
 *     DbgkpCreateNotificationEvent
 *     PiUEventInitClientRegistrationContext
 *     PopCreateNotificationName
 *     RtlCapabilityCheck
 *     SepVariableInitialization
 * Callees:
 *     __security_check_cookie
 *     RtlEqualUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitializeSid
 *     RtlPrefixUnicodeString
 *     RtlUpcaseUnicodeString
 *     SymCryptSha256
 */

NTSTATUS RtlDeriveCapabilitySidsFromName(PUNICODE_STRING UnicodeString, PSID CapabilityGroupSid, PSID CapabilitySid)
{
  NTSTATUS result; // eax
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  unsigned int i; // edi
  __int128 v10; // xmm1
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-58h] BYREF
  __int128 v12; // [rsp+30h] [rbp-48h] BYREF
  __int128 v13; // [rsp+40h] [rbp-38h]

  DestinationString = 0LL;
  if ( !UnicodeString || !CapabilityGroupSid || !CapabilitySid )
  {
    __fastfail(5u);
  }
  *(_OWORD *)CapabilitySid = 0LL;
  *((_OWORD *)CapabilitySid + 1) = 0LL;
  *((_OWORD *)CapabilitySid + 2) = 0LL;
  *(_OWORD *)CapabilityGroupSid = 0LL;
  *((_OWORD *)CapabilityGroupSid + 1) = 0LL;
  *((_QWORD *)CapabilityGroupSid + 4) = 0LL;
  *((_DWORD *)CapabilityGroupSid + 10) = 0;
  result = RtlUpcaseUnicodeString(&DestinationString, UnicodeString, 1u);
  if ( result >= 0 )
  {
    SymCryptSha256((const __m128i *)DestinationString.Buffer, DestinationString.Length, &v12);
    RtlInitializeSid(CapabilityGroupSid, (PSID_IDENTIFIER_AUTHORITY)&RtlpNtAuthority, 9u);
    v7 = v12;
    *((_DWORD *)CapabilityGroupSid + 2) = 32;
    v8 = v13;
    *(_OWORD *)((char *)CapabilityGroupSid + 12) = v7;
    *(_OWORD *)((char *)CapabilityGroupSid + 28) = v8;
    for ( i = 0; i < 0xC; ++i )
    {
      if ( RtlEqualUnicodeString(&DestinationString, (PCUNICODE_STRING)&RtlpLegacyApplicationCapabilityNames[2 * i], 0) )
      {
        RtlInitializeSid(CapabilitySid, (PSID_IDENTIFIER_AUTHORITY)&RtlpAppPackageAuthority, 2u);
        *((_DWORD *)CapabilitySid + 2) = 3;
        *((_DWORD *)CapabilitySid + 3) = i + 1;
        break;
      }
    }
    RtlFreeAnsiString(&DestinationString);
    if ( i == 12 )
    {
      RtlInitializeSid(CapabilitySid, (PSID_IDENTIFIER_AUTHORITY)&RtlpAppPackageAuthority, 0xAu);
      *((_DWORD *)CapabilitySid + 2) = 3;
      *((_DWORD *)CapabilitySid + 3) = RtlPrefixUnicodeString(&String1, UnicodeString, 1u) != 0 ? 0x10000 : 1024;
      v10 = v13;
      *((_OWORD *)CapabilitySid + 1) = v12;
      *((_OWORD *)CapabilitySid + 2) = v10;
    }
    return 0;
  }
  return result;
}
