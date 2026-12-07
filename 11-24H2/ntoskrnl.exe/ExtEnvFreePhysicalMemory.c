/*
 * XREFs of ExtEnvFreePhysicalMemory
 * Callers:
 *     HsaAllocateRemappingTableEntry
 *     HsaFreeRemappingTableEntry
 *     IvtAllocateContextTable
 *     IvtFreeScalableModePasidTables
 * Callees:
 *     HalpMmAllocCtxFree
 *     HalpMmIsInsideHalVa
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     MmFreeContiguousMemory
 */

void __fastcall ExtEnvFreePhysicalMemory(__int64 a1, void *a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // r14
  KIRQL v7; // al
  __int64 *v8; // rbx
  KIRQL v9; // bp
  __int64 v10; // rcx
  __int64 *v11; // rax
  bool v12; // [rsp+58h] [rbp+20h] BYREF

  if ( a4 <= 1 )
  {
    v5 = a3;
    v12 = 0;
    if ( (int)HalpMmIsInsideHalVa((unsigned __int64)a2, &v12) >= 0 && !v12 )
    {
      v7 = KeAcquireSpinLockRaiseToDpc(&ExtEnvAllocationLock);
      v8 = (__int64 *)ExtEnvAllocationList;
      v9 = v7;
      while ( v8 != &ExtEnvAllocationList )
      {
        if ( (void *)v8[2] == a2 && v8[4] == v5 && *((_DWORD *)v8 + 12) == a4 )
        {
          MmFreeContiguousMemory(a2);
          v10 = *v8;
          if ( *(__int64 **)(*v8 + 8) != v8 || (v11 = (__int64 *)v8[1], (__int64 *)*v11 != v8) )
          {
            __fastfail(3u);
          }
          *v11 = v10;
          *(_QWORD *)(v10 + 8) = v11;
          HalpMmAllocCtxFree(v10, (__int64)v8);
          break;
        }
        v8 = (__int64 *)*v8;
      }
      KeReleaseSpinLock(&ExtEnvAllocationLock, v9);
    }
  }
}
