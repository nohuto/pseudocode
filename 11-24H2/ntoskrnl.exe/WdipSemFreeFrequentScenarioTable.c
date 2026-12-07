/*
 * XREFs of WdipSemFreeFrequentScenarioTable
 * Callers:
 *     WdipSemSqmLogInflightLimitExceededDataPoints
 * Callees:
 *     WdipSemFastFree
 */

PSLIST_ENTRY WdipSemFreeFrequentScenarioTable()
{
  __int64 i; // rdi
  PSLIST_ENTRY result; // rax

  for ( i = 0LL; (unsigned int)i < dword_140F00360; i = (unsigned int)(i + 1) )
  {
    result = WdipSemFastFree(5, (_SLIST_ENTRY *)WdipSemFrequentScenarioTable[i]);
    WdipSemFrequentScenarioTable[i] = 0LL;
  }
  dword_140F00360 = 0;
  return result;
}
