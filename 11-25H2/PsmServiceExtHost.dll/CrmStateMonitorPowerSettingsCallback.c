/*
 * XREFs of CrmStateMonitorPowerSettingsCallback
 * Callers:
 *     <none>
 * Callees:
 *     CrmStateMonitorStateSet
 */

__int64 __fastcall CrmStateMonitorPowerSettingsCallback(_RTL_SRWLOCK *a1, __int64 a2, __int64 a3)
{
  CrmStateMonitorStateSet(a1, (const void *)(a3 + 20), *(unsigned int *)(a3 + 16), 0);
  return 0LL;
}
