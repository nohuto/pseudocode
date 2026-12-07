/*
 * XREFs of PciMungeHackFlags
 * Callers:
 *     PciProcessNewDevice
 * Callees:
 *     PciSetHackFlagsByClass
 */

__int64 __fastcall PciMungeHackFlags(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // r11
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 result; // rax

  PciSetHackFlagsByClass(a1);
  if ( !*(_BYTE *)(v1 + 55) )
  {
    *(_QWORD *)(v1 + 1712) |= 0x20000000uLL;
  }
  v3 = *(_QWORD *)(v1 + 144);
  v4 = *(_QWORD *)(v1 + 1712);
  v5 = *(_QWORD *)(v3 + 144);
  if ( v5 && (*(_DWORD *)(v5 + 920) & 0x1000LL) != 0 )
  {
    v4 |= 0x20000000uLL;
    *(_QWORD *)(v2 + 1712) = v4;
  }
  result = 0xFFFFLL;
  if ( *(_WORD *)(v2 + 48) == 0xFFFF )
  {
    v4 |= 0x400000uLL;
    *(_QWORD *)(v2 + 1712) = v4;
  }
  if ( (v4 & 0x2000000000LL) != 0 )
  {
    result = *(unsigned int *)(v2 + 1688);
    v4 |= 2uLL;
    *(_QWORD *)(v2 + 1712) = v4;
    if ( (result & 0x4000000) == 0 )
    {
      v4 |= 0x40000000uLL;
      *(_QWORD *)(v2 + 1712) = v4;
    }
  }
  if ( (v4 & 0x4000) != 0 )
  {
    v4 |= 0x40uLL;
    *(_QWORD *)(v2 + 1712) = v4;
  }
  if ( (v4 & 0x40) != 0 )
  {
    v4 |= 0x10uLL;
    *(_QWORD *)(v2 + 1712) = v4;
  }
  if ( *(_BYTE *)(v2 + 52) == 1 )
  {
    result = 0x80000000LL;
    *(_QWORD *)(v2 + 1712) = v4 | 0x80000000LL;
  }
  return result;
}
