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

__int64 __fastcall PpmParkGetParkNode(__int64 a1, unsigned __int16 a2)
{
  __int64 v2; // rbx
  unsigned int v4; // esi
  unsigned __int16 v5; // bp
  __int64 v6; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  bool v8; // zf

  v2 = 0LL;
  v4 = 0;
  v5 = a1;
  while ( v4 < PpmParkNumNodes )
  {
    v6 = PpmParkNodes + 1296LL * v4;
    IsEnabledDeviceUsageNoInline = Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline(a1);
    a1 = *(unsigned __int16 *)(v6 + 6);
    if ( IsEnabledDeviceUsageNoInline )
    {
      v8 = (_WORD)a1 == v5;
    }
    else
    {
      if ( (_WORD)a1 != v5 )
      {
        goto LABEL_8;
      }
      v8 = *(_WORD *)(v6 + 8) == a2;
    }
    if ( v8 )
    {
      return v6;
    }
LABEL_8:
    ++v4;
  }
  return v2;
}
