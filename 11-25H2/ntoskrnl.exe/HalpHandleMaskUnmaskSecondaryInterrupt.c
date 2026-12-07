/*
 * XREFs of HalpHandleMaskUnmaskSecondaryInterrupt
 * Callers:
 *     HalpMaskInterrupt
 *     HalpUnmaskInterrupt
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpFindSecondaryIcEntry
 *     HalpInsertSecondarySignalList
 *     KeSetEvent
 */

__int64 __fastcall HalpHandleMaskUnmaskSecondaryInterrupt(unsigned int a1, unsigned int a2, char a3)
{
  int v6; // edi
  __int64 SecondaryIcEntry; // rax
  __int64 v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // rsi

  if ( SecondaryIcServicesEnabled )
  {
    if ( a1 >= SecondaryGsivRangeStart && a1 < SecondaryGsivRangeSize + SecondaryGsivRangeStart )
    {
      SecondaryIcEntry = HalpFindSecondaryIcEntry(a1);
      v9 = SecondaryIcEntry;
      if ( SecondaryIcEntry )
      {
        v10 = a1 - *(_DWORD *)(SecondaryIcEntry + 16);
        if ( a3 )
        {
          v6 = guard_dispatch_icall_no_overrides(*(_QWORD *)(SecondaryIcEntry + 32), a2, a1);
          if ( v6 >= 0 )
          {
            *(_BYTE *)(v9 + 16LL * (unsigned int)v10 + 172) = 0;
          }
        }
        else
        {
          v11 = 2 * v10;
          *(_BYTE *)(SecondaryIcEntry + 8 * v11 + 172) = 1;
          v6 = guard_dispatch_icall_no_overrides(*(_QWORD *)(SecondaryIcEntry + 32), a2, a1);
          if ( v6 < 0 )
          {
            *(_BYTE *)(v9 + 8 * v11 + 172) = 0;
          }
        }
        if ( _InterlockedDecrement((volatile signed __int32 *)(v9 + 112)) == 1
          && _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 116), 0, 0) )
        {
          if ( KeGetCurrentIrql() <= 2u )
          {
            KeSetEvent((PRKEVENT)(v9 + 120), 0, 0);
          }
          else
          {
            HalpInsertSecondarySignalList(v9);
          }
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
  return (unsigned int)v6;
}
