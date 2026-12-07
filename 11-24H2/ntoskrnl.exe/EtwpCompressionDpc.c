/*
 * XREFs of EtwpCompressionDpc
 * Callers:
 *     EtwpPrepareDirtyBuffer
 *     EtwpReserveTraceBuffer
 * Callees:
 *     ExAcquireRundownProtectionCacheAwareEx
 *     ExQueueWorkItem
 *     Feature_218004792__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall EtwpCompressionDpc(__int64 a1, unsigned int *a2)
{
  __int64 v2; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  _EX_RUNDOWN_REF_CACHE_AWARE *v5; // rcx

  v2 = *((_QWORD *)a2 + 170);
  IsEnabledDeviceUsageNoInline = Feature_218004792__private_IsEnabledDeviceUsageNoInline();
  v5 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(*(_QWORD *)(v2 + 704) + 8LL * *a2);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( !ExAcquireRundownProtectionCacheAwareEx(v5, 1u) )
    {
      _InterlockedExchange((volatile __int32 *)a2 + 350, 0);
      return;
    }
  }
  else
  {
    ExAcquireRundownProtectionCacheAwareEx(v5, 1u);
  }
  ExQueueWorkItem((PWORK_QUEUE_ITEM)(a2 + 342), DelayedWorkQueue);
}
