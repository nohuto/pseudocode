/*
 * XREFs of IppUpdateInterfaceMtuUnderLock @ 0x1401040D0
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x1400D7E80 (IpFlcUpdateSubInterface.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102964 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1401779AC (IppCommitSetAllSubInterfaceParameters.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall IppUpdateInterfaceMtuUnderLock(__int64 a1)
{
  unsigned int v1; // edx
  __int64 *result; // rax

  v1 = 0;
  for ( result = *(__int64 **)(a1 + 352); result != (__int64 *)(a1 + 352); result = (__int64 *)*result )
  {
    if ( !v1 || *((_DWORD *)result + 5) < v1 )
      v1 = *((_DWORD *)result + 5);
  }
  *(_DWORD *)(a1 + 368) = v1;
  return result;
}
