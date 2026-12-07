/*
 * XREFs of WdipSemShutdown
 * Callers:
 *     WdipSemCleanStart
 *     WdipSemDisableScenario
 *     WdipSemEnableScenario
 *     WdipSemUpdate
 * Callees:
 *     memset_0
 *     WdipSemClearFrequentScenarioTable
 *     WdipSemDisableAllProviders
 *     WdipSemFreePool
 */

void WdipSemShutdown()
{
  WdipSemDisabledScenarioTable = 0LL;
  WdipSemEnabled = 0;
  WdipSemTimeoutEnabled = 0;
  WdipSemTimeoutValue = 600;
  WdipSemDisableAllProviders();
  WdipDiagLoggerId = 0;
  WdipContextLoggerId = 0;
  memset_0(&WdipSemScenarioTable, 0, 0x208uLL);
  memset_0(WdipSemProviderTable, 0, 0x2008uLL);
  qword_140F022A8 = 0LL;
  dword_140F00290 = 0;
  qword_140F00298 = 0LL;
  qword_140F00288 = (__int64)&WdipSemEnabledInstanceTable;
  WdipSemEnabledInstanceTable = (__int64)&WdipSemEnabledInstanceTable;
  WdipSemClearFrequentScenarioTable();
  WdipSemFreePool();
}
