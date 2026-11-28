/*
 * XREFs of PciIoArbiter_FindSuitableRange @ 0x14006EDD0
 * Callers:
 *     <none>
 * Callees:
 *     PciAllAliasesAvailable @ 0x140051988 (PciAllAliasesAvailable.c)
 *     PciFindSuitableIsaBitRange @ 0x140051AF4 (PciFindSuitableIsaBitRange.c)
 *     ArbFindSuitableRange @ 0x140070B10 (ArbFindSuitableRange.c)
 */

BOOLEAN __fastcall PciIoArbiter_FindSuitableRange(__int64 a1, __int64 a2)
{
  char v2; // di
  char SuitableRange; // cl
  unsigned __int64 *v7; // rsi
  unsigned __int64 v8; // rcx

  v2 = 0;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) )
  {
    v7 = (unsigned __int64 *)(a2 + 24);
    if ( (*(_BYTE *)(a2 + 72) & 0xC) == 0xC && *v7 <= 0xFFFF )
    {
      return PciFindSuitableIsaBitRange(a1, a2);
    }
    else
    {
      while ( *v7 >= *(_QWORD *)(a2 + 16) && (unsigned __int8)ArbFindSuitableRange(a1, a2) )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 4LL) & 0xC) == 0
          || PciAllAliasesAvailable(a1, (__int128 *)a2) )
        {
          return 1;
        }
        v8 = *(_QWORD *)a2 - 1LL;
        if ( v8 > *(_QWORD *)a2 )
          return v2;
        *v7 = v8;
      }
      return v2;
    }
  }
  else
  {
    SuitableRange = ArbFindSuitableRange(a1, a2);
    if ( SuitableRange )
      *(_DWORD *)(*(_QWORD *)(a2 + 32) + 88LL) = 2;
    return SuitableRange;
  }
}
