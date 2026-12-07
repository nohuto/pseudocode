/*
 * XREFs of RtlDeriveCapabilitySidsFromName
 * Callers:
 *     RtlCapabilityCheck
 * Callees:
 *     __security_check_cookie
 *     memcmp
 *     RtlPrefixUnicodeString
 *     RtlpSysVolFree
 *     RtlUpcaseUnicodeString
 *     SymCryptSha256
 */

NTSTATUS RtlDeriveCapabilitySidsFromName(PUNICODE_STRING UnicodeString, PSID CapabilityGroupSid, PSID CapabilitySid)
{
  NTSTATUS result; // eax
  __int128 v7; // xmm0
  __int128 v8; // xmm0
  unsigned int v9; // edi
  const void **v10; // rdx
  __int128 v11; // xmm1
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-68h] BYREF
  __int128 v13; // [rsp+30h] [rbp-58h]
  __int128 v14; // [rsp+40h] [rbp-48h] BYREF
  __int128 v15; // [rsp+50h] [rbp-38h]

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
    SymCryptSha256((char *)DestinationString.Buffer, DestinationString.Length, &v14);
    v7 = v14;
    *(_WORD *)CapabilityGroupSid = 2305;
    *(_DWORD *)((char *)CapabilityGroupSid + 2) = RtlpNtAuthority;
    *((_WORD *)CapabilityGroupSid + 3) = 1280;
    *((_DWORD *)CapabilityGroupSid + 2) = 32;
    *(_OWORD *)((char *)CapabilityGroupSid + 12) = v7;
    v13 = v7;
    v8 = v15;
    *(_OWORD *)((char *)CapabilityGroupSid + 28) = v15;
    v9 = 0;
    v14 = v8;
    while ( v9 < 0xC )
    {
      v10 = (const void **)((char *)&RtlpLegacyApplicationCapabilityNames + 16 * v9);
      if ( DestinationString.Length == *(unsigned __int16 *)v10
        && !memcmp(DestinationString.Buffer, v10[1], DestinationString.Length) )
      {
        *(_WORD *)CapabilitySid = 513;
        *(_SID_IDENTIFIER_AUTHORITY *)((char *)CapabilitySid + 2) = RtlpAppPackageAuthority;
        *((_DWORD *)CapabilitySid + 2) = 3;
        *((_DWORD *)CapabilitySid + 3) = v9 + 1;
        break;
      }
      ++v9;
    }
    if ( DestinationString.Buffer )
    {
      RtlpSysVolFree(DestinationString.Buffer);
    }
    if ( v9 == 12 )
    {
      *(_WORD *)CapabilitySid = 2561;
      *(_SID_IDENTIFIER_AUTHORITY *)((char *)CapabilitySid + 2) = RtlpAppPackageAuthority;
      *((_DWORD *)CapabilitySid + 2) = 3;
      *((_DWORD *)CapabilitySid + 3) = RtlPrefixUnicodeString(&stru_1801789C0, UnicodeString, 1u) != 0 ? 0x10000 : 1024;
      v11 = v14;
      *((_OWORD *)CapabilitySid + 1) = v13;
      *((_OWORD *)CapabilitySid + 2) = v11;
    }
    return 0;
  }
  return result;
}
