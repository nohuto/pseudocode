/*
 * XREFs of IppStopProtocolManager @ 0x1401762C0
 * Callers:
 *     IppStartProtocolManager @ 0x140175FA0 (IppStartProtocolManager.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1401462A4 (PplDestroyLookasideList.c)
 *     IppStopModules @ 0x14025D8F4 (IppStopModules.c)
 */

__int64 IppStopProtocolManager()
{
  int v0; // ebx
  int v1; // edi
  __int64 result; // rax

  v0 = IppStopModules(off_14021F728, (unsigned int)dword_14021F730, (unsigned int)dword_14021F734, &Ipv4Global);
  v1 = IppStopModules(off_140226128, (unsigned int)dword_140226130, (unsigned int)dword_140226134, &Ipv6Global);
  PplDestroyLookasideList((char *)IppJoinPathArgsPool, 0x706A5049u);
  if ( v0 == 259 )
    return 259LL;
  result = 0LL;
  if ( v1 == 259 )
    return 259LL;
  return result;
}
