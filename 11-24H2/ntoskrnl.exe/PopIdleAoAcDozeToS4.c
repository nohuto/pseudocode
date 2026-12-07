/*
 * XREFs of PopIdleAoAcDozeToS4
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquirePolicyLock
 *     PopDeepSleepClearDisengageReason
 *     PopExecutePowerAction
 *     PopReleasePolicyLock
 *     PopTraceSystemIdleS0LowPowerDoze
 */

__int64 PopIdleAoAcDozeToS4()
{
  int v1[4]; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v2[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v3; // [rsp+48h] [rbp-18h]
  __int64 v4; // [rsp+58h] [rbp-8h]

  PopAcquirePolicyLock();
  PopTraceSystemIdleS0LowPowerDoze();
  v4 = 0LL;
  v3 = 0LL;
  if ( dword_140F0C478 == 1 )
  {
    goto LABEL_8;
  }
  if ( dword_140F0C478 != 2 )
  {
    if ( dword_140F0C478 == 6 )
    {
      v2[0] = 11;
      goto LABEL_9;
    }
LABEL_8:
    v2[0] = 6;
    goto LABEL_9;
  }
  v2[0] = 11;
  if ( qword_140F0C948
    && *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F0C948 > 10000000
                                                                          * (unsigned __int64)(unsigned int)PopSmartUserPresenceCheckTimeout )
  {
    v2[0] = 12;
  }
LABEL_9:
  v1[2] = 0;
  v2[1] = 128;
  v1[0] = 3;
  v1[1] = -2147483612;
  PopExecutePowerAction((__int64)v2, 0, v1, 5, 1u);
  PopReleasePolicyLock();
  _InterlockedAnd(&dword_140F0C47C, 0);
  return PopDeepSleepClearDisengageReason(4);
}
