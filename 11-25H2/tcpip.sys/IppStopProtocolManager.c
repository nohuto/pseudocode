/*
 * XREFs of IppStopProtocolManager
 * Callers:
 *     IppStartProtocolManager
 * Callees:
 *     IppStopModules
 *     PplDestroyLookasideList
 */

__int64 IppStopProtocolManager()
{
  int v0; // ebx
  int v1; // edi
  __int64 result; // rax

  v0 = IppStopModules((__int64)off_14021F728, dword_14021F730, dword_14021F734, (__int64)&Ipv4Global);
  v1 = IppStopModules((__int64)off_140226128, dword_140226130, dword_140226134, (__int64)&Ipv6Global);
  PplDestroyLookasideList((char *)IppJoinPathArgsPool, 'pjPI');
  if ( v0 == 259 )
  {
    return 259LL;
  }
  result = 0LL;
  if ( v1 == 259 )
  {
    return 259LL;
  }
  return result;
}
