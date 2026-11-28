/*
 * XREFs of IppWaitProtocolManager @ 0x140176F70
 * Callers:
 *     IppStartProtocolManager @ 0x1401761B0 (IppStartProtocolManager.c)
 * Callees:
 *     IppWaitModules @ 0x140176E38 (IppWaitModules.c)
 */

__int64 IppWaitProtocolManager()
{
  IppWaitModules((__int64)off_140220688, dword_140220690, dword_140220694, (__int64)&Ipv4Global);
  IppWaitModules((__int64)off_140227038, dword_140227040, dword_140227044, (__int64)&Ipv6Global);
  return 0LL;
}
