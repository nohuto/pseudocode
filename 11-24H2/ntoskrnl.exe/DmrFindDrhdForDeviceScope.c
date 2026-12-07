/*
 * XREFs of DmrFindDrhdForDeviceScope
 * Callers:
 *     DmrEnumerateRmrrDomains
 * Callees:
 *     DmrCheckPathMatch
 *     DmrGetNextDrhdDeviceScope
 *     DmrGetNextRemappingStructure
 */

unsigned __int64 __fastcall DmrFindDrhdForDeviceScope(unsigned __int64 a1, __int16 a2, char *a3)
{
  __int64 v3; // rdi
  unsigned __int64 v6; // rbp
  __int64 v7; // rdx
  unsigned __int64 NextRemappingStructure; // rax
  unsigned __int64 v9; // rbx
  unsigned __int64 i; // rdx
  char *NextDrhdDeviceScope; // rax
  char *v12; // rsi

  v3 = 0LL;
  v6 = a1;
  if ( *a3 == 1 )
  {
    v7 = 0LL;
    while ( 1 )
    {
      NextRemappingStructure = DmrGetNextRemappingStructure(a1, v7);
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
        for ( i = 0LL; ; i = (unsigned __int64)v12 )
        {
          NextDrhdDeviceScope = (char *)DmrGetNextDrhdDeviceScope(v9, i);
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
      v7 = v9;
      a1 = v6;
    }
  }
  return v3;
}
