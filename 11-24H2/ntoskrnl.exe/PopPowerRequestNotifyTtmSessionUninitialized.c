/*
 * XREFs of PopPowerRequestNotifyTtmSessionUninitialized
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     KeWaitForSingleObject
 *     PopAcquireRwLockExclusive
 *     PopPowerRequestRevokeRequests
 *     PopReleaseRwLock
 */

NTSTATUS PopPowerRequestNotifyTtmSessionUninitialized()
{
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerRequestLock);
  PopPowerRequestRevokeRequests(1, 0);
  PopReleaseRwLock((UNICODE_STRING *)&PopPowerRequestLock);
  return KeWaitForSingleObject(&unk_140E019D8, Executive, 0, 0, 0LL);
}
