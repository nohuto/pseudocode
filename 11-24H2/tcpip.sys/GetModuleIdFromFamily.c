/*
 * XREFs of GetModuleIdFromFamily
 * Callers:
 *     InternalCleanPersistentAddresses
 *     InternalCleanPersistentIsolationInfo
 *     InternalCleanPersistentNeighbors
 *     InternalCleanPersistentRoutes
 *     InternalCleanupPersistentStore
 *     InternalGetIfEntry2Ex
 *     InternalGetIpInterfaceEntry
 *     InternalGetIpInterfaceTable
 *     NetioEnumerateAddress
 * Callees:
 *     <none>
 */

const NPI_MODULEID *__fastcall GetModuleIdFromFamily(__int16 a1)
{
  const NPI_MODULEID *result; // rax

  if ( a1 == 2 )
  {
    return &NPI_MS_IPV4_MODULEID;
  }
  result = 0LL;
  if ( a1 == 23 )
  {
    return &NPI_MS_IPV6_MODULEID;
  }
  return result;
}
