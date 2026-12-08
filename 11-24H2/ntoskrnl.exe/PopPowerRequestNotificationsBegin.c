/*
 * XREFs of PopPowerRequestNotificationsBegin
 * Callers:
 *     PopUmpoProcessPowerMessage
 * Callees:
 *     PopAcquirePowerRequestPushLock
 *     PopReleaseRwLock
 *     PopUmpoSendPowerRequestAction
 *     PopUmpoSendPowerRequestCreate
 */

__int64 PopPowerRequestNotificationsBegin()
{
  PVOID *v0; // rbx
  int v1; // edi
  _BYTE *v2; // rsi

  PopAcquirePowerRequestPushLock(1);
  v0 = (PVOID *)PopPowerRequestObjectList;
  PopPowerRequestNotificationsEnabled = 1;
  while ( v0 != &PopPowerRequestObjectList )
  {
    if ( *((_DWORD *)v0 + 26) )
    {
      PopUmpoSendPowerRequestCreate(*((_DWORD *)v0 + 9));
      v1 = 0;
      v2 = (char *)v0 + 153;
      do
      {
        if ( *v2 )
        {
          PopUmpoSendPowerRequestAction(*((_DWORD *)v0 + 9), v1, 1);
        }
        ++v1;
        ++v2;
      }
      while ( v1 < 6 );
    }
    v0 = (PVOID *)*v0;
  }
  return PopReleaseRwLock((UNICODE_STRING *)&PopPowerRequestLock);
}
