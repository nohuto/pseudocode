/*
 * XREFs of MiReleaseLoadLock
 * Callers:
 *     KasaniGetModuleFromAddress
 *     MiUnlockLoadedDataTableEntry
 *     MmReleaseLoadLock
 *     MmReleaseLoadLockShared
 *     MmUnlockLoadedDataTableEntry
 *     MmUnlockLoadedDataTableEntryShared
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     KiCheckForKernelApcDelivery
 */

__int64 __fastcall MiReleaseLoadLock(__int64 a1, int a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  bool v7; // zf

  --*(_WORD *)(a1 + 486);
  if ( a2 )
  {
    if ( !--dword_140E2DA98 )
    {
      qword_140E2DA90 = 0LL;
    }
  }
  else
  {
    --*(_DWORD *)(a1 + 1456);
  }
  ExReleaseResourceLite(&PsLoadedModuleResource);
  v7 = (*(_WORD *)(a1 + 486))++ == 0xFFFF;
  if ( v7 && *(_QWORD *)(a1 + 152) != a1 + 152 )
  {
    KiCheckForKernelApcDelivery(v4, v3, v5, v6);
  }
  return KeLeaveCriticalRegionThread(a1);
}
