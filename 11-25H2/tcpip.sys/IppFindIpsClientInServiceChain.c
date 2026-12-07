/*
 * XREFs of IppFindIpsClientInServiceChain
 * Callers:
 *     IpIpsProviderQueryNextHopInformation
 *     IpIpsProviderSetInterfaceContext
 *     IppIndicatePacketsToIpsServiceChain
 *     IppRemoveIpsClientFromServiceChain
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppFindIpsClientInServiceChain(_QWORD *a1, __int64 a2)
{
  _QWORD *result; // rax

  for ( result = (_QWORD *)*a1; result != a1; result = (_QWORD *)*result )
  {
    if ( result[2] == a2 )
    {
      return result;
    }
  }
  return 0LL;
}
