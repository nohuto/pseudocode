/*
 * XREFs of MiIncreaseUsedPtesInPfn
 * Callers:
 *     MiBuildForkPageTable
 *     MiBuildForkPte
 *     MiDuplicateCloneLeaf
 *     MiFillGapPtes
 *     MiHandleForkTransitionPte
 *     MiInitializeDummyPages
 *     MiInitializePfn
 *     MiWriteSharedDemandZeroPte
 *     MiWriteUselessChildPte
 *     MxCreatePfnsForPtes
 * Callees:
 *     <none>
 */

__int64 __fastcall MiIncreaseUsedPtesInPfn(__int64 a1, int a2)
{
  __int64 v2; // r8
  unsigned int v3; // r8d

  if ( (*(_DWORD *)(a1 + 36) & 0x4000000) != 0 )
  {
    v2 = HIDWORD(*(_QWORD *)a1);
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 16) >> 16;
  }
  v3 = a2 + (v2 & 0x3FF);
  if ( (*(_DWORD *)(a1 + 36) & 0x4000000) != 0 )
  {
    *(_QWORD *)a1 = ((unsigned __int64)v3 << 32) ^ (*(_QWORD *)a1 ^ ((unsigned __int64)v3 << 32)) & 0xFFFFFC00FFFFFFFFuLL;
  }
  else
  {
    *(_QWORD *)(a1 + 16) = ((unsigned __int64)v3 << 16) ^ (*(_QWORD *)(a1 + 16) ^ ((unsigned __int64)v3 << 16)) & 0xFFFFFFFFFC00FFFFuLL;
  }
  return v3;
}
