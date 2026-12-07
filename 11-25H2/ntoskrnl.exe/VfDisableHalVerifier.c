/*
 * XREFs of VfDisableHalVerifier
 * Callers:
 *     VfAllocateCrashDumpRegisters
 *     VfAllocateCrashDumpRegistersEx
 *     VfNotifyOfHibernate
 * Callees:
 *     <none>
 */

void VfDisableHalVerifier()
{
  ViVerifyDma = 0;
}
