/*
 * XREFs of HalpMcUpdateLock
 * Callers:
 *     HalpLoadMicrocode
 *     HalpPowerStateCallback
 *     HalStartDynamicProcessor
 * Callees:
 *     MmLockPreChargedPagedPool
 */

__int64 HalpMcUpdateLock()
{
  if ( McMicrocodePatchRecord && McMicrocodePatchRecordCharged )
  {
    MmLockPreChargedPagedPool((unsigned __int64)McMicrocodePatchRecord, (unsigned int)McMicrocodePatchRecordSize);
  }
  return 0LL;
}
