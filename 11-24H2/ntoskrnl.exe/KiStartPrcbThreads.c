/*
 * XREFs of KiStartPrcbThreads
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     KiStartPrcbThread
 */

_QWORD *__fastcall KiStartPrcbThreads(struct _KPRCB *a1)
{
  KiStartPrcbThread((__int64)a1->DpcDelegateThread, a1);
  return KiStartPrcbThread((__int64)a1->SmtIsolationThread, a1);
}
