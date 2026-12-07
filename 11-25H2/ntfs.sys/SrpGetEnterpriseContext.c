/*
 * XREFs of SrpGetEnterpriseContext
 * Callers:
 *     EfsFilePostCreate
 *     EfspFileRequiresEncryption
 * Callees:
 *     GetEnterpriseContext
 *     InitSubjectByTokenPointer
 */

__int64 __fastcall SrpGetEnterpriseContext(_SECURITY_SUBJECT_CONTEXT *a1, _QWORD *a2)
{
  __int64 result; // rax
  unsigned int EnterpriseContext; // eax
  void *v5; // rbx
  unsigned int v6; // edi
  __int64 v7[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(v7, 0, 32);
  result = InitSubjectByTokenPointer(a1, v7);
  if ( (int)result >= 0 )
  {
    EnterpriseContext = GetEnterpriseContext(v7, a2);
    v5 = (void *)v7[1];
    v6 = EnterpriseContext;
    if ( v7[1] )
    {
      SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)v7[1]);
      ExFreePoolWithTag(v5, 0);
    }
    return v6;
  }
  return result;
}
