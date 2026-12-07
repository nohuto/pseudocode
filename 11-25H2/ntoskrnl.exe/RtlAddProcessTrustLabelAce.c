/*
 * XREFs of RtlAddProcessTrustLabelAce
 * Callers:
 *     RtlpNewSecurityObject
 *     SeMakeSystemToken
 *     SepSetProcessTrustLabelAceForToken
 * Callees:
 *     memmove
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
  ULONG AclRevision; // eax
  UCHAR v11; // bp
  PACL v12; // rcx
  unsigned int i; // edx
  ACL *v14; // r9
  USHORT v15; // dx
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
  AclRevision = Acl->AclRevision;
  if ( (unsigned __int8)AclRevision > 4u || AceRevision > 4 )
  {
    return STATUS_REVISION_MISMATCH;
  }
  v11 = Acl->AclRevision;
  if ( AclRevision <= AceRevision )
  {
    v11 = AceRevision;
  }
  if ( (AceFlags & 0xFFFFFFE0) != 0 || (AccessMask & 0xFF000000) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v12 = Acl + 1;
  for ( i = 0; i < Acl->AceCount; ++i )
  {
    if ( v12 >= (PACL)((char *)Acl + Acl->AclSize) )
    {
      return STATUS_INVALID_ACL;
    }
    v12 = (PACL)((char *)v12 + v12->AclSize);
  }
  v14 = (PACL)((char *)Acl + Acl->AclSize);
  if ( v12 > v14 )
  {
    v12 = 0LL;
  }
  v15 = 4 * (*((unsigned __int8 *)ProcessTrustLabelSid + 1) + 4);
  if ( !v12 || (PACL)((char *)v12 + v15) > v14 )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  v12->AclSize = v15;
  *(_DWORD *)&v12->AceCount = AccessMask;
  v12->Sbz1 = AceFlags;
  v12->AclRevision = 20;
  memmove(&v12[1], ProcessTrustLabelSid, 4LL * *((unsigned __int8 *)ProcessTrustLabelSid + 1) + 8);
  ++Acl->AceCount;
  result = 0;
  Acl->AclRevision = v11;
  return result;
}
