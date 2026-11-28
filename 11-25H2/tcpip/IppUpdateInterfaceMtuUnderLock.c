/*
 * XREFs of IppUpdateInterfaceMtuUnderLock @ 0x140104370
 * Callers:
 *     IpFlcUpdateSubInterface @ 0x1400D4DA0 (IpFlcUpdateSubInterface.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x140102C04 (Ipv6pHandleRouterAdvertisement.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x14017779C (IppCommitSetAllSubInterfaceParameters.c)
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
