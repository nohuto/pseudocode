/*
 * XREFs of PopEsInStandbyEvaluate
 * Callers:
 *     PopEsInStandbyAcDcCallback
 *     PopEsInStandbyLowPowerEpochCallback
 * Callees:
 *     ExpWnfAcquireSubscriptionNameInstance
 *     ExpWnfReadStateData
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegion
 *     PopEsQueueStateEvaluation
 *     PopGetPowerSettingValue
 *     PopTraceEsBgActivityPolicyUpdate
 */

__int64 __fastcall PopEsInStandbyEvaluate(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  int PowerSettingValue; // esi
  __int64 v4; // rcx
  struct _KTHREAD *CurrentThread; // rax
  int v6; // edi
  __int64 v7; // rdx
  _EX_RUNDOWN_REF *v8; // rsi
  int v9; // ebx
  int v10; // ecx
  _DWORD v12[6]; // [rsp+30h] [rbp-18h] BYREF
  char v13; // [rsp+70h] [rbp+28h] BYREF
  unsigned int v14; // [rsp+78h] [rbp+30h] BYREF
  int v15; // [rsp+80h] [rbp+38h] BYREF
  int v16; // [rsp+88h] [rbp+40h] BYREF

  v16 = 0;
  v15 = 0;
  v14 = 0;
  v13 = 0;
  PowerSettingValue = PopGetPowerSettingValue(&GUID_ACDC_POWER_SOURCE, a2, 3, &v16, 4u, &v14);
  if ( PowerSettingValue >= 0 )
  {
    PowerSettingValue = PopGetPowerSettingValue(&GUID_LOW_POWER_EPOCH, v2, 3, &v15, 4u, &v14);
    if ( PowerSettingValue >= 0 )
    {
      CurrentThread = KeGetCurrentThread();
      v6 = 1;
      v7 = PopEsWnfSubscriptionOpportunisticCs;
      v14 = 1;
      --CurrentThread->KernelApcDisable;
      v8 = (_EX_RUNDOWN_REF *)ExpWnfAcquireSubscriptionNameInstance(v4, v7);
      if ( v8 )
      {
        v9 = ExpWnfReadStateData((__int64)v8, v12, &v13, 1u, &v14);
        ExReleaseRundownProtection_0(v8 + 1);
        PowerSettingValue = 0;
        if ( v9 < 0 )
        {
          PowerSettingValue = v9;
        }
        KeLeaveCriticalRegion();
        if ( PowerSettingValue >= 0 && v14 )
        {
          if ( !v15 || v16 != 1 || v13 || (PopAggressiveStandbyAppliedActions & 1) != 0 )
          {
            v6 = 0;
          }
          v10 = PopEsBgActivityPolicy;
          if ( PopEsBgActivityPolicy != v6 )
          {
            PopEsBgActivityPolicy = v6;
            PopTraceEsBgActivityPolicyUpdate(v10);
            PopEsQueueStateEvaluation(0);
          }
        }
      }
      else
      {
        KeLeaveCriticalRegion();
        return (unsigned int)-1073741772;
      }
    }
  }
  return (unsigned int)PowerSettingValue;
}
