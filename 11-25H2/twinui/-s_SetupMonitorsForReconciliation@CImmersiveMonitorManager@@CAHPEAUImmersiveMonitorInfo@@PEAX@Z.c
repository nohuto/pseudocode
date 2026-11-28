/*
 * XREFs of ?s_SetupMonitorsForReconciliation@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x1800C8210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::s_SetupMonitorsForReconciliation(char *p, void *pData)
{
  bool v2; // zf

  v2 = p[33] == 0;
  *(_QWORD *)(p + 36) = 0LL;
  p[32] = v2;
  return 1LL;
}
