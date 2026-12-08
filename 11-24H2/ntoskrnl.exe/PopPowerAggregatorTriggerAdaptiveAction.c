/*
 * XREFs of PopPowerAggregatorTriggerAdaptiveAction
 * Callers:
 *     PopAdaptiveStandbyActionWorker
 * Callees:
 *     Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline
 *     PopAcquireRwLockExclusive
 *     PopExecutePowerAction
 *     PopPowerAggregatorHandleIntentUnsafe
 *     PopReleaseRwLock
 */

char __fastcall PopPowerAggregatorTriggerAdaptiveAction(int a1)
{
  int v2; // ebx
  int v3; // ebx
  int v4; // ebx
  int v5; // ebx
  char result; // al
  int v7[4]; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v8[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v9; // [rsp+48h] [rbp-18h]
  __int64 v10; // [rsp+58h] [rbp-8h]

  v10 = 0LL;
  v8[0] = 17;
  v9 = 0LL;
  PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerAggregatorLock);
  if ( (_DWORD)xmmword_140F09BB0 != 1 )
  {
    goto LABEL_14;
  }
  if ( byte_140F09CCC )
  {
    v2 = a1 - 1;
    if ( !v2 )
    {
LABEL_11:
      v8[0] = 13;
      goto LABEL_14;
    }
    v3 = v2 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( !v4 )
      {
LABEL_9:
        PopPowerAggregatorHandleIntentUnsafe((_QWORD *)3, 0LL, 0, 0x35u);
        goto LABEL_14;
      }
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 != 1 || !(unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
        {
          goto LABEL_14;
        }
        goto LABEL_9;
      }
      if ( (unsigned int)Feature_AdaptiveHibernateEnhancements__private_IsEnabledDeviceUsageNoInline() )
      {
        goto LABEL_11;
      }
    }
    else
    {
      v8[0] = 14;
    }
  }
  else
  {
    dword_140F09CD0 = a1;
  }
LABEL_14:
  result = PopReleaseRwLock((UNICODE_STRING *)&PopPowerAggregatorLock);
  if ( v8[0] != 17 )
  {
    v7[2] = 0;
    v8[1] = 128;
    v7[0] = 3;
    v7[1] = -2147483612;
    return PopExecutePowerAction((__int64)v8, 0, v7, 5, 1u);
  }
  return result;
}
