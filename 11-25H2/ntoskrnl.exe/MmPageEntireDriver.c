/*
 * XREFs of MmPageEntireDriver
 * Callers:
 *     DifMmPageEntireDriverWrapper
 * Callees:
 *     KeFlushQueuedDpcs
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiCancelPhase0Locking
 *     MiGetPteAddress
 *     MiLockLoadedDataTableEntryIfNecessary
 *     MiSetPagingOfDriver
 *     MmUnlockLoadedDataTableEntry
 */

PVOID __stdcall MmPageEntireDriver(PVOID AddressWithinSection)
{
  __int64 *v2; // rax
  __int64 v3; // rsi
  void *v4; // rbp
  __int64 *PteAddress; // rdi
  __int64 *v6; // rbx
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS((unsigned __int64)AddressWithinSection) )
  {
    return 0LL;
  }
  v2 = MiLockLoadedDataTableEntryIfNecessary((unsigned __int64)AddressWithinSection, &v8);
  v3 = (__int64)v2;
  if ( !v2 )
  {
    return 0LL;
  }
  v4 = (void *)v2[6];
  if ( (dword_140FC61F4 & 1) == 0 )
  {
    KeFlushQueuedDpcs();
    PteAddress = (__int64 *)MiGetPteAddress((unsigned __int64)v4);
    v6 = &PteAddress[(unsigned __int64)*(unsigned int *)(v3 + 64) >> 12];
    MiCancelPhase0Locking(v3);
    MiSetPagingOfDriver(v3, PteAddress, (unsigned __int64)(v6 - 1));
  }
  if ( v8 )
  {
    MmUnlockLoadedDataTableEntry(v3);
  }
  return v4;
}
