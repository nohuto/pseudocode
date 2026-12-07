/*
 * XREFs of DmrFindDrhdForDeviceScope
 * Callers:
 *     PciFindQatDlbSocket
 * Callees:
 *     DmrCheckPathMatch
 *     DmrGetNextDrhdDeviceScope
 *     DmrGetNextRemappingStructure
 */

unsigned __int64 __fastcall DmrFindDrhdForDeviceScope(__int64 a1, __int16 a2, char *a3)
{
  PVOID v3; // rbp
  __int64 v4; // rdi
  __int64 i; // rdx
  unsigned __int64 NextRemappingStructure; // rax
  unsigned __int64 v9; // rbx
  unsigned __int64 j; // rdx
  char *NextDrhdDeviceScope; // rax
  char *v12; // rsi

  v3 = PciDmarTable;
  v4 = 0LL;
  if ( *a3 == 1 )
  {
    for ( i = 0LL; ; i = v9 )
    {
      NextRemappingStructure = DmrGetNextRemappingStructure((unsigned __int64)v3, i);
      v9 = NextRemappingStructure;
      if ( !NextRemappingStructure )
      {
        break;
      }
      if ( !*(_WORD *)NextRemappingStructure && *(_WORD *)(NextRemappingStructure + 6) == a2 )
      {
        if ( (*(_BYTE *)(NextRemappingStructure + 4) & 1) != 0 )
        {
          return v9;
        }
        for ( j = 0LL; ; j = (unsigned __int64)v12 )
        {
          NextDrhdDeviceScope = (char *)DmrGetNextDrhdDeviceScope(v9, j);
          v12 = NextDrhdDeviceScope;
          if ( !NextDrhdDeviceScope )
          {
            break;
          }
          if ( DmrCheckPathMatch(NextDrhdDeviceScope, a3) )
          {
            return v9;
          }
        }
      }
    }
  }
  return v4;
}
