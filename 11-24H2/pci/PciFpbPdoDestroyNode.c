/*
 * XREFs of PciFpbPdoDestroyNode @ 0x14005DB10
 * Callers:
 *     PciDestroyDevice @ 0x1400287BC (PciDestroyDevice.c)
 * Callees:
 *     PciFpbDestroyResourceDescriptor @ 0x140050DC8 (PciFpbDestroyResourceDescriptor.c)
 */

__int64 __fastcall PciFpbPdoDestroyNode(unsigned int *a1)
{
  __int64 result; // rax

  result = a1[13];
  if ( (result & 1) != 0 )
  {
    a1[13] = result & 0xFFFFFFFE;
    PciFpbDestroyResourceDescriptor(a1 + 16);
    PciFpbDestroyResourceDescriptor(a1 + 30);
    return PciFpbDestroyResourceDescriptor(a1 + 44);
  }
  return result;
}
