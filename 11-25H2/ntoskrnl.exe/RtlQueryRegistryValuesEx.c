/*
 * XREFs of RtlQueryRegistryValuesEx
 * Callers:
 *     CarReadRegistry
 *     CmIsLastKnownGoodBoot
 *     DifRtlQueryRegistryValuesExWrapper
 *     DifRtlQueryRegistryValuesWrapper
 *     EtwpGetCurrentSiloMaxLoggers
 *     EtwpQueryPartitionRegistryInformation
 *     EtwpQuerySiloRegistrySettings
 *     EtwpReadConfigParameters
 *     IopInitCrashDumpDuringSysInit
 *     RtlCheckPortableOperatingSystem
 *     RtlpEtcGetDwordFromRegistry
 *     RtlpFindRegTziForCurrentYear
 *     SmQueryRegistry
 *     sub_14065D08C
 *     VhdAutoAttachVirtualDisks
 * Callees:
 *     RtlpQueryRegistryValues
 */

NTSTATUS RtlQueryRegistryValuesEx(
        ULONG RelativeTo,
        PCWSTR Path,
        PRTL_QUERY_REGISTRY_TABLE QueryTable,
        PVOID Context,
        PVOID Environment)
{
  ULONG v6; // [rsp+20h] [rbp-18h]

  return RtlpQueryRegistryValues(RelativeTo, Path, (__int64)QueryTable, (__int64)Context, v6, 1);
}
