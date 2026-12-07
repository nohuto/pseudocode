/*
 * XREFs of MiAddSecureEntry
 * Callers:
 *     MiAllocateNewSubAllocatedRegion
 *     MiAllocateVad
 *     MiCloneNoChange
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfImageSection
 *     MiReserveUserMemory
 *     MmSecureVirtualMemoryAgainstWrites
 * Callees:
 *     ExAllocatePoolMm
 *     MiInsertVadEvent
 *     MiLocateExclusiveSecure
 *     MiSetVadFlags
 *     MmGetCurrentProcessorColor
 */

_DWORD *__fastcall MiAddSecureEntry(__int64 a1, __int64 a2, __int64 a3, int a4, char a5)
{
  int CurrentProcessorColor; // eax
  _DWORD *PoolMm; // rax
  _DWORD *v11; // rdi

  if ( (*(_DWORD *)(a1 + 48) & 8) != 0 && ((a5 & 1) != 0 || MiLocateExclusiveSecure(a1)) )
  {
    return 0LL;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  PoolMm = ExAllocatePoolMm(0x40uLL, 0x58uLL, 1699966285, CurrentProcessorColor | 0x80000000);
  v11 = PoolMm;
  if ( !PoolMm )
  {
    return 0LL;
  }
  PoolMm[20] = 2;
  *((_QWORD *)PoolMm + 1) = a2;
  *((_QWORD *)PoolMm + 2) = a3;
  if ( (a4 & 1) != 0 )
  {
    LODWORD(a2) = a2 | 8;
    goto LABEL_8;
  }
  if ( (a4 & 4) != 0 )
  {
    LODWORD(a2) = a2 | 0xA;
    goto LABEL_8;
  }
  if ( (a4 & 2) != 0 )
  {
    LODWORD(a2) = a2 | 9;
LABEL_8:
    PoolMm[2] = a2;
  }
  if ( (a5 & 1) != 0 )
  {
    LODWORD(a2) = a2 | 0x20;
    PoolMm[2] = a2;
  }
  if ( (a5 & 4) != 0 )
  {
    LODWORD(a2) = a2 | 0x40;
    PoolMm[2] = a2;
  }
  if ( (a5 & 8) != 0 )
  {
    LODWORD(a2) = a2 | 0x80;
    PoolMm[2] = a2;
  }
  if ( a4 < 0 )
  {
    LODWORD(a2) = a2 | 4;
    PoolMm[2] = a2;
  }
  if ( (a4 & 0x40000000) != 0 )
  {
    LODWORD(a2) = a2 | 0x10;
    PoolMm[2] = a2;
  }
  if ( (a4 & 0x20000000) != 0 )
  {
    PoolMm[2] = a2 | 0x100;
  }
  MiInsertVadEvent(a1, (unsigned __int64 *)PoolMm, 1);
  MiSetVadFlags(a1, 1, 1);
  return v11;
}
