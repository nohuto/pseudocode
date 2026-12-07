/*
 * XREFs of RtlAddAccessAllowedAce
 * Callers:
 *     ExpKeyedEventInitialization
 *     ExpPlRunOnceInit
 *     IopApplySystemPartitionProt
 *     IopCreateUmdfDirectory
 *     PopUmpoInitializeChannel
 *     PspInitializeCpuPartitionsDefaultSd
 *     PspInitializeSystemPartitionPhase0
 *     RtlCheckTokenCapability
 *     RtlCheckTokenMembershipEx
 *     SeMakeAnonymousLogonToken
 *     SeMakeAnonymousLogonTokenNoEveryone
 *     SeMakeSystemToken
 *     SepAppendAceToTokenDefaultDacl
 *     SepInitProcessAuditSd
 *     SepInitSystemDacls
 *     SshpAlpcInitialize
 *     ViInitializeLocalSystemDescriptor
 *     WdipAccessCheck
 *     WmipInitializeSecurity
 * Callees:
 *     memmove
 *     RtlValidAcl
 */

NTSTATUS __stdcall RtlAddAccessAllowedAce(PACL Acl, ULONG AceRevision, ACCESS_MASK AccessMask, PSID Sid)
{
  UCHAR AclRevision; // bp
  NTSTATUS result; // eax
  PACL v9; // rcx
  unsigned int i; // edx
  ACL *v11; // r8
  USHORT v12; // dx

  if ( (unsigned __int64)Sid <= 0x7FFFFFFF0000LL || (*(_BYTE *)Sid & 0xF) != 1 || *((_BYTE *)Sid + 1) > 0xFu )
  {
    return STATUS_INVALID_SID;
  }
  AclRevision = Acl->AclRevision;
  if ( AceRevision > 4 || AclRevision > 4u )
  {
    return STATUS_REVISION_MISMATCH;
  }
  if ( AclRevision <= (unsigned __int8)AceRevision )
  {
    AclRevision = AceRevision;
  }
  if ( !RtlValidAcl(Acl) )
  {
    return STATUS_INVALID_ACL;
  }
  v9 = Acl + 1;
  for ( i = 0; i < Acl->AceCount; ++i )
  {
    if ( v9 >= (PACL)((char *)Acl + Acl->AclSize) )
    {
      return STATUS_INVALID_ACL;
    }
    v9 = (PACL)((char *)v9 + v9->AclSize);
  }
  v11 = (PACL)((char *)Acl + Acl->AclSize);
  if ( v9 > v11 )
  {
    v9 = 0LL;
  }
  v12 = 4 * (*((unsigned __int8 *)Sid + 1) + 4);
  if ( !v9 || (PACL)((char *)v9 + v12) > v11 )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  v9->AclSize = v12;
  *(_WORD *)&v9->AclRevision = 0;
  *(_DWORD *)&v9->AceCount = AccessMask;
  memmove(&v9[1], Sid, 4LL * *((unsigned __int8 *)Sid + 1) + 8);
  ++Acl->AceCount;
  result = 0;
  Acl->AclRevision = AclRevision;
  return result;
}
