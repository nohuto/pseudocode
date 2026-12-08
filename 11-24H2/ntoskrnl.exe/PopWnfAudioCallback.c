/*
 * XREFs of PopWnfAudioCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExpWnfAcquireSubscriptionNameInstance
 *     ExpWnfReadStateData
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopAudioAccountingCallback
 *     PopGetDozeTimerSource
 *     PopPowerRequestHandleExecutionEnablementUpdate
 *     PopPowerRequestStatsNotifyScenarioStateChange
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopUpdateSmartUserPresencePredictions
 */

__int64 __fastcall PopWnfAudioCallback(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  _EX_RUNDOWN_REF *v2; // rdi
  int v3; // ebx
  int v4; // edi
  char v5; // bl
  unsigned int v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v9[8]; // [rsp+40h] [rbp-18h] BYREF

  CurrentThread = KeGetCurrentThread();
  v7 = 8;
  --CurrentThread->KernelApcDisable;
  v2 = (_EX_RUNDOWN_REF *)ExpWnfAcquireSubscriptionNameInstance(a1, a1);
  if ( v2 )
  {
    v3 = ExpWnfReadStateData((__int64)v2, &v8, v9, 8u, &v7);
    ExReleaseRundownProtection_0(v2 + 1);
    v4 = 0;
    if ( v3 < 0 )
    {
      v4 = v3;
    }
    KeLeaveCriticalRegion();
    if ( v4 >= 0 )
    {
      if ( v7 < 8 )
      {
        return 0;
      }
      else
      {
        PopAcquirePolicyLock();
        if ( (v9[0] & 2) != 0 )
        {
          byte_140F0D0AD = 1;
          PopAudioAccountingCallback(1);
          if ( (unsigned int)PopGetDozeTimerSource() == 2 )
          {
            PopUpdateSmartUserPresencePredictions(0LL, 5);
          }
        }
        else
        {
          byte_140F0D0AD = 0;
          PopAudioAccountingCallback(0);
        }
        v5 = byte_140F0D0AD;
        PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerRequestLock);
        if ( byte_140F0F3E2 != v5 )
        {
          byte_140F0F3E2 = v5;
          PopPowerRequestStatsNotifyScenarioStateChange(0, v5);
        }
        PopPowerRequestHandleExecutionEnablementUpdate();
        PopReleaseRwLock((UNICODE_STRING *)&PopPowerRequestLock);
        PopReleasePolicyLock();
      }
    }
  }
  else
  {
    KeLeaveCriticalRegion();
    return (unsigned int)-1073741772;
  }
  return (unsigned int)v4;
}
