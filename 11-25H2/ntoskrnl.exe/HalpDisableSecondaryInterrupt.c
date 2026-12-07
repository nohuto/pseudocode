/*
 * XREFs of HalpDisableSecondaryInterrupt
 * Callers:
 *     HalDisableInterrupt
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpCheckInterruptType
 *     HalpFindSecondaryIcEntry
 *     HalpReleaseSecondaryIcEntryShared
 */

__int64 __fastcall HalpDisableSecondaryInterrupt(_DWORD *a1)
{
  unsigned int v2; // esi
  __int64 SecondaryIcEntry; // rbx
  int v4; // edi
  unsigned int v5; // esi

  if ( SecondaryIcServicesEnabled )
  {
    if ( HalpCheckInterruptType(a1) )
    {
      v2 = a1[16];
      SecondaryIcEntry = HalpFindSecondaryIcEntry(v2);
      if ( SecondaryIcEntry )
      {
        v4 = guard_dispatch_icall_no_overrides(*(_QWORD *)(SecondaryIcEntry + 32), v2);
        if ( v4 >= 0 )
        {
          v5 = v2 - *(_DWORD *)(SecondaryIcEntry + 16);
          *(_DWORD *)(SecondaryIcEntry + 16LL * v5 + 168) |= 0x80000000;
          *(_BYTE *)(SecondaryIcEntry + 16LL * v5 + 172) = 0;
        }
        HalpReleaseSecondaryIcEntryShared(SecondaryIcEntry, 1);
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
  return (unsigned int)v4;
}
