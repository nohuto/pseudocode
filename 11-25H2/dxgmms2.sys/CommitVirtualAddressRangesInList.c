/*
 * XREFs of CommitVirtualAddressRangesInList
 * Callers:
 *     ?PageInOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAU2@I_K@Z
 * Callees:
 *     ?GetVidMmAllocFromOwner@@YAPEAUVIDMM_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?IteratePhysicalMemoryRanges@VIDMM_PHYSICAL_ADAPTER@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC@@P6AJPEAU1@0PEBUVIDMM_ITERATE_PHYSICAL_MEMORY_RANGE_DESC@@PEAX@Z3II@Z
 */

__int64 __fastcall CommitVirtualAddressRangesInList(_QWORD **a1, VIDMM_PHYSICAL_ADAPTER *a2, __int64 a3)
{
  __int64 v3; // rsi
  int v7; // ecx
  _QWORD *i; // rbx
  _QWORD *v9; // rdx
  int v10; // r8d
  struct VIDMM_PHYSICAL_ALLOC ****VidMmAllocFromOwner; // rax
  int (*v12)(struct VIDMM_PHYSICAL_ADAPTER *, struct VIDMM_PHYSICAL_ALLOC *, const struct VIDMM_ITERATE_PHYSICAL_MEMORY_RANGE_DESC *, void *); // r8

  v3 = *((_QWORD *)a2 + 6);
  v7 = 0;
  for ( i = *a1; i != a1; i = (_QWORD *)*i )
  {
    if ( (v9 = i - 4, v10 = *((_DWORD *)i + 10), (v10 & 0x400) == 0) && (*(_BYTE *)(v3 + 40936) & 2) != 0
      || (v10 & 0x800) == 0 && (*(_BYTE *)(v3 + 40936) & 0xC) != 0 )
    {
      *(_QWORD *)(a3 + 16) = v9;
      VidMmAllocFromOwner = (struct VIDMM_PHYSICAL_ALLOC ****)GetVidMmAllocFromOwner(v9[9] & 0xF, v9[8]);
      v7 = VIDMM_PHYSICAL_ADAPTER::IteratePhysicalMemoryRanges(a2, ***VidMmAllocFromOwner, v12, a3);
      if ( v7 < 0 )
      {
        break;
      }
    }
  }
  return (unsigned int)v7;
}
