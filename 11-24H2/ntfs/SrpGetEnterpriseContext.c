/*
 * XREFs of SrpGetEnterpriseContext @ 0x140033330
 * Callers:
 *     EfsFilePostCreate @ 0x14014B870 (EfsFilePostCreate.c)
 *     EfspFileRequiresEncryption @ 0x140217024 (EfspFileRequiresEncryption.c)
 * Callees:
 *     InitSubjectByTokenPointer @ 0x1400333A8 (InitSubjectByTokenPointer.c)
 *     GetEnterpriseContext @ 0x1400334D4 (GetEnterpriseContext.c)
 */

__int64 __fastcall SrpGetEnterpriseContext(__int64 a1)
{
  __int64 result; // rax
  unsigned int EnterpriseContext; // eax
  PSECURITY_SUBJECT_CONTEXT v3; // rbx
  unsigned int v4; // edi
  PSECURITY_SUBJECT_CONTEXT v5[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(v5, 0, 32);
  result = InitSubjectByTokenPointer(a1, v5);
  if ( (int)result >= 0 )
  {
    EnterpriseContext = GetEnterpriseContext(v5);
    v3 = v5[1];
    v4 = EnterpriseContext;
    if ( v5[1] )
    {
      SeReleaseSubjectContext(v5[1]);
      ExFreePoolWithTag(v3, 0);
    }
    return v4;
  }
  return result;
}
