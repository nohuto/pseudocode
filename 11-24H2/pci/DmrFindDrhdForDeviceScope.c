/*
 * XREFs of DmrFindDrhdForDeviceScope @ 0x140034154
 * Callers:
 *     PciFindQatDlbSocket @ 0x140051014 (PciFindQatDlbSocket.c)
 * Callees:
 *     DmrGetNextDrhdDeviceScope @ 0x1400341F8 (DmrGetNextDrhdDeviceScope.c)
 *     DmrCheckPathMatch @ 0x140034224 (DmrCheckPathMatch.c)
 *     DmrGetNextRemappingStructure @ 0x140034334 (DmrGetNextRemappingStructure.c)
 */

__int64 __fastcall DmrFindDrhdForDeviceScope(__int64 a1, __int16 a2, _BYTE *a3)
{
  PVOID v3; // rbp
  __int64 v4; // rdi
  __int64 i; // rdx
  __int64 NextRemappingStructure; // rax
  __int64 v9; // rbx
  __int64 j; // rdx
  __int64 NextDrhdDeviceScope; // rax
  __int64 v12; // rsi

  v3 = PciDmarTable;
  v4 = 0LL;
  if ( *a3 == 1 )
  {
    for ( i = 0LL; ; i = v9 )
    {
      NextRemappingStructure = DmrGetNextRemappingStructure(v3, i);
      v9 = NextRemappingStructure;
      if ( !NextRemappingStructure )
        break;
      if ( !*(_WORD *)NextRemappingStructure && *(_WORD *)(NextRemappingStructure + 6) == a2 )
      {
        if ( (*(_BYTE *)(NextRemappingStructure + 4) & 1) != 0 )
          return v9;
        for ( j = 0LL; ; j = v12 )
        {
          NextDrhdDeviceScope = DmrGetNextDrhdDeviceScope(v9, j);
          v12 = NextDrhdDeviceScope;
          if ( !NextDrhdDeviceScope )
            break;
          if ( (unsigned __int8)DmrCheckPathMatch(NextDrhdDeviceScope, a3) )
            return v9;
        }
      }
    }
  }
  return v4;
}
