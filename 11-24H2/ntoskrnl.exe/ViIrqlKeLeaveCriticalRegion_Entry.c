/*
 * XREFs of ViIrqlKeLeaveCriticalRegion_Entry
 * Callers:
 *     <none>
 * Callees:
 *     CarReportRuleViolationFromNt
 *     ViIrqlLogCRStackTrace
 */

struct _KTHREAD *__fastcall ViIrqlKeLeaveCriticalRegion_Entry(unsigned __int64 *a1)
{
  struct _KTHREAD *result; // rax

  ViIrqlLogCRStackTrace();
  result = KeGetCurrentThread();
  if ( result->KernelApcDisable > 0 )
  {
    return (struct _KTHREAD *)CarReportRuleViolationFromNt(196, 62LL, 0LL, 0LL, 0LL, 1u, *a1);
  }
  return result;
}
