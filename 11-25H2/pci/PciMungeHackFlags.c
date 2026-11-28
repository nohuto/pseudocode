/*
 * XREFs of PciMungeHackFlags @ 0x1400183EC
 * Callers:
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 * Callees:
 *     PciSetHackFlagsByClass @ 0x1400184D8 (PciSetHackFlagsByClass.c)
 */

__int64 PciMungeHackFlags()
{
  __int64 v0; // rcx
  __int64 v1; // r11
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 result; // rax

  PciSetHackFlagsByClass();
  if ( !*(_BYTE *)(v0 + 55) )
    *(_QWORD *)(v0 + 1712) |= 0x20000000uLL;
  v2 = *(_QWORD *)(v0 + 144);
  v3 = *(_QWORD *)(v0 + 1712);
  v4 = *(_QWORD *)(v2 + 144);
  if ( v4 && (*(_DWORD *)(v4 + 920) & 0x1000LL) != 0 )
  {
    v3 |= 0x20000000uLL;
    *(_QWORD *)(v1 + 1712) = v3;
  }
  result = 0xFFFFLL;
  if ( *(_WORD *)(v1 + 48) == 0xFFFF )
  {
    v3 |= 0x400000uLL;
    *(_QWORD *)(v1 + 1712) = v3;
  }
  if ( (v3 & 0x2000000000LL) != 0 )
  {
    result = *(unsigned int *)(v1 + 1688);
    v3 |= 2uLL;
    *(_QWORD *)(v1 + 1712) = v3;
    if ( (result & 0x4000000) == 0 )
    {
      v3 |= 0x40000000uLL;
      *(_QWORD *)(v1 + 1712) = v3;
    }
  }
  if ( (v3 & 0x4000) != 0 )
  {
    v3 |= 0x40uLL;
    *(_QWORD *)(v1 + 1712) = v3;
  }
  if ( (v3 & 0x40) != 0 )
  {
    v3 |= 0x10uLL;
    *(_QWORD *)(v1 + 1712) = v3;
  }
  if ( *(_BYTE *)(v1 + 52) == 1 )
  {
    result = 0x80000000LL;
    *(_QWORD *)(v1 + 1712) = v3 | 0x80000000LL;
  }
  return result;
}
