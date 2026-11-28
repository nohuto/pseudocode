/*
 * XREFs of IppGetNetworkTableEntry @ 0x14010B83C
 * Callers:
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x14010B068 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppLoadOrCreateLocationTableForNetwork @ 0x14010B738 (IppLoadOrCreateLocationTableForNetwork.c)
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x14010BB38 (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IpNlpFeatureFallbackCheck @ 0x14017F330 (IpNlpFeatureFallbackCheck.c)
 *     IpNlpFeatureFallbackUpdate @ 0x14017F560 (IpNlpFeatureFallbackUpdate.c)
 *     IppLocalitySetManagedAddressConfig @ 0x14017F7B0 (IppLocalitySetManagedAddressConfig.c)
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IppGetNetworkTableEntry(__int128 *a1)
{
  int v1; // eax
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a1;
  v1 = RtlCompute37Hash((unsigned int)g_37HashSeed, &v3, 16LL);
  return RtlLookupEntryHashTable(&stru_14022D928, v1 | 0x80000000, 0LL);
}
