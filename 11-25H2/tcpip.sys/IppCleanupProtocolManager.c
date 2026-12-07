/*
 * XREFs of IppCleanupProtocolManager
 * Callers:
 *     IppStartProtocolManager
 * Callees:
 *     IppCleanupModules
 */

__int64 IppCleanupProtocolManager()
{
  IppCleanupModules((__int64)off_14021F728, dword_14021F730, dword_14021F734, (__int64)&Ipv4Global);
  return IppCleanupModules((__int64)off_140226128, dword_140226130, dword_140226134, (__int64)&Ipv6Global);
}
