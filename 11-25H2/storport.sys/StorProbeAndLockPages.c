/*
 * XREFs of StorProbeAndLockPages
 * Callers:
 *     RaidUnitSendSrbIoControlSynchronously
 *     StorBuildSynchronousScsiRequest
 * Callees:
 *     <none>
 */

__int64 __fastcall StorProbeAndLockPages(_MDL *a1, __int64 a2, LOCK_OPERATION a3)
{
  MmProbeAndLockPages(a1, 0, a3);
  return 0LL;
}
