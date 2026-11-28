/*
 * XREFs of IPSecGetDstIPsecIPAddrFromFilter @ 0x1401876FC
 * Callers:
 *     IpSecEspDecryptInbound @ 0x14005C6D0 (IpSecEspDecryptInbound.c)
 *     IpSecEspAuthCompleteInbound @ 0x14005D490 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspCompleteOutbound @ 0x140272E60 (IpSecEspCompleteOutbound.c)
 *     IpSecGetSessionInformation @ 0x1402731F0 (IpSecGetSessionInformation.c)
 *     IpSecEspDecryptCompleteInbound @ 0x140274C60 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1402758F0 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1402795B0 (IpSecEspProcessOutbound.c)
 *     IpSecEspAuthInbound @ 0x14027A824 (IpSecEspAuthInbound.c)
 *     IPSecProcessAsyncPendComplete @ 0x14027E980 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetDstIPsecIPAddrFromFilter(unsigned int *a1, _DWORD *a2)
{
  __int64 result; // rax

  result = *a1;
  *a2 = result;
  if ( *a1 == 4 )
  {
    result = a1[2];
    a2[1] = result;
  }
  else
  {
    *(_OWORD *)(a2 + 1) = *(_OWORD *)(a1 + 5);
  }
  return result;
}
