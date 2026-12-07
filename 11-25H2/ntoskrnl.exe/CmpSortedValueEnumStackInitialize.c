/*
 * XREFs of CmpSortedValueEnumStackInitialize
 * Callers:
 *     CmpGetValueCountForKeyNodeStack
 * Callees:
 *     memset_0
 */

void *__fastcall CmpSortedValueEnumStackInitialize(__int64 a1)
{
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 10) = 0;
  *(_WORD *)(a1 + 14) = 0;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_WORD *)(a1 + 8) = -1;
  return memset_0((void *)(a1 + 16), 0, 0x40uLL);
}
