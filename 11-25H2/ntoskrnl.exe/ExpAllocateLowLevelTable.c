/*
 * XREFs of ExpAllocateLowLevelTable
 * Callers:
 *     ExpAllocateHandleTable
 *     ExpAllocateHandleTableEntrySlow
 *     ExpAllocateMidLevelTable
 * Callees:
 *     ExpAllocateTablePagedPoolNoZero
 */

_QWORD *__fastcall ExpAllocateLowLevelTable(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax

  result = ExpAllocateTablePagedPoolNoZero(*(_QWORD *)(a1 + 16), 0x1000uLL);
  if ( result )
  {
    *result = 0LL;
    result[1] = a2;
  }
  return result;
}
