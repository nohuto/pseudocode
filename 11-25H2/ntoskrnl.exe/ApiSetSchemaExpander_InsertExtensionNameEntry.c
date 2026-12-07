/*
 * XREFs of ApiSetSchemaExpander_InsertExtensionNameEntry
 * Callers:
 *     ApiSetCompose_ProcessV7Extension_Phase1
 *     ApiSetCompose_V7_ProcessV6Extension_Phase1
 * Callees:
 *     ApiSetpInsertHashEntry
 */

__int64 __fastcall ApiSetSchemaExpander_InsertExtensionNameEntry(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // r8
  __int64 result; // rax

  v2 = *(_WORD *)(a1 + 220);
  *(_WORD *)(a1 + 220) = v2 + 1;
  result = ApiSetpInsertHashEntry(
             *(_QWORD *)(a1 + 32),
             (unsigned int *)(*(_QWORD *)(a1 + 32) + 80LL),
             v2,
             a2,
             (*(_BYTE *)(*(_QWORD *)(a1 + 32) + 89LL) & 2) != 0);
  if ( (int)result >= 0 )
  {
    ++*(_WORD *)(*(_QWORD *)(a1 + 32) + 84LL);
    return 0LL;
  }
  return result;
}
