/*
 * XREFs of IppFindIpsClientInServiceChain @ 0x14009ECD4
 * Callers:
 *     IppRemoveIpsClientFromServiceChain @ 0x14009D2F8 (IppRemoveIpsClientFromServiceChain.c)
 *     IpIpsProviderSetInterfaceContext @ 0x14009EA00 (IpIpsProviderSetInterfaceContext.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1400E9828 (IppIndicatePacketsToIpsServiceChain.c)
 *     IpIpsProviderQueryNextHopInformation @ 0x140182530 (IpIpsProviderQueryNextHopInformation.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppFindIpsClientInServiceChain(_QWORD *a1, __int64 a2)
{
  _QWORD *result; // rax

  for ( result = (_QWORD *)*a1; result != a1; result = (_QWORD *)*result )
  {
    if ( result[2] == a2 )
      return result;
  }
  return 0LL;
}
