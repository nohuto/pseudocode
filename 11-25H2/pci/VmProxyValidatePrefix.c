/*
 * XREFs of VmProxyValidatePrefix @ 0x14006888C
 * Callers:
 *     VmProxyClearPath @ 0x14006825C (VmProxyClearPath.c)
 *     VmProxyAddRemovePath @ 0x140082C8C (VmProxyAddRemovePath.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall VmProxyValidatePrefix(__int64 a1, unsigned int a2)
{
  if ( (a2 & 1) != 0 || a2 >> 1 > 6 || !a2 || *(_WORD *)(a1 + 2LL * ((a2 >> 1) - 1)) )
    return 3221225485LL;
  else
    return 0LL;
}
