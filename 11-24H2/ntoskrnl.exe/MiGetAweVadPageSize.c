/*
 * XREFs of MiGetAweVadPageSize
 * Callers:
 *     MiGetWorkingSetInfoList
 *     MiVadPageTableChargeLevel
 *     MmQueryVirtualMemory
 * Callees:
 *     MiGetAweViewPageSize
 *     MiLocateLockedVadEvent
 *     MiPageChainCount
 */

__int64 __fastcall MiGetAweVadPageSize(__int64 a1)
{
  int v1; // eax
  __int64 AweViewPageSize; // r8
  unsigned __int64 LockedVadEvent; // rax
  __int64 v4; // r9
  __int64 v5; // rcx
  __int64 v6; // rdx

  v1 = *(_DWORD *)(a1 + 48);
  AweViewPageSize = 1LL;
  if ( (v1 & 0x200000) == 0 || (v1 & 0xC000000) != 0x8000000 )
  {
    LockedVadEvent = MiLocateLockedVadEvent(a1, 256);
    AweViewPageSize = MiGetAweViewPageSize(LockedVadEvent + 8);
    if ( !AweViewPageSize )
    {
      v5 = *(_QWORD *)(v4 + 40);
      v6 = *(unsigned int *)(v5 + 8);
      if ( (v6 & 1) == 0 )
      {
        return MiPageChainCount(v5, v6, 0LL);
      }
    }
  }
  return AweViewPageSize;
}
