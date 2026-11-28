/*
 * XREFs of PciFpbDestroyResourceDescriptor @ 0x140050DC8
 * Callers:
 *     PciFpbpRemoveBusNumbers @ 0x14004FEB4 (PciFpbpRemoveBusNumbers.c)
 *     PciFpbFdoDestroyNode @ 0x14005D5D4 (PciFpbFdoDestroyNode.c)
 *     PciFpbPdoDestroyNode @ 0x14005DB10 (PciFpbPdoDestroyNode.c)
 *     PciFpbReleaseBusNumberRange @ 0x14005E108 (PciFpbReleaseBusNumberRange.c)
 * Callees:
 *     PciFpbDestroyMemoryRangeList @ 0x14005EE24 (PciFpbDestroyMemoryRangeList.c)
 */

__int64 __fastcall PciFpbDestroyResourceDescriptor(_DWORD *a1)
{
  __int64 result; // rax

  if ( *a1 == 2 || *a1 == 3 )
    return PciFpbDestroyMemoryRangeList(a1 + 2, (unsigned int)(*a1 - 2));
  return result;
}
