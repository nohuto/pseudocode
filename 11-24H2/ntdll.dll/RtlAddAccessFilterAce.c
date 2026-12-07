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
  unsigned __int8 AclRevision; // r15
  unsigned int v15; // ecx
  unsigned int v16; // r8d
  _BYTE *v17; // rsi
  char *v18; // rdx
  char v19; // [rsp+20h] [rbp-20h]
  PVOID FirstFree; // [rsp+28h] [rbp-18h] BYREF
  int v21; // [rsp+30h] [rbp-10h]
  unsigned __int16 v22; // [rsp+34h] [rbp-Ch]

  v19 = AceFlags;
  FirstFree = 0LL;
  v21 = 0;
  v22 = 256;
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
    v13 = *(_DWORD *)((char *)AccessFilterSid + 2) - v21;
    if ( !v13 )
    {
      v13 = *((unsigned __int16 *)AccessFilterSid + 3) - v22;
    }
    if ( v13 || *((_BYTE *)AccessFilterSid + 1) != 1 || *((_DWORD *)AccessFilterSid + 2) )
    {
      return STATUS_INVALID_PARAMETER;
    }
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
  if ( (AceFlags & 0xFFFFFFA0) != 0 || (AccessMask & 0xFF000000) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !RtlFirstFreeAce(Acl, &FirstFree) )
  {
    return STATUS_INVALID_ACL;
  }
  v15 = (BufferLength + 3) & 0xFFFFFFFC;
  v16 = v15 + 4 * (*((unsigned __int8 *)AccessFilterSid + 1) + 4);
  if ( v16 < v15 )
  {
    return STATUS_INTEGER_OVERFLOW;
  }
  if ( v16 > 0xFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v17 = FirstFree;
  if ( !FirstFree || (char *)FirstFree + v16 > (char *)Acl + Acl->AclSize )
  {
    return STATUS_ALLOTTED_SPACE_EXCEEDED;
  }
  v18 = (char *)FirstFree + 8;
  *((_WORD *)FirstFree + 1) = v16;
  v17[1] = v19;
  *v17 = 21;
  *((_DWORD *)v17 + 1) = AccessMask;
  RtlCopySid(4 * *((unsigned __int8 *)AccessFilterSid + 1) + 8, v18, AccessFilterSid);
  memmove(&v17[4 * *((unsigned __int8 *)AccessFilterSid + 1) + 16], Buffer, BufferLength);
  ++Acl->AceCount;
  result = 0;
  Acl->AclRevision = AclRevision;
  return result;
}
