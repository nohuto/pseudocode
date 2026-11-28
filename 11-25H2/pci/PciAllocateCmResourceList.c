/*
 * XREFs of PciAllocateCmResourceList @ 0x14007979C
 * Callers:
 *     PciFpbPdoGetCurrentResourceList @ 0x14005DB60 (PciFpbPdoGetCurrentResourceList.c)
 *     PciBuildCurrentResourceList @ 0x14007D964 (PciBuildCurrentResourceList.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall PciAllocateCmResourceList(__int64 a1, unsigned int a2)
{
  unsigned int v2; // eax
  _DWORD *result; // rax

  v2 = 40;
  if ( a2 > 1 )
    v2 = 20 * (a2 + 1);
  result = (_DWORD *)ExAllocatePool2(256LL, v2, 1114202960LL);
  if ( result )
  {
    *result = 1;
    result[1] = 5;
    result[2] = *(_DWORD *)(a1 + 32);
    result[3] = 65537;
    result[4] = a2;
  }
  return result;
}
