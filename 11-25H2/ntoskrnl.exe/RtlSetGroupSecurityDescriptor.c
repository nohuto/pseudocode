/*
 * XREFs of RtlSetGroupSecurityDescriptor
 * Callers:
 *     _CmGetRegKeySecurityDescriptor
 *     _PnpGetEnumSecurityDescriptor
 *     CmpCopySaclToVirtualKey
 *     CmpGenerateAppHiveSecurityDescriptor
 *     DrvDbGetSecurityDescriptor
 *     PiAuCheckTokenMembership
 *     PiAuCreateLocalSystemSecurityObject
 *     PiAuCreateStandardSecurityObject
 *     PiAuGetDriverDataDirectorySecurityObject
 *     PiAuGetServiceStateSecurityObject
 *     PiAuGetStateDirectorySecurityObject
 *     PspInitializeCpuPartitionsDefaultSd
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembershipEx
 *     SeMakeAnonymousLogonToken
 *     SeMakeAnonymousLogonTokenNoEveryone
 *     SeMakeSystemToken
 *     SepInitSystemDacls
 *     WmipInitializeSecurity
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlSetGroupSecurityDescriptor(
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PSID Group,
        BOOLEAN GroupDefaulted)
{
  __int16 v3; // ax
  __int16 v4; // ax

  if ( *(_BYTE *)SecurityDescriptor != 1 )
  {
    return STATUS_UNKNOWN_REVISION;
  }
  v3 = *((_WORD *)SecurityDescriptor + 1);
  if ( v3 < 0 )
  {
    return STATUS_INVALID_SECURITY_DESCR;
  }
  *((_QWORD *)SecurityDescriptor + 2) = 0LL;
  if ( Group )
  {
    *((_QWORD *)SecurityDescriptor + 2) = Group;
  }
  v4 = v3 & 0xFFFD;
  *((_WORD *)SecurityDescriptor + 1) = v4;
  if ( GroupDefaulted )
  {
    *((_WORD *)SecurityDescriptor + 1) = v4 | 2;
  }
  return 0;
}
