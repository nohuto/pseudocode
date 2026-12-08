/*
 * XREFs of PpmParkGetParkNode
 * Callers:
 *     PopAccumulateNonActivatedCpuTime
 *     PopAccumulateNonDripsIdleCpuTime
 *     PpmIdleGetConcurrencyStats
 *     PpmIdleGetPackageIdleIntervalStats
 * Callees:
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall PpmParkGetParkNode(__int16 a1, unsigned __int16 a2)
{
  __int64 v2; // rbx
  unsigned int i; // esi
  __int64 v6; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  __int16 v8; // cx
  bool v9; // zf

  v2 = 0LL;
  for ( i = 0; i < PpmParkNumNodes; ++i )
  {
    v6 = PpmParkNodes + 1296LL * i;
    IsEnabledDeviceUsageNoInline = Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline();
    v8 = *(_WORD *)(v6 + 6);
    if ( IsEnabledDeviceUsageNoInline )
    {
      v9 = v8 == a1;
    }
    else
    {
      if ( v8 != a1 )
      {
        continue;
      }
      v9 = *(_WORD *)(v6 + 8) == a2;
    }
    if ( v9 )
    {
      return v6;
    }
  }
  return v2;
}
