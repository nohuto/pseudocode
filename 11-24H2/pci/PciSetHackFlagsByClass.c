/*
 * XREFs of PciSetHackFlagsByClass @ 0x1400184D8
 * Callers:
 *     PciMungeHackFlags @ 0x1400183EC (PciMungeHackFlags.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciSetHackFlagsByClass(__int64 a1)
{
  char v1; // r8
  unsigned __int8 v2; // r9
  _QWORD *v3; // rdx
  __int64 result; // rax

  v1 = *(_BYTE *)(a1 + 45);
  if ( v1 == 6 )
  {
    v2 = *(_BYTE *)(a1 + 46);
    v3 = (_QWORD *)(a1 + 1712);
    if ( v2 <= 3u )
      *v3 |= 0x40uLL;
    if ( v2 == 0x80 )
      *v3 |= 0x80uLL;
  }
  else
  {
    v3 = (_QWORD *)(a1 + 1712);
    if ( v1 == 1 && *(_BYTE *)(a1 + 46) == 1 )
      *(_QWORD *)(a1 + 1712) |= 0x40000000uLL;
  }
  result = *(_QWORD *)(a1 + 1688) & 0x4000000LL;
  if ( (*(_QWORD *)(a1 + 1688) & 0x4000000) != 0 )
    *v3 |= 2uLL;
  if ( v1 == 8 && !*(_BYTE *)(a1 + 46) || v1 == 6 && *(_BYTE *)(a1 + 46) == 1 || result )
  {
    result = *(_QWORD *)(a1 + 1712);
    if ( (result & 0x4000000000LL) == 0 )
    {
      result |= 0x2000000000uLL;
      *(_QWORD *)(a1 + 1712) = result;
    }
  }
  return result;
}
