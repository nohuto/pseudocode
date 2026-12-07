/*
 * XREFs of RtlAddAccessFilterAce
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     RtlCopySid
 *     RtlFirstFreeAce
 *     RtlIsValidProcessTrustLabelSid
 *     RtlValidAcl
 *     RtlValidSid
 */

NTSTATUS RtlAddAccessFilterAce(
        PACL Acl,
        ULONG AceRevision,
        ULONG AceFlags,
        PSID AccessFilterSid,
        UCHAR AceType,
        ACCESS_MASK AccessMask,
        PVOID Buffer,
        USHORT BufferLength)
{
  NTSTATUS result; // eax
  int v13; // ecx
  ULONG AclRevision; // eax
  UCHAR v15; // r15
  unsigned int v16; // ecx
  unsigned int v17; // r8d
  _BYTE *v18; // rsi
  char *v19; // rdx
  char v20; // [rsp+20h] [rbp-20h]
  PVOID FirstFree; // [rsp+28h] [rbp-18h] BYREF
  int v22; // [rsp+30h] [rbp-10h]
  unsigned __int16 v23; // [rsp+34h] [rbp-Ch]

  v20 = AceFlags;
  FirstFree = 0LL;
  v22 = 0;
  v23 = 256;
  if ( !Acl || !RtlValidAcl(Acl) )
  {
    return STATUS_INVALID_ACL;
  }
  if ( !Buffer || (unsigned __int16)(BufferLength - 6) > 0xFFF8u || *(_DWORD *)Buffer != 2020897377 || AceType != 21 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !RtlValidSid(AccessFilterSid) )
  {
    return STATUS_INVALID_SID;
  }
  if ( (AceFlags & 0x40) != 0 )
  {
    if ( !RtlIsValidProcessTrustLabelSid(AccessFilterSid) )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  else
  {
    v13 = *(_DWORD *)((char *)AccessFilterSid + 2) - v22;
    if ( !v13 )
    {
      v13 = *((unsigned __int16 *)AccessFilterSid + 3) - v23;
    }
    if ( v13 || *((_BYTE *)AccessFilterSid + 1) != 1 || *((_DWORD *)AccessFilterSid + 2) )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  AclRevision = Acl->AclRevision;
  if ( (unsigned __int8)AclRevision > 4u || AceRevision > 4 )
  {
    return STATUS_REVISION_MISMATCH;
  }
  v15 = Acl->AclRevision;
  if ( AclRevision <= AceRevision )
  {
    v15 = AceRevision;
  }
  if ( (AceFlags & 0xFFFFFFA0) != 0 || (AccessMask & 0xFF000000) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !RtlFirstFreeAce(Acl, &FirstFree) )
  {
    return STATUS_INVALID_ACL;
  }
  v16 = (BufferLength + 3) & 0xFFFFFFFC;
  v17 = v16 + 4 * (*((unsigned __int8 *)AccessFilterSid + 1) + 4);
  if ( v17 < v16 )
  {
    return STATUS_INTEGER_OVERFLOW;
  }
  if ( v17 > 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v18 = FirstFree;
  if ( !FirstFree || (char *)FirstFree + v17 > (char *)Acl + Acl->AclSize )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  v19 = (char *)FirstFree + 8;
  *((_WORD *)FirstFree + 1) = v17;
  v18[1] = v20;
  *v18 = 21;
  *((_DWORD *)v18 + 1) = AccessMask;
  RtlCopySid(4 * *((unsigned __int8 *)AccessFilterSid + 1) + 8, v19, AccessFilterSid);
  memmove(&v18[4 * *((unsigned __int8 *)AccessFilterSid + 1) + 16], Buffer, BufferLength);
  ++Acl->AceCount;
  result = 0;
  Acl->AclRevision = v15;
  return result;
}
