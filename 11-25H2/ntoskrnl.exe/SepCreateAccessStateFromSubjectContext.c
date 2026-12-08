/*
 * XREFs of SepCreateAccessStateFromSubjectContext
 * Callers:
 *     CmKeyBodyRemapToVirtualForEnum
 *     ObInsertObjectEx
 *     ObOpenObjectByNameEx
 *     ObOpenObjectByPointer
 *     ObReferenceObjectByName
 *     PspCombineSecurityDomains
 *     PspOneDirectionSecurityDomainCombine
 *     SeCreateAccessState
 *     SeCreateAccessStateEx
 *     SeCreateAccessStateFromSubjectContext
 *     SeSubProcessToken
 * Callees:
 *     memset_0
 */

__int64 __fastcall SepCreateAccessStateFromSubjectContext(
        _OWORD *a1,
        struct _ACCESS_STATE *a2,
        _QWORD *a3,
        int a4,
        _GENERIC_MAPPING *a5)
{
  ACCESS_MASK v5; // edi
  _DWORD *ClientToken; // rcx
  PACCESS_TOKEN PrimaryToken; // r8
  PACCESS_TOKEN v11; // rax
  __int64 result; // rax

  v5 = a4;
  if ( (a4 & 0xF0000000) != 0 && a5 )
  {
    if ( a4 < 0 )
    {
      v5 = a5->GenericRead | a4;
    }
    if ( (v5 & 0x40000000) != 0 )
    {
      v5 |= a5->GenericWrite;
    }
    if ( (v5 & 0x20000000) != 0 )
    {
      v5 |= a5->GenericExecute;
    }
    if ( (v5 & 0x10000000) != 0 )
    {
      v5 |= a5->GenericAll;
    }
    v5 &= 0xFFFFFFFu;
  }
  memset_0(a2, 0, sizeof(struct _ACCESS_STATE));
  memset_0(a3, 0, 0xE0uLL);
  a2->AuxData = a3;
  *(_OWORD *)&a2->SubjectSecurityContext.ClientToken = *a1;
  *(_OWORD *)&a2->SubjectSecurityContext.PrimaryToken = a1[1];
  ClientToken = a2->SubjectSecurityContext.ClientToken;
  if ( ClientToken )
  {
    v11 = a2->SubjectSecurityContext.ClientToken;
    PrimaryToken = v11;
  }
  else
  {
    PrimaryToken = a2->SubjectSecurityContext.PrimaryToken;
    v11 = PrimaryToken;
  }
  if ( (*((_DWORD *)PrimaryToken + 16) & *((_DWORD *)v11 + 18) & 0x800000) != 0 )
  {
    a2->Flags = 1;
  }
  if ( !ClientToken )
  {
    ClientToken = a2->SubjectSecurityContext.PrimaryToken;
  }
  a2->Flags |= ClientToken[50] & 0x810;
  a2->RemainingDesiredAccess = v5;
  a2->OriginalDesiredAccess = v5;
  *a3 = &a2->Privileges;
  a2->OperationID = (LUID)(ExpLuidIncrement + _InterlockedExchangeAdd64(&ExpLuid, ExpLuidIncrement));
  result = 0LL;
  if ( a5 )
  {
    *(_GENERIC_MAPPING *)(a3 + 1) = *a5;
  }
  return result;
}
