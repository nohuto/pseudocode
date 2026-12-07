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
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rdx

  v1 = *(_DWORD *)(a1 + 48);
  AweViewPageSize = 1LL;
  if ( (v1 & 0x200000) == 0 || (v1 & 0xC000000) != 0x8000000 )
  {
    LockedVadEvent = MiLocateLockedVadEvent(a1, 256, 1LL);
    AweViewPageSize = MiGetAweViewPageSize(LockedVadEvent + 8, v4, v5, LockedVadEvent);
    if ( !AweViewPageSize )
    {
      v7 = *(_QWORD *)(v6 + 40);
      v8 = *(unsigned int *)(v7 + 8);
      if ( (v8 & 1) == 0 )
      {
        return MiPageChainCount(v7, v8, 0LL);
      }
    }
  }
  return AweViewPageSize;
}
