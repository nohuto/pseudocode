/*
 * XREFs of ObpCreateDefaultObjectTypeSD
 * Callers:
 *     ObpInitObjectTypeSD
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlCreateAcl
 *     RtlLengthSid
 *     RtlpAddKnownAce
 */

__int64 __fastcall ObpCreateDefaultObjectTypeSD(_QWORD *a1)
{
  ULONG v2; // ebx
  ULONG v3; // ebx
  size_t v4; // rdi
  char *Pool2; // rax
  char *v6; // rbx
  int Acl; // edi
  int v8; // esi

  v2 = RtlLengthSid(SeWorldSid);
  v3 = RtlLengthSid(SeAliasAdminsSid) + v2;
  v4 = v3 + RtlLengthSid(SeLocalSystemSid) + 44;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v4 + 20, 'lcaD');
  v6 = Pool2;
  if ( Pool2 )
  {
    v8 = (_DWORD)Pool2 + 20;
    *(_OWORD *)Pool2 = 0LL;
    *((_DWORD *)Pool2 + 4) = 0;
    *Pool2 = 1;
    memset_0(Pool2 + 20, 0, v4);
    Acl = RtlCreateAcl((PACL)(v6 + 20), v4, 2u);
    if ( Acl < 0
      || (Acl = RtlpAddKnownAce((ACL *)(v6 + 20), 2u, 0, 983041, (unsigned __int8 *)SeWorldSid, 0), Acl < 0)
      || (Acl = RtlpAddKnownAce((ACL *)(v6 + 20), 2u, 0, 983041, (unsigned __int8 *)SeAliasAdminsSid, 0), Acl < 0)
      || (Acl = RtlpAddKnownAce((ACL *)(v6 + 20), 2u, 0, 983041, (unsigned __int8 *)SeLocalSystemSid, 0), Acl < 0) )
    {
      ExFreePoolWithTag(v6, 0);
    }
    else
    {
      *((_WORD *)v6 + 1) |= 0x8004u;
      *((_DWORD *)v6 + 4) = v8 - (_DWORD)v6;
      *a1 = v6;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)Acl;
}
