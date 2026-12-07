/*
 * XREFs of HalpIommuProcessReservationsInternal
 * Callers:
 *     HalpIommuProcessReservations
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpIommuDetermineReservedPciRid
 *     HalpIommuProcessMemoryErrata
 *     HalpMmAllocateMemoryInternal
 */

__int64 __fastcall HalpIommuProcessReservationsInternal(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  _DWORD *MemoryInternal; // rax

  result = guard_dispatch_icall_no_overrides(a1[2]);
  if ( (_DWORD)result == -1073741789 )
  {
    MemoryInternal = (_DWORD *)HalpMmAllocateMemoryInternal(8, 1u);
    a1[67] = MemoryInternal;
    if ( MemoryInternal )
    {
      *MemoryInternal = 0;
      result = guard_dispatch_icall_no_overrides(a1[2]);
      if ( (int)result >= 0 )
      {
        result = HalpIommuProcessMemoryErrata(0, a1[67] + 8LL, a2);
        if ( (int)result >= 0 )
        {
          return HalpIommuDetermineReservedPciRid(a1);
        }
      }
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}
