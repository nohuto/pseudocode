/*
 * XREFs of PdcPoRecordButton
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopReleaseRwLock
 */

__int64 PdcPoRecordButton()
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
  *(_QWORD *)&PopBsdPowerTransition = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  PopBsdHandleRequest(1);
  return PopReleaseRwLock((UNICODE_STRING *)&PopBsdUpdateLock);
}
