/*
 * XREFs of ?GetMetricMeasurementIterator@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@_K@Z @ 0x180126B48
 * Callers:
 *     ?MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITriggerInst@23@AEAUAggregateEventMetadata@23@@Z @ 0x1800AE928 (-MergeTriggerWithExistingAggregationKey@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEAVITrigg.c)
 *     ?ExtractNewTriggerAggregationFieldValues@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@@Z @ 0x1802D0FE0 (-ExtractNewTriggerAggregationFieldValues@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITrigge.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall Microsoft::Diagnostics::ITriggerInst::GetMetricMeasurementIterator(
        __int64 a1,
        _OWORD *a2,
        unsigned __int64 a3)
{
  __int64 *v3; // rax
  __int128 v5; // xmm0
  _OWORD *result; // rax
  __int64 *v7; // r10
  __int64 *v8; // r8
  __int64 *v9; // rax
  __int128 v10; // [rsp+0h] [rbp-28h]

  v3 = *(__int64 **)(a1 + 848);
  if ( !v3 )
    goto LABEL_2;
  v7 = (__int64 *)*v3;
  HIDWORD(v10) = 0;
  v8 = (__int64 *)*v3;
  v9 = *(__int64 **)(*v3 + 8);
  while ( !*((_BYTE *)v9 + 25) )
  {
    if ( v9[4] >= a3 )
    {
      v8 = v9;
      v9 = (__int64 *)*v9;
    }
    else
    {
      v9 = (__int64 *)v9[2];
    }
  }
  if ( v8 == v7 || *((_BYTE *)v8 + 25) || a3 < v8[4] )
  {
LABEL_2:
    DWORD2(v10) = 0;
    *(_QWORD *)&v10 = a1 + 16;
    v5 = v10;
  }
  else
  {
    v5 = *(_OWORD *)(v8 + 5);
  }
  result = a2;
  *a2 = v5;
  return result;
}
