/*
 * XREFs of WdipSemClearFrequentScenarioTable
 * Callers:
 *     WdipSemInitializeGlobalState
 *     WdipSemShutdown
 * Callees:
 *     memset_0
 */

void *WdipSemClearFrequentScenarioTable()
{
  void *result; // rax

  result = memset_0(&WdipSemFrequentScenarioTable, 0, 0x408uLL);
  qword_140F026C8 = 0LL;
  return result;
}
