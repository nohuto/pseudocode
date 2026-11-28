/*
 * XREFs of memcmp_0 @ 0x1801993CB
 * Callers:
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x180063FF0 (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1800642C4 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z @ 0x180064554 (-LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z.c)
 *     CreateProcessInternalW @ 0x18006B770 (CreateProcessInternalW.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x18007CCC4 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x1800F8ACC (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     PerfpCompareCounterSets @ 0x180102A20 (PerfpCompareCounterSets.c)
 *     ?Equals@String@Common@@SAHPEBGK0K@Z @ 0x1801064B4 (-Equals@String@Common@@SAHPEBGK0K@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x18014B76C (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@3@0G0G@Z @ 0x180180940 (-write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@3@0G0G@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}
