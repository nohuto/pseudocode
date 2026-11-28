/*
 * XREFs of IppCleanupProtocolManager @ 0x140175B00
 * Callers:
 *     IppStartProtocolManager @ 0x1401761B0 (IppStartProtocolManager.c)
 * Callees:
 *     IppCleanupModules @ 0x14025D84C (IppCleanupModules.c)
 */

__int64 IppCleanupProtocolManager()
{
  IppCleanupModules(off_140220688, (unsigned int)dword_140220690, (unsigned int)dword_140220694, &Ipv4Global);
  return IppCleanupModules(off_140227038, (unsigned int)dword_140227040, (unsigned int)dword_140227044, &Ipv6Global);
}
