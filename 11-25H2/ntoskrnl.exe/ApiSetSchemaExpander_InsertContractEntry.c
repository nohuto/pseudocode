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
  unsigned __int16 v4; // r8
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rax

  v4 = *(_WORD *)(a1 + 172);
  *a3 = v4;
  *(_WORD *)(a1 + 172) = v4 + 1;
  result = ApiSetpInsertHashEntry(*(_QWORD *)(a1 + 32), (unsigned int *)(*(_QWORD *)(a1 + 32) + 44LL), v4, a2, 1);
  if ( (int)result >= 0 )
  {
    v7 = *(_QWORD *)(a1 + 32);
    v8 = *(unsigned int *)(v7 + 44);
    v9 = v7 + *a3 * (unsigned __int64)*(unsigned __int8 *)(v7 + 52) - *(unsigned __int16 *)(v7 + 18);
    *(_DWORD *)(v8 + v9 + 4) = -1;
    *(_WORD *)(v8 + v9 + 8) = 0;
    ++*(_WORD *)(*(_QWORD *)(a1 + 32) + 48LL);
    return 0LL;
  }
  return result;
}
