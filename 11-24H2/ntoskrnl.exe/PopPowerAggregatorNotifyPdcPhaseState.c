/*
 * XREFs of PopPowerAggregatorNotifyPdcPhaseState
 * Callers:
 *     PdcPoCurrentPdcPhase
 * Callees:
 *     Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopExecutePowerAction
 *     PopPowerAggregatorEvaluateDozeTimers
 *     PopPowerAggregatorHandleIntentUnsafe
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 */

void __fastcall PopPowerAggregatorNotifyPdcPhaseState(int a1, char a2)
{
  int v3[4]; // [rsp+30h] [rbp-30h] BYREF
  _OWORD v4[2]; // [rsp+40h] [rbp-20h] BYREF

  if ( a1 != 2 )
  {
    return;
  }
  memset(v4, 0, sizeof(v4));
  LODWORD(v4[0]) = 17;
  PopAcquirePolicyLock();
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  if ( !a2 )
  {
    byte_140F09CCC = 0;
    goto LABEL_16;
  }
  if ( (_DWORD)xmmword_140F09BB0 == 1 )
  {
    PoModernStandbyActionInProgress = 1;
    byte_140F09CCC = 1;
    if ( dword_140F09CD0 != 1 )
    {
      if ( dword_140F09CD0 == 2 )
      {
        LODWORD(v4[0]) = 14;
        goto LABEL_13;
      }
      if ( dword_140F09CD0 == 3 )
      {
        goto LABEL_10;
      }
      if ( dword_140F09CD0 != 4 )
      {
        if ( dword_140F09CD0 != 5
          || !(unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
        {
          goto LABEL_13;
        }
LABEL_10:
        PopPowerAggregatorHandleIntentUnsafe((_QWORD *)3, 0LL, 0, 0x35u);
LABEL_13:
        dword_140F09CD0 = 0;
        goto LABEL_16;
      }
      if ( !(unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
      {
        goto LABEL_13;
      }
    }
    LODWORD(v4[0]) = 13;
    goto LABEL_13;
  }
LABEL_16:
  PopPowerAggregatorEvaluateDozeTimers();
  PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
  if ( LODWORD(v4[0]) != 17 )
  {
    v3[2] = 0;
    DWORD1(v4[0]) = 128;
    v3[0] = 3;
    v3[1] = -2147483612;
    PopExecutePowerAction((__int64)v4, 0, v3, 5, 1u);
  }
  PopReleasePolicyLock();
}
