/*
 * XREFs of wil_details_FlushFeatureUsageCache @ 0x1800F11C0
 * Callers:
 *     wil_UninitializeFeatureStaging @ 0x1800F1028 (wil_UninitializeFeatureStaging.c)
 * Callees:
 *     wil_details_FeatureDescriptors_SkipPadding @ 0x1800F121C (wil_details_FeatureDescriptors_SkipPadding.c)
 *     wil_details_RecordCachedUsage @ 0x1800F1248 (wil_details_RecordCachedUsage.c)
 */

void __fastcall wil_details_FlushFeatureUsageCache(void *a1)
{
  int **i; // rcx
  __int64 v2; // rax
  __int64 v3; // rbx

  if ( _InterlockedExchange(&g_wil_details_featureUsageCached, 0) )
  {
    for ( i = &Feature_BlockCloningInCopy__private_descriptor; ; i = (int **)(v3 + 56) )
    {
      v2 = wil_details_FeatureDescriptors_SkipPadding(i);
      v3 = v2;
      if ( !v2 )
        break;
      if ( (**(_DWORD **)(v2 + 8) & 1) != 0 )
        wil_details_RecordCachedUsage(
          *(unsigned int *)(v2 + 24),
          *(_QWORD *)(v2 + 8),
          &wil_details_RecordFeatureUsageCallbackUm);
    }
  }
}
