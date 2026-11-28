/*
 * XREFs of GetModuleIdFromFamily @ 0x1400BDFE4
 * Callers:
 *     InternalGetIpInterfaceEntry @ 0x1400BDC80 (InternalGetIpInterfaceEntry.c)
 *     InternalCleanPersistentIsolationInfo @ 0x1401AA358 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1401AA4C0 (InternalCleanupPersistentStore.c)
 *     InternalGetIfEntry2Ex @ 0x1401AA568 (InternalGetIfEntry2Ex.c)
 *     InternalGetIpInterfaceTable @ 0x1401AA758 (InternalGetIpInterfaceTable.c)
 *     InternalCleanPersistentAddresses @ 0x1401AADD0 (InternalCleanPersistentAddresses.c)
 *     NetioEnumerateAddress @ 0x1401AAF18 (NetioEnumerateAddress.c)
 *     InternalCleanPersistentNeighbors @ 0x1401AB6A4 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1401AB7C8 (InternalCleanPersistentRoutes.c)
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
