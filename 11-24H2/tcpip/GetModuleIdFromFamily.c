/*
 * XREFs of GetModuleIdFromFamily @ 0x1400BDC24
 * Callers:
 *     InternalGetIpInterfaceEntry @ 0x1400BD8C0 (InternalGetIpInterfaceEntry.c)
 *     InternalCleanPersistentIsolationInfo @ 0x1401AA508 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1401AA670 (InternalCleanupPersistentStore.c)
 *     InternalGetIfEntry2Ex @ 0x1401AA718 (InternalGetIfEntry2Ex.c)
 *     InternalGetIpInterfaceTable @ 0x1401AA908 (InternalGetIpInterfaceTable.c)
 *     InternalCleanPersistentAddresses @ 0x1401AAF80 (InternalCleanPersistentAddresses.c)
 *     NetioEnumerateAddress @ 0x1401AB0C8 (NetioEnumerateAddress.c)
 *     InternalCleanPersistentNeighbors @ 0x1401AB854 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1401AB978 (InternalCleanPersistentRoutes.c)
 * Callees:
 *     <none>
 */

const NPI_MODULEID *__fastcall GetModuleIdFromFamily(__int16 a1)
{
  const NPI_MODULEID *result; // rax

  if ( a1 == 2 )
    return &NPI_MS_IPV4_MODULEID;
  result = 0LL;
  if ( a1 == 23 )
    return &NPI_MS_IPV6_MODULEID;
  return result;
}
