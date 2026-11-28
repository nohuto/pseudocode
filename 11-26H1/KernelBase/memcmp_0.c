/*
 * XREFs of memcmp_0 @ 0x1801981CD
 * Callers:
 *     ValidateAppXAliasFallback @ 0x180003D64 (ValidateAppXAliasFallback.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     VerifyParametersAndGetEffectivePackageMoniker @ 0x180053E54 (VerifyParametersAndGetEffectivePackageMoniker.c)
 *     ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z @ 0x180076D58 (-FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180077138 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z @ 0x1800773C4 (-LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z.c)
 *     SystemTimeToTzSpecificLocalTime @ 0x180097770 (SystemTimeToTzSpecificLocalTime.c)
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 *     PsmGetKeyFromToken @ 0x1800E83F0 (PsmGetKeyFromToken.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x1800FCE54 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     PerfpCompareCounterSets @ 0x180106490 (PerfpCompareCounterSets.c)
 *     ?Equals@String@Common@@SAHPEBGK0K@Z @ 0x180109B74 (-Equals@String@Common@@SAHPEBGK0K@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x180153FC8 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@3@0G0G@Z @ 0x180180930 (-write_next_info@json_writer@details@fc_tson@@UEAAJPEBD0W4nvpd_flags@3@0G0G@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}
