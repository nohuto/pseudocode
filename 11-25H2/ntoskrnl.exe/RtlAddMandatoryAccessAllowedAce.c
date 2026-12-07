/*
 * XREFs of RtlAddMandatoryAccessAllowedAce
 * Callers:
 *     SepConstructMandatoryAccessControlList
 * Callees:
 *     RtlCopySid
 *     RtlFirstFreeAce
 *     RtlValidAcl
 *     RtlValidSid
 */

__int64 __fastcall RtlAddMandatoryAccessAllowedAce(PACL Acl, unsigned int a2, char a3, unsigned __int8 *a4, int a5)
{
  __int64 result; // rax
  unsigned int AclRevision; // edi
  int v11; // r14d
  char *v12; // r8
  unsigned __int16 v13; // dx
  UCHAR v14; // cl
  PVOID FirstFree; // [rsp+50h] [rbp+8h] BYREF

  FirstFree = 0LL;
  if ( !Acl || !RtlValidAcl(Acl) )
  {
    return 3221225591LL;
  }
  if ( !RtlValidSid(a4) )
  {
    return 3221225592LL;
  }
  AclRevision = Acl->AclRevision;
  if ( (unsigned __int8)AclRevision > 4u || a2 > 4 )
  {
    return 3221225561LL;
  }
  if ( (a3 & 0xE0) != 0 )
  {
    return 3221225485LL;
  }
  v11 = a5;
  if ( (a5 & 0xFFE00000) != 0 )
  {
    return 3221225485LL;
  }
  if ( !RtlFirstFreeAce(Acl, &FirstFree) )
  {
    return 3221225591LL;
  }
  v12 = (char *)FirstFree;
  v13 = 4 * (a4[1] + 4);
  if ( !FirstFree || (char *)FirstFree + v13 > (char *)Acl + Acl->AclSize )
  {
    return 3221225625LL;
  }
  *((_WORD *)FirstFree + 1) = v13;
  v12[1] = a3;
  *v12 = 23;
  *((_DWORD *)v12 + 1) = v11;
  RtlCopySid(4 * a4[1] + 8, v12 + 8, a4);
  ++Acl->AceCount;
  v14 = AclRevision;
  if ( AclRevision <= a2 )
  {
    v14 = a2;
  }
  result = 0LL;
  Acl->AclRevision = v14;
  return result;
}
