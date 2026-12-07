/*
 * XREFs of ?RmpMemoryMonitorStartThread@@YAJPEAU_RM_MEMORY_MONITOR_DATA@@@Z
 * Callers:
 *     ?RmpPartitionStart@@YAJPEAU_RM_PARTITION@@PEAX_K@Z
 * Callees:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_CompressedMemoryResidentWithVariants@@@details@wil@@QEAA?AW4Variant_CompressedMemoryResidentWithVariants@@W4VariantReportingKind@3@_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompressedMemoryResident@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompressedMemoryResidentWithVariants@@@details@wil@@QEAA_NXZ
 *     ?RmpSystemGetHighCommitEvent@@YAJPEAU_RM_PARTITION@@PEAPEAX@Z
 *     ?RmpSystemMemoryMetricsQuery@@YAXPEAU_RM_PARTITION@@PEAU_RM_SYSTEM_MEMORY_METRICS@@@Z
 *     memset_0
 */

__int64 __fastcall RmpMemoryMonitorStartThread(struct _RM_MEMORY_MONITOR_DATA *lpParameter)
{
  unsigned __int8 Variant; // al
  unsigned __int64 v3; // rax
  HANDLE Thread; // rax
  _BYTE v6[40]; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v7; // [rsp+58h] [rbp-30h]

  memset_0(v6, 0, 0x50uLL);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompressedMemoryResident>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompressedMemoryResident>::GetImpl'::`2'::impl) )
  {
    RmpSystemMemoryMetricsQuery(*(struct _RM_PARTITION **)lpParameter, (struct _RM_SYSTEM_MEMORY_METRICS *)v6);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompressedMemoryResidentWithVariants>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompressedMemoryResidentWithVariants>::GetImpl'::`2'::impl) )
    {
      Variant = wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompressedMemoryResidentWithVariants>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompressedMemoryResidentWithVariants>::GetImpl'::`2'::impl);
      if ( !Variant )
      {
        goto LABEL_9;
      }
      if ( Variant != 1 )
      {
        if ( Variant == 2 )
        {
          v3 = 0x41A000000LL;
          goto LABEL_11;
        }
        if ( Variant == 3 )
        {
          v3 = -1LL;
LABEL_11:
          *((_DWORD *)lpParameter + 23) = (v3 < v7 ? 0 : 4) | *((_DWORD *)lpParameter + 23) & 0xFFFFFFFB;
          goto LABEL_12;
        }
LABEL_9:
        v3 = 0LL;
        goto LABEL_11;
      }
    }
    v3 = 0x20D000000LL;
    goto LABEL_11;
  }
LABEL_12:
  RmpSystemGetHighCommitEvent(*(struct _RM_PARTITION **)lpParameter, (void **)lpParameter + 1);
  Thread = CreateThread(0LL, 0LL, RmpMemoryMonitorWorker, lpParameter, 0, 0LL);
  *((_QWORD *)lpParameter + 7) = Thread;
  return Thread == 0LL ? 0xC0000001 : 0;
}
