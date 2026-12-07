/*
 * XREFs of ApiSetSchemaExpander_InsertContractEntry
 * Callers:
 *     ApiSetCompose_ProcessV7Extension_Phase1
 *     ApiSetCompose_V7_ProcessV6Extension_Phase1
 * Callees:
 *     ApiSetpInsertHashEntry
 */

__int64 __fastcall ApiSetSchemaExpander_InsertContractEntry(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned __int16 v3; // r10
  __int64 result; // rax

  v3 = *(_WORD *)(a1 + 172);
  *a3 = v3;
  *(_WORD *)(a1 + 172) = v3 + 1;
  result = ApiSetpInsertHashEntry(*(_QWORD *)(a1 + 32), (unsigned int *)(*(_QWORD *)(a1 + 32) + 44LL), v3, a2, 1);
  if ( (int)result >= 0 )
  {
    ++*(_WORD *)(*(_QWORD *)(a1 + 32) + 48LL);
    return 0LL;
  }
  return result;
}
