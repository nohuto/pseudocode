/*
 * XREFs of PopNetWnfLowPowerEpochCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExpWnfAcquireSubscriptionNameInstance
 *     ExpWnfReadStateData
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     PopAcquirePolicyLock
 *     PopNetArmRefreshTimer
 *     PopNetDisarmRefreshTimer
 *     PopNetDisengageNetworkRefresh
 *     PopNetGetNextDueRefreshTime
 *     PopNetIsNetworkRefreshEnabled
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopNetWnfLowPowerEpochCallback(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v2; // rdi
  int v3; // edi
  int v4; // ebx
  LARGE_INTEGER NextDueRefreshTime; // rax
  unsigned int v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v9[8]; // [rsp+40h] [rbp-18h] BYREF

  CurrentThread = KeGetCurrentThread();
  v7 = 8;
  --CurrentThread->KernelApcDisable;
  v2 = (_EX_RUNDOWN_REF *)ExpWnfAcquireSubscriptionNameInstance(a1, a1);
  if ( v2 )
  {
    v4 = ExpWnfReadStateData((__int64)v2, &v8, v9, 8u, &v7);
    ExReleaseRundownProtection_0(v2 + 1);
    v3 = 0;
    if ( v4 < 0 )
    {
      v3 = v4;
    }
    KeLeaveCriticalRegion();
    if ( v3 >= 0 )
    {
      if ( v7 >= 8 )
      {
        PopAcquirePolicyLock();
        if ( (v9[0] & 2) != 0 )
        {
          PopNetInLpePhase = 1;
          if ( PopNetIsNetworkRefreshEnabled() )
          {
            NextDueRefreshTime = PopNetGetNextDueRefreshTime();
            _InterlockedExchange(&PopNetRefreshTimerState, 1);
            PopNetArmRefreshTimer(NextDueRefreshTime.QuadPart, 1);
          }
        }
        else if ( PopNetInLpePhase )
        {
          PopNetInLpePhase = 0;
          if ( _InterlockedExchange(&PopNetRefreshTimerState, 0) == 1 )
          {
            PopNetDisarmRefreshTimer();
          }
          if ( PopNetRefreshIntervalActive )
          {
            PopNetDisengageNetworkRefresh();
          }
        }
        PopReleasePolicyLock();
      }
      else
      {
        return 0;
      }
    }
  }
  else
  {
    KeLeaveCriticalRegion();
    return (unsigned int)-1073741772;
  }
  return (unsigned int)v3;
}
