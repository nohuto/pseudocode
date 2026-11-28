/*
 * XREFs of IppGetNetworkTableEntry @ 0x14010BADC
 * Callers:
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x14010B308 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppLoadOrCreateLocationTableForNetwork @ 0x14010B9D8 (IppLoadOrCreateLocationTableForNetwork.c)
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x14010BDD8 (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IpNlpFeatureFallbackCheck @ 0x14017F120 (IpNlpFeatureFallbackCheck.c)
 *     IpNlpFeatureFallbackUpdate @ 0x14017F350 (IpNlpFeatureFallbackUpdate.c)
 *     IppLocalitySetManagedAddressConfig @ 0x14017F5A0 (IppLocalitySetManagedAddressConfig.c)
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IppGetNetworkTableEntry(__int128 *a1)
{
  int v1; // eax
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a1;
  v1 = RtlCompute37Hash((unsigned int)g_37HashSeed, &v3, 16LL);
  return RtlLookupEntryHashTable(&stru_14022D898, v1 | 0x80000000, 0LL);
}
