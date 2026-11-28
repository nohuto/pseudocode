/*
 * XREFs of IPSecGenerateIV @ 0x140275864
 * Callers:
 *     IpSecAhInitOutbound @ 0x140269E7C (IpSecAhInitOutbound.c)
 *     IpSecEspInitOutbound @ 0x1402758F0 (IpSecEspInitOutbound.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 *     IPSecGenerateRandomMaterial @ 0x140276594 (IPSecGenerateRandomMaterial.c)
 */

__int64 __fastcall IPSecGenerateIV(__int64 a1, __int64 a2, __int64 a3, ULONG a4, unsigned int a5, PUCHAR pbBuffer)
{
  __int64 v6; // rbx
  unsigned __int8 v7; // al
  __int64 RandomMaterial; // rax
  unsigned __int64 Src; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  if ( a3 )
    v7 = *(_BYTE *)(a3 + 1) - 6;
  else
    v7 = *(_BYTE *)(a2 + 1) - 3;
  if ( v7 > 2u )
  {
    RandomMaterial = IPSecGenerateRandomMaterial(pbBuffer, a4);
    v6 = RandomMaterial;
    if ( RandomMaterial )
      WfpReportErrorIPSec(RandomMaterial, "IPSecGenerateIV", 471LL);
  }
  else
  {
    Src = _byteswap_uint64(_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 200), a5) + 1);
    memmove(pbBuffer, &Src, a4);
  }
  return v6;
}
