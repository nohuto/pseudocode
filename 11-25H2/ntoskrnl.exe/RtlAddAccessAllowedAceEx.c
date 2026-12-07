/*
 * XREFs of RtlAddAccessAllowedAceEx
 * Callers:
 *     PiAuCreateLocalSystemSecurityObject
 *     PiAuCreateStandardSecurityObject
 *     PiAuGetDriverDataDirectorySecurityObject
 * Callees:
 *     RtlCopySid
 *     RtlValidAcl
 *     RtlValidSid
 */

NTSTATUS __stdcall RtlAddAccessAllowedAceEx(
        PACL Acl,
        ULONG AceRevision,
        ULONG AceFlags,
        ACCESS_MASK AccessMask,
        PSID Sid)
{
  NTSTATUS v9; // ebx
  UCHAR AclRevision; // cl
  UCHAR v12; // al
  UCHAR v13; // si
  PACL v14; // rdx
  unsigned int i; // ecx
  ACL *v16; // r8
  USHORT v17; // cx

  v9 = 0;
  if ( !RtlValidSid(Sid) )
  {
    return STATUS_INVALID_SID;
  }
  AclRevision = Acl->AclRevision;
  if ( AceRevision > 4 || AclRevision > 4u )
  {
    return STATUS_REVISION_MISMATCH;
  }
  v12 = AceRevision;
  v13 = Acl->AclRevision;
  if ( AclRevision <= v12 )
  {
    v13 = v12;
  }
  if ( (AceFlags & 0xFFFFFFE0) != 0 && (AceFlags & 0xFFFFFFC0) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !RtlValidAcl(Acl) )
  {
    return STATUS_INVALID_ACL;
  }
  v14 = Acl + 1;
  for ( i = 0; i < Acl->AceCount; ++i )
  {
    if ( v14 >= (PACL)((char *)Acl + Acl->AclSize) )
    {
      return STATUS_INVALID_ACL;
    }
    v14 = (PACL)((char *)v14 + v14->AclSize);
  }
  v16 = (PACL)((char *)Acl + Acl->AclSize);
  if ( v14 > v16 )
  {
    v14 = 0LL;
  }
  v17 = 4 * (*((unsigned __int8 *)Sid + 1) + 4);
  if ( !v14 || (PACL)((char *)v14 + v17) > v16 )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  v14->AclSize = v17;
  v14->Sbz1 = AceFlags;
  v14->AclRevision = 0;
  *(_DWORD *)&v14->AceCount = AccessMask;
  RtlCopySid(4 * *((unsigned __int8 *)Sid + 1) + 8, &v14[1], Sid);
  ++Acl->AceCount;
  Acl->AclRevision = v13;
  return v9;
}
