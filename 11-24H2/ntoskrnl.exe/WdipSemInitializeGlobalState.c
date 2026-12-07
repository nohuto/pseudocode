/*
 * XREFs of WdipSemInitializeGlobalState
 * Callers:
 *     WdipSemInitialize
 *     WdipSemUpdate
 * Callees:
 *     InitializeSListHead
 *     memset_0
 *     WdipSemClearFrequentScenarioTable
 */

void *WdipSemInitializeGlobalState()
{
  __int64 v0; // rdi
  _SLIST_HEADER *v1; // rbx
  void *result; // rax

  WdipSemPushLock = 0LL;
  WdipSemRegHandle = 0LL;
  WdipSemEnabled = 0;
  WdipSemTimeoutEnabled = 0;
  WdipSemTimeoutValue = 0;
  WdipSemDisabledScenarioTable = 0LL;
  WdipDiagLoggerId = 0;
  WdipContextLoggerId = 0;
  memset_0(&WdipSemPool, 0, 0x90uLL);
  qword_140E28CE8 = (__int64)&WdipSemPool;
  v0 = 6LL;
  WdipSemPool = &WdipSemPool;
  v1 = &SListHead;
  qword_140E28D00 = 0LL;
  do
  {
    InitializeSListHead(v1++);
    --v0;
  }
  while ( v0 );
  memset_0(WdipSemScenarioTable, 0, 0x208uLL);
  memset_0(WdipSemProviderTable, 0, 0x2008uLL);
  qword_140F02388 = 0LL;
  qword_140F023A8 = (__int64)&WdipSemEnabledInstanceTable;
  WdipSemEnabledInstanceTable = (__int64)&WdipSemEnabledInstanceTable;
  dword_140F023B0 = 0;
  qword_140F023B8 = 0LL;
  result = WdipSemClearFrequentScenarioTable();
  WdipSemInitialized = 1;
  return result;
}
