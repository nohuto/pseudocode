/*
 * XREFs of RtlAddMandatoryAce
 * Callers:
 *     RtlpNewSecurityObject
 * Callees:
 *     __security_check_cookie
 *     RtlCopySid
 *     RtlValidAcl
 *     RtlValidSid
 */

NTSTATUS RtlAddMandatoryAce(
        PACL Acl,
        ULONG AceRevision,
        ULONG AceFlags,
        PSID Sid,
        UCHAR AceType,
        ACCESS_MASK AccessMask)
{
  int v10; // ecx
  NTSTATUS result; // eax
  ACL *v12; // r8
  PACL v13; // rdx
  unsigned __int16 v14; // cx
  unsigned __int8 v15; // al
  bool v16; // cc
  unsigned __int8 AclRevision; // si
  unsigned int i; // ecx

  if ( !Acl )
  {
    return STATUS_INVALID_ACL;
  }
  if ( AceType != 17 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !RtlValidSid(Sid) )
  {
    return STATUS_INVALID_SID;
  }
  v10 = *(_DWORD *)((char *)Sid + 2);
  if ( !v10 )
  {
    v10 = *((unsigned __int16 *)Sid + 3) - 4096;
  }
  if ( v10 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( Acl->AclRevision > 4u || AceRevision > 4 )
  {
    return STATUS_REVISION_MISMATCH;
  }
  v15 = AceRevision;
  v16 = Acl->AclRevision <= (unsigned __int8)AceRevision;
  AclRevision = Acl->AclRevision;
  if ( v16 )
  {
    AclRevision = v15;
  }
  if ( (AceFlags & 0xFFFFFFE0) != 0 || (AccessMask & 0xFFFFFFF8) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !RtlValidAcl(Acl) )
  {
    return STATUS_INVALID_ACL;
  }
  v13 = Acl + 1;
  for ( i = 0; i < Acl->AceCount; ++i )
  {
    if ( v13 >= (PACL)((char *)Acl + Acl->AclSize) )
    {
      return STATUS_INVALID_ACL;
    }
    v13 = (PACL)((char *)v13 + v13->AclSize);
  }
  v12 = (PACL)((char *)Acl + Acl->AclSize);
  if ( v13 > v12 )
  {
    v13 = 0LL;
  }
  v14 = 4 * (*((unsigned __int8 *)Sid + 1) + 4);
  if ( !v13 || (PACL)((char *)v13 + v14) > v12 )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  v13->AclSize = v14;
  v13->Sbz1 = AceFlags;
  v13->AclRevision = 17;
  *(_DWORD *)&v13->AceCount = AccessMask;
  RtlCopySid(4 * *((unsigned __int8 *)Sid + 1) + 8, &v13[1], Sid);
  ++Acl->AceCount;
  result = 0;
  Acl->AclRevision = AclRevision;
  return result;
}
