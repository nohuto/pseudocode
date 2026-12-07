/*
 * XREFs of IppCleanupProtocolManager
 * Callers:
 *     IppStartProtocolManager
 * Callees:
 *     IppCleanupModules
 */

__int64 IppCleanupProtocolManager()
{
  IppCleanupModules((__int64)off_140220688, dword_140220690, dword_140220694, (__int64)&Ipv4Global);
  return IppCleanupModules((__int64)off_140227038, dword_140227040, dword_140227044, (__int64)&Ipv6Global);
}
