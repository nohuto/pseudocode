/*
 * XREFs of IppCleanupProtocolManager @ 0x1401758F0
 * Callers:
 *     IppStartProtocolManager @ 0x140175FA0 (IppStartProtocolManager.c)
 * Callees:
 *     IppCleanupModules @ 0x14025D84C (IppCleanupModules.c)
 */

__int64 IppCleanupProtocolManager()
{
  IppCleanupModules(off_14021F728, (unsigned int)dword_14021F730, (unsigned int)dword_14021F734, &Ipv4Global);
  return IppCleanupModules(off_140226128, (unsigned int)dword_140226130, (unsigned int)dword_140226134, &Ipv6Global);
}
