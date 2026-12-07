/*
 * XREFs of RtlAddScopedPolicyIDAce
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     RtlCopySid
 *     RtlFirstFreeAce
 *     RtlValidAcl
 *     RtlValidSid
 */

NTSTATUS RtlAddScopedPolicyIDAce(PACL Acl, ULONG AceRevision, ULONG AceFlags, ULONG AccessMask, PSID Sid)
{
  NTSTATUS result; // eax
  int v10; // ecx
  unsigned __int8 AclRevision; // si
  _WORD *v12; // r8
  unsigned __int16 v13; // dx
  unsigned __int8 v14; // cl
  PVOID FirstFree; // [rsp+20h] [rbp-48h] BYREF
  int v16; // [rsp+28h] [rbp-40h]
  unsigned __int16 v17; // [rsp+2Ch] [rbp-3Ch]

  FirstFree = 0LL;
  v16 = 0;
  v17 = 4352;
  if ( !Acl )
  {
    return STATUS_INVALID_ACL;
  }
  if ( !RtlValidSid(Sid) )
  {
    return STATUS_INVALID_SID;
  }
  v10 = *(_DWORD *)((char *)Sid + 2) - v16;
  if ( !v10 )
  {
    v10 = *((unsigned __int16 *)Sid + 3) - v17;
  }
  if ( v10 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  AclRevision = Acl->AclRevision;
  if ( Acl->AclRevision > 4u || AceRevision > 4 )
  {
    return STATUS_REVISION_MISMATCH;
  }
  if ( (AceFlags & 0xFFFFFFE0) != 0 || AccessMask )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !RtlValidAcl(Acl) || !RtlFirstFreeAce(Acl, &FirstFree) )
  {
    return STATUS_INVALID_ACL;
  }
  v12 = FirstFree;
  v13 = 4 * (*((unsigned __int8 *)Sid + 1) + 4);
  if ( !FirstFree || (char *)FirstFree + v13 > (char *)Acl + Acl->AclSize )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  *((_DWORD *)FirstFree + 1) = 0;
  v12[1] = v13;
  *((_BYTE *)v12 + 1) = AceFlags;
  *(_BYTE *)v12 = 19;
  RtlCopySid(4 * *((unsigned __int8 *)Sid + 1) + 8, v12 + 4, Sid);
  ++Acl->AceCount;
  v14 = AclRevision;
  if ( AclRevision <= (unsigned __int8)AceRevision )
  {
    v14 = AceRevision;
  }
  result = 0;
  Acl->AclRevision = v14;
  return result;
}
