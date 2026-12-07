/*
 * XREFs of ?UnmapHostAddressesFromGuest@VIDMM_PROCESS@@QEAAXPEAX_K1E@Z
 * Callers:
 *     ??1VIDMM_RECYCLE_BLOCK@@QEAA@XZ
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?FreeVmMapping@VIDMM_FENCE_STORAGE_PAGE@@QEAAXXZ
 *     ?UncommitGlobalBackingStore@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_N@Z
 *     UnlockParavirtualizedAllocationOnHost
 * Callees:
 *     ?FreeVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K@Z
 *     ?GetCpuVisibleBufferAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@XZ
 *     UnmapChildMmioSpace
 */

void __fastcall VIDMM_PROCESS::UnmapHostAddressesFromGuest(
        VIDMM_PROCESS *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5)
{
  __int64 v5; // rbx
  int v9; // eax
  __int64 v10; // rax
  VIDMM_PROCESS *v11; // rcx
  CVirtualAddressAllocator *CpuVisibleBufferAllocator; // rsi
  __int64 v13; // r9
  int v14; // ecx
  __int64 v15; // rax

  v5 = *((_QWORD *)this + 4);
  v9 = *(_DWORD *)(v5 + 408);
  if ( (v9 & 0x100) != 0 )
  {
    v5 = *(_QWORD *)(v5 + 592);
  }
  else if ( (v9 & 0x80u) == 0 )
  {
    return;
  }
  if ( v5 )
  {
    v10 = *(_QWORD *)(v5 + 64);
    v11 = v10 ? *(VIDMM_PROCESS **)(v10 + 8) : 0LL;
    CpuVisibleBufferAllocator = VIDMM_PROCESS::GetCpuVisibleBufferAllocator(v11);
    if ( CpuVisibleBufferAllocator )
    {
      LOBYTE(v13) = a5;
      UnmapChildMmioSpace(v5, a4, a2, v13);
      v14 = *(_DWORD *)(v5 + 408);
      if ( (v14 & 0x100) != 0 )
      {
        v15 = *(_QWORD *)(v5 + 592);
      }
      else
      {
        v15 = v5 & -(__int64)((v14 & 0x80u) != 0);
      }
      CVirtualAddressAllocator::FreeVirtualAddressRange(
        CpuVisibleBufferAllocator,
        (_RTL_BALANCED_NODE *)(a3 - *(_QWORD *)(*(_QWORD *)(v15 + 592) + 256LL)));
    }
  }
}
