/*
 * XREFs of ApiSetSchemaExpander_InsertSemverContractEntry
 * Callers:
 *     ApiSetCompose_ProcessV7Extension_Phase1
 *     ApiSetCompose_V7_ProcessV6Extension_Phase1
 * Callees:
 *     ApiSetpGetSemverKeyVersions
 *     ApiSetpInsertHashEntry
 */

__int64 __fastcall ApiSetSchemaExpander_InsertSemverContractEntry(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned __int16 v4; // r8
  __int64 result; // rax
  unsigned __int64 v8; // rdx

  v4 = *(_WORD *)(a1 + 196);
  *a3 = v4;
  *(_WORD *)(a1 + 196) = v4 + 1;
  result = ApiSetpInsertHashEntry(*(_QWORD *)(a1 + 32), (unsigned int *)(*(_QWORD *)(a1 + 32) + 68LL), v4, a2, 0);
  if ( (int)result >= 0 )
  {
    v8 = *(_QWORD *)(a1 + 32)
       + *a3 * (unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a1 + 32) + 76LL)
       - *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 18LL)
       + *(unsigned int *)(*(_QWORD *)(a1 + 32) + 68LL);
    if ( ApiSetpGetSemverKeyVersions(a2, (_BYTE *)(v8 + 8), (_BYTE *)(v8 + 9)) )
    {
      ++*(_WORD *)(*(_QWORD *)(a1 + 32) + 72LL);
      return 0LL;
    }
    else
    {
      return 3221225485LL;
    }
  }
  return result;
}
