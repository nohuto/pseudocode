/*
 * XREFs of WdipSemRollBackProviderTable
 * Callers:
 *     WdipSemLoadScenarioTable
 * Callees:
 *     WdipSemFastFree
 */

PSLIST_ENTRY __fastcall WdipSemRollBackProviderTable(int a1)
{
  unsigned int i; // esi
  PSLIST_ENTRY result; // rax

  for ( i = a1; i < dword_140F02380; ++i )
  {
    result = WdipSemFastFree(2, (_SLIST_ENTRY *)WdipSemProviderTable[i]);
    WdipSemProviderTable[i] = 0LL;
  }
  dword_140F02380 = a1;
  return result;
}
