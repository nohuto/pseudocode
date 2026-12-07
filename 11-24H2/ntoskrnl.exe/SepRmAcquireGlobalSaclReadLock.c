/*
 * XREFs of SepRmAcquireGlobalSaclReadLock
 * Callers:
 *     SeExamineGlobalSacl
 *     SeMaximumAuditMaskFromGlobalSacl
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SepExamineGlobalSaclEx
 *     SepRmGlobalSaclFind
 * Callees:
 *     ExAcquireResourceSharedLite
 */

BOOLEAN SepRmAcquireGlobalSaclReadLock()
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  return ExAcquireResourceSharedLite(&SepRmGlobalSaclLock, 1u);
}
