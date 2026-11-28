/*
 * XREFs of IppStopProtocolManager @ 0x1401764D0
 * Callers:
 *     IppStartProtocolManager @ 0x1401761B0 (IppStartProtocolManager.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x140146114 (PplDestroyLookasideList.c)
 *     IppStopModules @ 0x14025D8F4 (IppStopModules.c)
 */

__int64 IppStopProtocolManager()
{
  int v0; // ebx
  int v1; // edi
  __int64 result; // rax

  v0 = IppStopModules(off_140220688, (unsigned int)dword_140220690, (unsigned int)dword_140220694, &Ipv4Global);
  v1 = IppStopModules(off_140227038, (unsigned int)dword_140227040, (unsigned int)dword_140227044, &Ipv6Global);
  PplDestroyLookasideList((char *)IppJoinPathArgsPool, 0x706A5049u);
  if ( v0 == 259 )
    return 259LL;
  result = 0LL;
  if ( v1 == 259 )
    return 259LL;
  return result;
}
