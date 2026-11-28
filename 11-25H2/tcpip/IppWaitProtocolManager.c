/*
 * XREFs of IppWaitProtocolManager @ 0x140176D60
 * Callers:
 *     IppStartProtocolManager @ 0x140175FA0 (IppStartProtocolManager.c)
 * Callees:
 *     IppWaitModules @ 0x140176C28 (IppWaitModules.c)
 */

__int64 IppWaitProtocolManager()
{
  IppWaitModules((__int64)off_14021F728, dword_14021F730, dword_14021F734, (__int64)&Ipv4Global);
  IppWaitModules((__int64)off_140226128, dword_140226130, dword_140226134, (__int64)&Ipv6Global);
  return 0LL;
}
