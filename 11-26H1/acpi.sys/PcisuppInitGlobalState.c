/*
 * XREFs of PcisuppInitGlobalState
 * Callers:
 *     AcpiIrqLibInitializeGlobalState
 * Callees:
 *     <none>
 */

__int64 PcisuppInitGlobalState()
{
  ExInitializeResourceLite(&PciRouteInterfaceLock);
  return 0LL;
}
