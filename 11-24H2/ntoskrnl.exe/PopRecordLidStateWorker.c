/*
 * XREFs of PopRecordLidStateWorker
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopBsdHandleRequest
 *     PopOkayToQueueNextWorkItem
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 */

__int64 PopRecordLidStateWorker()
{
  __int64 result; // rax
  char v1; // bl

  result = PopOkayToQueueNextWorkItem((__int64)&PopRecordLidStateWorkItem);
  if ( !PopErrataReportingIncorrectLidState )
  {
    PopAcquirePolicyLock();
    v1 = PopLidOpened != 0 ? 0x40 : 0;
    PopReleasePolicyLock();
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopBsdUpdateLock);
    BYTE11(PopBsdPowerTransition) = v1 | BYTE11(PopBsdPowerTransition) & 0x3F;
    dword_140F088EC = BYTE11(PopBsdPowerTransition) >> 6;
    PopBsdHandleRequest(1);
    return PopReleaseRwLock((UNICODE_STRING *)&PopBsdUpdateLock);
  }
  return result;
}
