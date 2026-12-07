/*
 * XREFs of WfpAllowBfeGenericAll
 * Callers:
 *     IdpMainInit
 *     IPSecRegisterDeviceAndSymbolicLinkNames
 *     KfdDriverEntry
 *     WfpAleRegisterDevice
 * Callees:
 *     __security_check_cookie
 *     WfpPoolAllocQualified
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAllowBfeGenericAll(__int64 a1)
{
  _ACL *v1; // rdi
  ULONG v3; // eax
  __int64 v4; // rax
  PSID v5; // rsi
  __int64 v6; // rbx
  ULONG v7; // edi
  ULONG v8; // edx
  int v9; // eax
  __int64 v10; // rcx
  const char *v11; // rdx
  PACL Acl; // [rsp+20h] [rbp-50h] BYREF
  PSID Sid; // [rsp+28h] [rbp-48h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h]
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+58h] [rbp-18h] BYREF

  *(_DWORD *)IdentifierAuthority.Value = 0;
  Sid = 0LL;
  v1 = 0LL;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  Acl = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v16 = 0LL;
  v3 = RtlLengthRequiredSid(6u);
  v4 = WfpPoolAllocQualified(v3, POOL_FLAG_PAGED, 0x44537746u, &Sid);
  v5 = Sid;
  v6 = v4;
  if ( !v4 )
  {
    RtlInitializeSid(Sid, &IdentifierAuthority, 6u);
    *RtlSubAuthoritySid(v5, 0) = 80;
    *RtlSubAuthoritySid(v5, 1u) = 1383147646;
    *RtlSubAuthoritySid(v5, 2u) = 27650227;
    *RtlSubAuthoritySid(v5, 3u) = -1584301238;
    *RtlSubAuthoritySid(v5, 4u) = 1662982300;
    *RtlSubAuthoritySid(v5, 5u) = 1023958487;
    v7 = RtlLengthSid(v5) + 16;
    v6 = WfpPoolAllocQualified(v7, POOL_FLAG_PAGED, 0x44537746u, &Acl);
    if ( v6 )
    {
      v1 = Acl;
    }
    else
    {
      v8 = v7;
      v1 = Acl;
      v9 = RtlCreateAcl(Acl, v8, 2u);
      if ( v9 < 0 )
      {
        v11 = "RtlCreateAcl";
LABEL_5:
        v6 = WfpReportSysErrorAsNtStatus(v10, v11, v9);
        goto LABEL_15;
      }
      v9 = RtlAddAccessAllowedAce(v1, 2u, 0x10000000u, v5);
      if ( v9 < 0 )
      {
        v11 = "RtlAddAccessAllowedAce";
        goto LABEL_5;
      }
      v9 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
      if ( v9 < 0 )
      {
        v11 = "RtlCreateSecurityDescriptor";
        goto LABEL_5;
      }
      v9 = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v1, 0);
      if ( v9 < 0 || (v9 = ObSetSecurityObjectByPointer(a1, 4LL, (__int64)SecurityDescriptor), v9 < 0) )
      {
        v11 = "RtlSetDaclSecurityDescriptor";
        goto LABEL_5;
      }
    }
  }
LABEL_15:
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 0);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  if ( v6 )
  {
    WfpReportError(v6, "WfpAllowBfeGenericAll");
  }
  return v6;
}
