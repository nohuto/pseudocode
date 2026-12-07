/*
 * XREFs of RtlAddCompoundAce
 * Callers:
 *     <none>
 * Callees:
 *     RtlCopySid
 *     RtlFirstFreeAce
 *     RtlValidAcl
 *     RtlValidSid
 */

NTSTATUS RtlAddCompoundAce(
        PACL Acl,
        ULONG AceRevision,
        UCHAR AceType,
        ACCESS_MASK AccessMask,
        PSID ServerSid,
        PSID ClientSid)
{
  __int16 v8; // r13
  unsigned __int8 AclRevision; // r14
  _DWORD *v11; // rdi
  unsigned __int16 v12; // dx
  unsigned __int8 v13; // cl
  NTSTATUS result; // eax
  PVOID FirstFree; // [rsp+20h] [rbp-38h] BYREF

  FirstFree = 0LL;
  v8 = AceType;
  if ( !RtlValidSid(ServerSid) || !RtlValidSid(ClientSid) )
  {
    return STATUS_INVALID_SID;
  }
  AclRevision = Acl->AclRevision;
  if ( Acl->AclRevision > 4u || AceRevision - 3 > 1 )
  {
    return STATUS_REVISION_MISMATCH;
  }
  if ( !RtlValidAcl(Acl) || !RtlFirstFreeAce(Acl, &FirstFree) )
  {
    return STATUS_INVALID_ACL;
  }
  v11 = FirstFree;
  v12 = 4 * (*((unsigned __int8 *)ClientSid + 1) + *((unsigned __int8 *)ServerSid + 1) + 7);
  if ( !FirstFree || (char *)FirstFree + v12 > (char *)Acl + Acl->AclSize )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  *((_WORD *)FirstFree + 1) = v12;
  *(_WORD *)v11 = 4;
  v11[1] = AccessMask;
  *((_WORD *)v11 + 4) = v8;
  RtlCopySid(4 * *((unsigned __int8 *)ServerSid + 1) + 8, v11 + 3, ServerSid);
  RtlCopySid(4 * *((unsigned __int8 *)ClientSid + 1) + 8, &v11[*((unsigned __int8 *)ServerSid + 1) + 5], ClientSid);
  v13 = AclRevision;
  ++Acl->AceCount;
  if ( AclRevision <= (unsigned __int8)AceRevision )
  {
    v13 = AceRevision;
  }
  result = 0;
  Acl->AclRevision = v13;
  return result;
}
