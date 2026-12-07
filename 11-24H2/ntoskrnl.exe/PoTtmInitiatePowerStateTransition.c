/*
 * XREFs of PoTtmInitiatePowerStateTransition
 * Callers:
 *     TtmpInitiateModernStandbyTransition
 * Callees:
 *     memset_0
 *     PopAcquirePolicyLock
 *     PopExecutePowerAction
 *     PopFilterCapabilities
 *     PopReleasePolicyLock
 *     PopTriggerMonitorPowerEvent
 */

__int64 __fastcall PoTtmInitiatePowerStateTransition(char a1, int a2)
{
  unsigned int v4; // ebx
  int v6[4]; // [rsp+38h] [rbp-29h] BYREF
  _DWORD v7[2]; // [rsp+48h] [rbp-19h] BYREF
  __int128 v8; // [rsp+50h] [rbp-11h]
  __int64 v9; // [rsp+60h] [rbp-1h]
  _BYTE v10[80]; // [rsp+68h] [rbp+7h] BYREF

  memset_0(v10, 0, 0x4CuLL);
  PopAcquirePolicyLock();
  PopFilterCapabilities((__int64)&PopCapabilities, (__int64)v10);
  v4 = 0;
  if ( v10[20] )
  {
    v4 = PopTriggerMonitorPowerEvent(a1 == 0, a2);
  }
  else if ( v10[3] || v10[4] || v10[5] )
  {
    v6[2] = 0;
    v9 = 0LL;
    v8 = 0LL;
    if ( a1 )
    {
      if ( !PopTtmIsSxTransitionInProgress )
      {
        v7[0] = 5;
        v7[1] = 128;
        v6[0] = 2;
        v6[1] = 1;
        PopExecutePowerAction((__int64)v7, 0, v6, 4, 1u);
      }
    }
    else if ( PopTtmIsSxTransitionInProgress )
    {
      PopTtmIsSxCompleteNotificationPending = 1;
      v4 = 259;
    }
  }
  PopReleasePolicyLock();
  return v4;
}
