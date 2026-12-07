/*
 * XREFs of RtlCreateAcl
 * Callers:
 *     RtlCreateAndSetSD
 *     RtlDefaultNpAcl
 *     RtlpComputeMergedAcl2
 *     RtlpConvertAclToAutoInherit
 *     RtlpCreateServerAcl
 *     RtlpSysVolCreateSecurityDescriptor
 * Callees:
 *     <none>
 */

NTSTATUS RtlCreateAcl(PACL Acl, ULONG AclLength, ULONG AclRevision)
{
  NTSTATUS result; // eax

  if ( AclLength < 8 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  if ( AclRevision - 2 > 2 || AclLength > 0xFFFC )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Acl->AclRevision = AclRevision;
  result = 0;
  Acl->Sbz1 = 0;
  *(_DWORD *)&Acl->AceCount = 0;
  Acl->AclSize = AclLength & 0xFFFC;
  return result;
}
