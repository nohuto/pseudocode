/*
 * XREFs of IppGetNetworkTableEntry
 * Callers:
 *     IpNlpFeatureFallbackCheck
 *     IpNlpFeatureFallbackUpdate
 *     IppLoadOrCreateLocationTableForNetwork
 *     IppLocalitySetManagedAddressConfig
 *     IppLocalitySetOtherStatefulAddressConfig
 *     IppPersistAndDeleteLocationTableForNetwork
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IppGetNetworkTableEntry(__int128 *a1)
{
  int v1; // eax
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a1;
  v1 = RtlCompute37Hash((unsigned int)g_37HashSeed, (__int64)&v3, 16LL);
  return RtlLookupEntryHashTable(&stru_14022D928, v1 | 0x80000000, 0LL);
}
