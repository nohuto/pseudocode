/*
 * XREFs of PopPowerRequestNotifyTtmSessionInitialized
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopPowerRequestUnrevokeRequests
 *     PopReleaseRwLock
 *     TtmNotifySessionPowerRequestPresent
 */

__int64 PopPowerRequestNotifyTtmSessionInitialized()
{
  PVOID *i; // rbx
  unsigned int v1; // r8d
  __int64 v2; // r9
  int v4; // [rsp+28h] [rbp-20h]

  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerRequestLock);
  for ( i = (PVOID *)PopPowerRequestObjectList; i != &PopPowerRequestObjectList; i = (PVOID *)*i )
  {
    v1 = *((_DWORD *)i + 26);
    if ( v1 )
    {
      v2 = (__int64)i[14];
      if ( v2 )
      {
        TtmNotifySessionPowerRequestPresent(*((_DWORD *)i + 4), *((_DWORD *)i + 9), v1, v2, (__int64)i[15], v4, 0);
      }
    }
  }
  PopPowerRequestUnrevokeRequests(1);
  return PopReleaseRwLock((UNICODE_STRING *)&PopPowerRequestLock);
}
