/*
 * XREFs of SrpGetEvaluationFlags @ 0x1400332B8
 * Callers:
 *     EfsFilePostCreate @ 0x14014B870 (EfsFilePostCreate.c)
 * Callees:
 *     InitSubjectByTokenPointer @ 0x1400333A8 (InitSubjectByTokenPointer.c)
 *     GetEvaluationFlags @ 0x140033420 (GetEvaluationFlags.c)
 */

__int64 __fastcall SrpGetEvaluationFlags(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int EvaluationFlags; // eax
  PSECURITY_SUBJECT_CONTEXT v5; // rbx
  unsigned int v6; // edi
  PSECURITY_SUBJECT_CONTEXT v7[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(v7, 0, 32);
  result = InitSubjectByTokenPointer(a1, v7);
  if ( (int)result >= 0 )
  {
    EvaluationFlags = GetEvaluationFlags(v7, a2);
    v5 = v7[1];
    v6 = EvaluationFlags;
    if ( v7[1] )
    {
      SeReleaseSubjectContext(v7[1]);
      ExFreePoolWithTag(v5, 0);
    }
    return v6;
  }
  return result;
}
