/*
 * XREFs of ApiSetSchemaExpander_InsertGroupContractEntry
 * Callers:
 *     ApiSetCompose_ProcessV7Extension_Phase1
 * Callees:
 *     ApiSetpInsertHashEntry
 */

__int64 __fastcall ApiSetSchemaExpander_InsertGroupContractEntry(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned __int16 v3; // r10
  __int64 result; // rax

  v3 = *(_WORD *)(a1 + 184);
  *a3 = v3;
  *(_WORD *)(a1 + 184) = v3 + 1;
  result = ApiSetpInsertHashEntry(*(_QWORD *)(a1 + 32), (unsigned int *)(*(_QWORD *)(a1 + 32) + 56LL), v3, a2, 0);
  if ( (int)result >= 0 )
  {
    ++*(_WORD *)(*(_QWORD *)(a1 + 32) + 60LL);
    return 0LL;
  }
  return result;
}
