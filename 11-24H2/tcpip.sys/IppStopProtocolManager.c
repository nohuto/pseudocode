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

  v0 = IppStopModules((__int64)off_140220688, dword_140220690, dword_140220694, (__int64)&Ipv4Global);
  v1 = IppStopModules((__int64)off_140227038, dword_140227040, dword_140227044, (__int64)&Ipv6Global);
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
