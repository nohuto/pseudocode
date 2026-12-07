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

__int64 __fastcall HalpHandleMaskUnmaskSecondaryInterrupt(unsigned int a1, __int64 a2, char a3)
{
  int v5; // edi
  __int64 SecondaryIcEntry; // rax
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rsi

  if ( SecondaryIcServicesEnabled )
  {
    if ( a1 >= SecondaryGsivRangeStart && a1 < SecondaryGsivRangeSize + SecondaryGsivRangeStart )
    {
      SecondaryIcEntry = HalpFindSecondaryIcEntry(a1);
      v8 = SecondaryIcEntry;
      if ( SecondaryIcEntry )
      {
        v9 = a1 - *(_DWORD *)(SecondaryIcEntry + 16);
        if ( a3 )
        {
          v5 = guard_dispatch_icall_no_overrides(*(_QWORD *)(SecondaryIcEntry + 32));
          if ( v5 >= 0 )
          {
            *(_BYTE *)(v8 + 16LL * (unsigned int)v9 + 172) = 0;
          }
        }
        else
        {
          v10 = 2 * v9;
          *(_BYTE *)(SecondaryIcEntry + 8 * v10 + 172) = 1;
          v5 = guard_dispatch_icall_no_overrides(*(_QWORD *)(SecondaryIcEntry + 32));
          if ( v5 < 0 )
          {
            *(_BYTE *)(v8 + 8 * v10 + 172) = 0;
          }
        }
        if ( _InterlockedDecrement((volatile signed __int32 *)(v8 + 112)) == 1
          && _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 116), 0, 0) )
        {
          if ( KeGetCurrentIrql() <= 2u )
          {
            KeSetEvent((PRKEVENT)(v8 + 120), 0, 0);
          }
          else
          {
            HalpInsertSecondarySignalList(v8);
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
  return (unsigned int)v5;
}
