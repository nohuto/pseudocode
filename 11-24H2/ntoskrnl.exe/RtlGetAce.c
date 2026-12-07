/*
 * XREFs of RtlGetAce
 * Callers:
 *     AdtpBuildAccessReasonAuditStringInternal
 *     CmpHiveRootSecurityDescriptor
 *     LocalGetAclForString
 *     ObInitSystem
 *     ObpGetDosDevicesProtection
 *     PiDevCfgGetKeySecurityDescriptor
 *     PopCreateHiberFileSecurityDescriptor
 *     RtlpSysVolCheckOwnerAndSecurity
 *     SepAppendAceToTokenObjectAcl
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlGetAce(PACL Acl, ULONG AceIndex, PVOID *Ace)
{
  PACL v4; // r9
  ULONG i; // edx
  ACL *v6; // rax

  if ( (unsigned __int8)(Acl->AclRevision - 2) > 2u || AceIndex >= Acl->AceCount )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = Acl + 1;
  for ( i = 0; ; ++i )
  {
    *Ace = v4;
    v6 = (PACL)((char *)Acl + Acl->AclSize);
    if ( i >= AceIndex )
    {
      break;
    }
    if ( v4 >= v6 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v4 = (PACL)((char *)v4 + v4->AclSize);
  }
  if ( v4 >= v6 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  else
  {
    return 0;
  }
}
