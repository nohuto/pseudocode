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

__int64 __fastcall PopUmpoProcessPowerMessage(_PORT_MESSAGE *a1, __int64 a2)
{
  __int64 result; // rax
  int DoNotUseThisField_low; // r11d
  char v4; // al
  __int64 v5; // r8
  unsigned __int64 ClientViewSize; // r9
  int v7; // r10d
  __int64 v8; // rcx

  if ( a1->u1.Length != 4 )
  {
    switch ( a1->u1.Length )
    {
      case 7u:
        if ( *((_BYTE *)&a1->DoNotUseThisField + 12) )
        {
          PfIoPowerEventNotify(HIDWORD(a1->DoNotUseThisField), a2, 1);
        }
        break;
      case 8u:
        PopPowerRequestHandleRequestOverrideQueryResponse((int *)&a1->8);
        break;
      case 0xAu:
        if ( LOBYTE(a1->DoNotUseThisField) )
        {
          PopPowerRequestNotificationsBegin();
        }
        PopPowerRequestOverrideInitialize();
        PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
        PopPowerAggregatorUmpoInitialized = 1;
        PopPowerAggregatorScheduleWorker((__int64)&PopPowerAggregatorContext);
        PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
        if ( qword_140E678F0 )
        {
          guard_dispatch_icall_no_overrides(v8);
        }
        break;
      case 0x12u:
        DoNotUseThisField_low = LODWORD(a1->DoNotUseThisField);
        v4 = BYTE4(a1->DoNotUseThisField);
        v5 = *(_QWORD *)&a1->MessageId;
        ClientViewSize = a1->ClientViewSize;
        v7 = *((_DWORD *)&a1->DoNotUseThisField + 2);
        if ( DoNotUseThisField_low )
        {
          if ( DoNotUseThisField_low == 1 )
          {
            *(_BYTE *)(a2 + 2) = v4;
            *(_QWORD *)(a2 + 48) = v5;
            *(_QWORD *)(a2 + 56) = ClientViewSize;
            *(_DWORD *)(a2 + 12) = v7;
          }
        }
        else
        {
          *(_BYTE *)a2 = v4;
          *(_QWORD *)(a2 + 32) = v5;
          *(_QWORD *)(a2 + 40) = ClientViewSize;
          *(_DWORD *)(a2 + 8) = v7;
        }
        break;
      default:
        if ( a1->u1.Length - 19 < 2 )
        {
          PopAdaptiveStandbyHandlePowerMessage((__int64)a1);
        }
        break;
    }
    return 0LL;
  }
  result = PopSetNewPolicyValue((__int64)&a1->8);
  if ( (int)result >= 0 )
  {
    return 0LL;
  }
  return result;
}
