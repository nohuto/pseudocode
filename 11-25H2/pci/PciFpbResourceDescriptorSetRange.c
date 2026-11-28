/*
 * XREFs of PciFpbResourceDescriptorSetRange @ 0x14005E3B8
 * Callers:
 *     PciFpbPdoSetResourceDescriptor @ 0x14002A650 (PciFpbPdoSetResourceDescriptor.c)
 *     PciFpbpRemoveBusNumbers @ 0x14004FEB4 (PciFpbpRemoveBusNumbers.c)
 *     PciFpbReleaseBusNumberRange @ 0x14005E108 (PciFpbReleaseBusNumberRange.c)
 *     PciFpbpChangeBusNumberRange @ 0x14005E69C (PciFpbpChangeBusNumberRange.c)
 * Callees:
 *     PciFpbAddMemoryRange @ 0x14005EB54 (PciFpbAddMemoryRange.c)
 *     PciFpbDeleteMemoryRange @ 0x14005ED3C (PciFpbDeleteMemoryRange.c)
 */

__int64 __fastcall PciFpbResourceDescriptorSetRange(_DWORD *a1, ULONG a2, int a3, char a4)
{
  _DWORD *v5; // rcx
  _RTL_BITMAP *v6; // rcx
  ULONG v7; // r8d

  if ( *a1 == 1 )
  {
    v6 = (_RTL_BITMAP *)(a1 + 2);
    v7 = a3 - a2 + 1;
    if ( a4 )
      RtlClearBits(v6, a2, v7);
    else
      RtlSetBits(v6, a2, v7);
    return 0LL;
  }
  else if ( (unsigned int)(*a1 - 2) < 2 )
  {
    v5 = a1 + 2;
    if ( a4 )
      return PciFpbAddMemoryRange(v5);
    else
      return PciFpbDeleteMemoryRange(v5);
  }
  else
  {
    return 3221225473LL;
  }
}
