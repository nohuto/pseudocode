/*
 * XREFs of ApiSetSchemaExpander_InsertHostEntry
 * Callers:
 *     ApiSetCompose_ProcessV7Extension_Phase1
 *     ApiSetCompose_V7_ProcessV6Extension_Phase1
 * Callees:
 *     ApiSetpInsertHashEntry
 *     memmove
 */

__int64 __fastcall ApiSetSchemaExpander_InsertHostEntry(__int64 a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned __int16 v5; // r8
  __int64 result; // rax
  int v8; // r15d
  size_t v9; // r8
  unsigned __int64 v10; // rdi
  __int64 v11; // rsi

  v5 = *(_WORD *)(a1 + 208);
  *a3 = v5;
  *(_WORD *)(a1 + 208) = v5 + 1;
  result = ApiSetpInsertHashEntry(
             *(_QWORD *)(a1 + 32),
             (unsigned int *)(*(_QWORD *)(a1 + 32) + 92LL),
             v5,
             a2,
             (*(_BYTE *)(*(_QWORD *)(a1 + 32) + 101LL) & 2) != 0);
  if ( (int)result >= 0 )
  {
    v8 = *(unsigned __int16 *)(a2 + 18);
    v9 = 2LL * *(unsigned __int16 *)(a2 + 18);
    v10 = *(_QWORD *)(a1 + 32)
        + *a3 * (unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a1 + 32) + 100LL)
        - *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 18LL)
        + *(unsigned int *)(*(_QWORD *)(a1 + 32) + 92LL);
    *(_WORD *)(v10 + 8) = v8;
    *(_DWORD *)(v10 + 4) = 0;
    v11 = *(unsigned int *)(a1 + 88);
    if ( v9 > (unsigned int)(*(_DWORD *)(a1 + 240) - v11) )
    {
      return 2147483653LL;
    }
    else
    {
      memmove(
        (void *)(v11
               + *(_QWORD *)(a1 + 32)
               + *(unsigned int *)(*(_QWORD *)(a1 + 32) + 36LL)
               - (unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 18LL)),
        *(const void **)a2,
        v9);
      *(_DWORD *)(a1 + 88) += 2 * v8;
      *(_DWORD *)(v10 + 4) = v11;
      ++*(_WORD *)(*(_QWORD *)(a1 + 32) + 96LL);
      return 0LL;
    }
  }
  return result;
}
