/*
 * XREFs of MiRemoveWsle
 * Callers:
 *     MiCombineWithExisting
 *     MiTerminateWsle
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiGetSystemRegionType
 *     MiIsDriverPage
 *     MiLockWorkingSetCoreShared
 *     MiLogRemoveWsleEvent
 *     MiUnlockWorkingSetCoreShared
 *     MiUpdateWorkingSetAgeDistribution
 *     MiWriteWsle
 */

volatile signed __int32 *__fastcall MiRemoveWsle(__int64 a1, unsigned __int64 a2, char a3, int a4, int a5)
{
  int v5; // ebx
  __int64 v10; // rcx
  char v11; // bl
  unsigned __int8 v12; // bp
  int v13; // r15d
  BOOL v14; // r14d
  int *v15; // rcx
  volatile signed __int32 *result; // rax
  unsigned __int64 v17; // rt1

  v5 = *(_DWORD *)(a1 + 184);
  MiLockWorkingSetCoreShared(a1, a2);
  if ( a5 )
  {
    _InterlockedDecrement64((volatile signed __int64 *)(a1 + 152));
    if ( a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL )
    {
      _InterlockedDecrement64((volatile signed __int64 *)(a1 + 136));
    }
  }
  v11 = v5 & 0xF;
  if ( v11 == 3 )
  {
    if ( PsNtosImageBase
      && (a2 >= (unsigned __int64)PsNtosImageBase && a2 < PsNtosImageEnd
       || (v17 = *(_QWORD *)&KeNumberProcessorsGroup0[17], a2 >= v17) && a2 < PsHalImageEnd) )
    {
      _InterlockedDecrement((volatile signed __int32 *)&xmmword_140E2DAE8);
    }
    else if ( (unsigned int)MiGetSystemRegionType(a2) == 11
           && MiIsDriverPage(((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1) )
    {
      _InterlockedDecrement((_DWORD *)&xmmword_140E2DAE8 + 1);
    }
  }
  _InterlockedDecrement64((volatile signed __int64 *)(a1 + 144));
  if ( a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    _InterlockedDecrement64((volatile signed __int64 *)(a1 + 128));
    v12 = a3 & 0xF;
    if ( a4 == 9
      || (v13 = 1, v14 = v12 == 8, a4 == 10)
      && (MI_READ_PTE_LOCK_FREE(((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) & 1) != 0 )
    {
      MiWriteWsle(v10, a2, a4 & 0xF);
      v13 = 1;
      v14 = v12 == 8;
    }
  }
  else
  {
    v12 = a3 & 0xF;
    v13 = 0;
    v14 = v11 != 0;
  }
  if ( !v14 )
  {
    MiUpdateWorkingSetAgeDistribution(a1, a2, v12, -1LL, 0);
  }
  v15 = &dword_140E38A40;
  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 1 )
  {
    v15 = 0LL;
  }
  if ( v15 )
  {
    _InterlockedDecrement64((volatile signed __int64 *)v15 + 1);
    if ( v13 )
    {
      _InterlockedDecrement64((volatile signed __int64 *)v15 + 2);
    }
  }
  result = MiUnlockWorkingSetCoreShared(a1);
  if ( (DWORD1(PerfGlobalGroupMask) & 0x8000000) != 0 )
  {
    return (volatile signed __int32 *)MiLogRemoveWsleEvent(a2, *(_DWORD *)(a1 + 184) & 0xF);
  }
  return result;
}
