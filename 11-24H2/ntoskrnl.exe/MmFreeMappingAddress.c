/*
 * XREFs of MmFreeMappingAddress
 * Callers:
 *     DifMmFreeMappingAddressWrapper
 *     EtwpSavePersistedLogger
 *     HalpDmaAllocateEmergencyResources
 *     HalpDmaAllocateMappingResources
 *     PnprFreeMappingReserve
 *     PnprInitializeMappingReserve
 *     SmFpCleanup
 * Callees:
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 *     MiGetPteAddress
 *     MiReleasePtes
 *     MiRemoveMappingNode
 *     MiRemovePteTracker
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall MmFreeMappingAddress(PVOID BaseAddress, ULONG PoolTag)
{
  ULONG_PTR v2; // rbx
  _QWORD *v4; // rax
  void *v5; // rsi
  ULONG_PTR BugCheckParameter4; // rdi
  ULONG_PTR v7; // r10
  unsigned __int64 PteAddress; // r14
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r8

  v2 = PoolTag;
  v4 = MiRemoveMappingNode((ULONG_PTR)BaseAddress, *(ULONG_PTR *)&PoolTag);
  v5 = v4;
  if ( *((_DWORD *)v4 + 10) != (_DWORD)v2 )
  {
    KeBugCheckEx(0xDAu, 0x102uLL, (ULONG_PTR)BaseAddress, v2, 0LL);
  }
  BugCheckParameter4 = v4[4];
  PteAddress = MiGetPteAddress(v4[3]);
  v9 = PteAddress;
  v10 = PteAddress + 8 * BugCheckParameter4;
  while ( v9 < v10 )
  {
    if ( (v9 == PteAddress || (v9 & 0xFFF) == 0) && (*(_QWORD *)MiGetPteAddress(v9) & 0x80u) != 0LL )
    {
      KeBugCheckEx(0xDAu, 0x109uLL, v7, v2, BugCheckParameter4);
    }
    if ( *(_QWORD *)v9 )
    {
      KeBugCheckEx(0xDAu, 0x103uLL, v7, v2, BugCheckParameter4);
    }
    v9 += 8LL;
  }
  if ( (dword_140FC61FC & 1) != 0 )
  {
    MiRemovePteTracker(0LL, v7, BugCheckParameter4);
  }
  MiReleasePtes((__int64)&qword_140E376E8, PteAddress, BugCheckParameter4);
  ExFreePoolWithTag(v5, 0);
}
