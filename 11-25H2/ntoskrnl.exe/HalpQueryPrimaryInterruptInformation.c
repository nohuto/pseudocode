/*
 * XREFs of HalpQueryPrimaryInterruptInformation
 * Callers:
 *     HalpSecondaryInterruptQueryPrimaryInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpFindSecondaryIcEntry
 *     HalpIsInterruptTypeSecondary
 *     HalpReleaseSecondaryIcEntryShared
 */

__int64 __fastcall HalpQueryPrimaryInterruptInformation(int *a1, __int64 a2)
{
  unsigned int v2; // edi
  unsigned int v4; // ebx
  __int64 SecondaryIcEntry; // rsi
  unsigned int v6; // ebx

  v2 = 0;
  if ( SecondaryIcServicesEnabled )
  {
    v4 = a1[14];
    if ( HalpIsInterruptTypeSecondary(*a1, v4) )
    {
      SecondaryIcEntry = HalpFindSecondaryIcEntry(v4);
      if ( SecondaryIcEntry )
      {
        v6 = guard_dispatch_icall_no_overrides(*(_QWORD *)(SecondaryIcEntry + 32), v4, a2);
        HalpReleaseSecondaryIcEntryShared(SecondaryIcEntry, 1);
        if ( v6 != -1073741802 )
        {
          return v6;
        }
      }
      else
      {
        return (unsigned int)-1073700575;
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return v2;
}
