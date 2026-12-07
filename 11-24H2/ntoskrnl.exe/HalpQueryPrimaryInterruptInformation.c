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

__int64 __fastcall HalpQueryPrimaryInterruptInformation(int *a1)
{
  unsigned int v1; // edi
  unsigned int v2; // ebx
  __int64 SecondaryIcEntry; // rsi
  unsigned int v4; // ebx

  v1 = 0;
  if ( SecondaryIcServicesEnabled )
  {
    v2 = a1[14];
    if ( HalpIsInterruptTypeSecondary(*a1, v2) )
    {
      SecondaryIcEntry = HalpFindSecondaryIcEntry(v2);
      if ( SecondaryIcEntry )
      {
        v4 = guard_dispatch_icall_no_overrides(*(_QWORD *)(SecondaryIcEntry + 32));
        HalpReleaseSecondaryIcEntryShared(SecondaryIcEntry, 1);
        if ( v4 != -1073741802 )
        {
          return v4;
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
  return v1;
}
