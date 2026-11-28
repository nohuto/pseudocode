/*
 * XREFs of memcmp_0 @ 0x1400AC3D8
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1400077D0 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z @ 0x14003ABB8 (-Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z.c)
 *     ?WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z @ 0x14006FB40 (-WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x140088A3C (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?CompareSIDs@@YAHPEAX0@Z @ 0x1400A6160 (-CompareSIDs@@YAHPEAX0@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}
