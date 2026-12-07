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
  qword_140F02388 = 0LL;
  dword_140F023B0 = 0;
  qword_140F023B8 = 0LL;
  qword_140F023A8 = (__int64)&WdipSemEnabledInstanceTable;
  WdipSemEnabledInstanceTable = (__int64)&WdipSemEnabledInstanceTable;
  WdipSemClearFrequentScenarioTable();
  WdipSemFreePool();
}
