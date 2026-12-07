/*
 * XREFs of PopUmpoProcessPowerMessage
 * Callers:
 *     PopUmpoProcessMessage
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PfIoPowerEventNotify
 *     PopAcquireRwLockExclusive
 *     PopAdaptiveStandbyHandlePowerMessage
 *     PopPowerAggregatorScheduleWorker
 *     PopPowerRequestHandleRequestOverrideQueryResponse
 *     PopPowerRequestNotificationsBegin
 *     PopPowerRequestOverrideInitialize
 *     PopReleaseRwLock
 *     PopSetNewPolicyValue
 */

__int64 __fastcall PopUmpoProcessPowerMessage(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int v3; // r11d
  char v4; // al
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // r10d
  __int64 v8; // rcx

  if ( *(_DWORD *)a1 != 4 )
  {
    switch ( *(_DWORD *)a1 )
    {
      case 7:
        if ( *(_BYTE *)(a1 + 20) )
        {
          PfIoPowerEventNotify(*(_DWORD *)(a1 + 12), a2, 1);
        }
        break;
      case 8:
        PopPowerRequestHandleRequestOverrideQueryResponse((int *)(a1 + 8));
        break;
      case 0xA:
        if ( *(_BYTE *)(a1 + 8) )
        {
          PopPowerRequestNotificationsBegin();
        }
        PopPowerRequestOverrideInitialize();
        PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
        PopPowerAggregatorUmpoInitialized = 1;
        PopPowerAggregatorScheduleWorker((__int64)&PopPowerAggregatorContext);
        PopReleaseRwLock(&PopPowerAggregatorLock);
        if ( qword_140E679C0 )
        {
          guard_dispatch_icall_no_overrides(v8);
        }
        break;
      case 0x12:
        v3 = *(_DWORD *)(a1 + 8);
        v4 = *(_BYTE *)(a1 + 12);
        v5 = *(_QWORD *)(a1 + 24);
        v6 = *(_QWORD *)(a1 + 32);
        v7 = *(_DWORD *)(a1 + 16);
        if ( v3 )
        {
          if ( v3 == 1 )
          {
            *(_BYTE *)(a2 + 2) = v4;
            *(_QWORD *)(a2 + 48) = v5;
            *(_QWORD *)(a2 + 56) = v6;
            *(_DWORD *)(a2 + 12) = v7;
          }
        }
        else
        {
          *(_BYTE *)a2 = v4;
          *(_QWORD *)(a2 + 32) = v5;
          *(_QWORD *)(a2 + 40) = v6;
          *(_DWORD *)(a2 + 8) = v7;
        }
        break;
      default:
        if ( (unsigned int)(*(_DWORD *)a1 - 19) < 2 )
        {
          PopAdaptiveStandbyHandlePowerMessage(a1);
        }
        break;
    }
    return 0LL;
  }
  result = PopSetNewPolicyValue(a1 + 8);
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
