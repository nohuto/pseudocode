/*
 * XREFs of HalpIrtAllocateIndex
 * Callers:
 *     HalpInterruptRemap
 *     HalpInterruptRemapFixedLines
 * Callees:
 *     ExAcquireFastMutex
 *     HalpIommuAllocateRemappingTableEntry
 *     HalpIrtAllocateDeviceAperture
 *     HalpIrtExtendRemappingRange
 *     HalpIrtReleaseDeviceAperture
 *     KeReleaseGuardedMutex
 *     RtlClearBits
 *     RtlFindClearBitsAndSet
 *     RtlFindNextForwardRunClear
 *     RtlSetBits
 */

__int64 __fastcall HalpIrtAllocateIndex(
        unsigned int *a1,
        ULONG a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        char a6,
        int *a7)
{
  ULONG v7; // ebp
  int RemappingTableEntry; // ebx
  int v11; // r12d
  unsigned int v12; // r14d
  RTL_BITMAP *v13; // r15
  ULONG ClearBitsAndSet; // esi
  ULONG v15; // edx
  ULONG NextForwardRunClear; // eax
  ULONG v17; // ebx
  unsigned int v18; // ecx
  char v20; // [rsp+40h] [rbp-48h]
  ULONG StartingRunIndex; // [rsp+44h] [rbp-44h] BYREF
  unsigned int v22; // [rsp+48h] [rbp-40h]

  v7 = 0;
  v20 = 0;
  StartingRunIndex = 0;
  RemappingTableEntry = 0;
  if ( a7 )
  {
    v11 = *a7;
  }
  else
  {
    v11 = 0;
  }
  if ( !HalpIrtTotalEntries )
  {
    *a1 = 0;
    return (unsigned int)RemappingTableEntry;
  }
  if ( (HalpIrtAllocationFlags & 4) != 0 )
  {
    RemappingTableEntry = HalpIrtAllocateDeviceAperture(a3, a4, a2, v11, &StartingRunIndex);
    if ( RemappingTableEntry < 0 )
    {
      return (unsigned int)RemappingTableEntry;
    }
    v7 = StartingRunIndex;
    v20 = 1;
  }
  v12 = v7 / HalpIrtAperturesPerRange;
  ExAcquireFastMutex(&HalpIrtLock);
  if ( !*((_QWORD *)&HalpIrtRanges.Buffer + 2 * v12) )
  {
    KeReleaseGuardedMutex(&HalpIrtLock);
    RemappingTableEntry = HalpIrtExtendRemappingRange(v12);
    if ( RemappingTableEntry < 0 )
    {
      goto LABEL_28;
    }
    ExAcquireFastMutex(&HalpIrtLock);
  }
  v13 = &HalpIrtRanges + v12;
  if ( (HalpIrtAllocationFlags & 1) != 0 )
  {
    v15 = HalpIrtEntriesPerDeviceAperture * v7 % HalpIrtEntriesPerRange;
    v22 = v15 + HalpIrtEntriesPerDeviceAperture - 1;
    ClearBitsAndSet = -1;
    while ( 1 )
    {
      StartingRunIndex = v15;
      NextForwardRunClear = RtlFindNextForwardRunClear(v13, v15, &StartingRunIndex);
      if ( !NextForwardRunClear )
      {
        break;
      }
      if ( NextForwardRunClear >= a2 )
      {
        v17 = -a2 & (a2 + StartingRunIndex - 1);
        if ( v17 - StartingRunIndex < NextForwardRunClear && NextForwardRunClear + StartingRunIndex - v17 >= a2 )
        {
          if ( v17 + a2 - 1 <= v22 )
          {
            RtlSetBits(v13, v17, a2);
            ClearBitsAndSet = v17;
          }
          break;
        }
      }
      v15 = NextForwardRunClear + StartingRunIndex;
    }
  }
  else
  {
    ClearBitsAndSet = RtlFindClearBitsAndSet(v13, a2, 0);
  }
  KeReleaseGuardedMutex(&HalpIrtLock);
  if ( ClearBitsAndSet == -1 )
  {
    RemappingTableEntry = -1073741670;
  }
  else
  {
    RemappingTableEntry = 0;
    v18 = HalpIrtEntriesPerRange * v12 + ClearBitsAndSet;
    *a1 = v18;
    if ( v11 != 3 )
    {
      return (unsigned int)RemappingTableEntry;
    }
    if ( (HalpIrtAllocationFlags & 2) == 0 )
    {
      return (unsigned int)RemappingTableEntry;
    }
    RemappingTableEntry = HalpIommuAllocateRemappingTableEntry(v18, a2, a3, a4, a7[14], a5, a6);
    if ( RemappingTableEntry >= 0 )
    {
      return (unsigned int)RemappingTableEntry;
    }
    ExAcquireFastMutex(&HalpIrtLock);
    RtlClearBits(v13, ClearBitsAndSet, a2);
    KeReleaseGuardedMutex(&HalpIrtLock);
    *a1 = -1;
  }
LABEL_28:
  if ( v20 )
  {
    HalpIrtReleaseDeviceAperture(v7, a2);
  }
  return (unsigned int)RemappingTableEntry;
}
