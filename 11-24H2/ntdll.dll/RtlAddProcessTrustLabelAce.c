/*
 * XREFs of RtlAddProcessTrustLabelAce
 * Callers:
 *     <none>
 * Callees:
 *     RtlCopySid
 *     RtlIsValidProcessTrustLabelSid
 *     RtlValidAcl
 *     RtlValidSid
 */

NTSTATUS RtlAddProcessTrustLabelAce(
        PACL Acl,
        ULONG AceRevision,
        ULONG AceFlags,
        PSID ProcessTrustLabelSid,
        UCHAR AceType,
        ACCESS_MASK AccessMask)
{
  unsigned __int8 AclRevision; // bp
  PACL v11; // rdx
  unsigned int i; // ecx
  ACL *v13; // r9
  unsigned __int16 v14; // cx
  NTSTATUS result; // eax

  if ( !Acl || !RtlValidAcl(Acl) )
  {
    return STATUS_INVALID_ACL;
  }
  if ( AceType != 20 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !RtlValidSid(ProcessTrustLabelSid) )
  {
    return STATUS_INVALID_SID;
  }
  if ( !RtlIsValidProcessTrustLabelSid(ProcessTrustLabelSid) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Acl->AclRevision > 4u || AceRevision > 4 )
  {
    return STATUS_REVISION_MISMATCH;
  }
  AclRevision = Acl->AclRevision;
  if ( Acl->AclRevision <= AceRevision )
  {
    AclRevision = AceRevision;
  }
  if ( (AceFlags & 0xFFFFFFE0) != 0 || (AccessMask & 0xFF000000) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v11 = Acl + 1;
  for ( i = 0; i < Acl->AceCount; ++i )
  {
    if ( v11 >= (PACL)((char *)Acl + Acl->AclSize) )
    {
      return STATUS_INVALID_ACL;
    }
    v11 = (PACL)((char *)v11 + v11->AclSize);
  }
  v13 = (PACL)((char *)Acl + Acl->AclSize);
  if ( v11 > v13 )
  {
    v11 = 0LL;
  }
  v14 = 4 * (*((unsigned __int8 *)ProcessTrustLabelSid + 1) + 4);
  if ( !v11 || (PACL)((char *)v11 + v14) > v13 )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  v11->AclSize = v14;
  *(_DWORD *)&v11->AceCount = AccessMask;
  v11->Sbz1 = AceFlags;
  v11->AclRevision = 20;
  RtlCopySid(4 * *((unsigned __int8 *)ProcessTrustLabelSid + 1) + 8, &v11[1], ProcessTrustLabelSid);
  ++Acl->AceCount;
  result = 0;
  Acl->AclRevision = AclRevision;
  return result;
}
