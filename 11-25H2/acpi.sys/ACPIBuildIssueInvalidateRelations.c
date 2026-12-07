/*
 * XREFs of ACPIBuildIssueInvalidateRelations
 * Callers:
 *     ACPITableUnloadCallBack
 * Callees:
 *     ACPIBuildIssueInvalidateRelationsWorker
 */

void __fastcall ACPIBuildIssueInvalidateRelations(__int64 a1, __int64 a2)
{
  KeAcquireSpinLockAtDpcLevel(&AcpiDeviceTreeLock);
  ACPIBuildIssueInvalidateRelationsWorker(a2);
  KeReleaseSpinLockFromDpcLevel(&AcpiDeviceTreeLock);
}
