/*
 * XREFs of MiReplicatePteChangeToProcess
 * Callers:
 *     MiReplicatePteChange
 * Callees:
 *     MI_GET_DIRECTORY_FRAME_FROM_PROCESS_PDE
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiMapPageInHyperSpaceWorker
 *     MiShadowTopLevelPxes
 *     MiTransformValidPteInPlace
 *     MiUnmapPageInHyperSpaceWorker
 */

void __fastcall MiReplicatePteChangeToProcess(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // r14
  volatile __int64 *v6; // rdi
  ULONG_PTR v7; // rax
  volatile __int64 v8; // rbx

  v4 = MI_GET_DIRECTORY_FRAME_FROM_PROCESS_PDE((PEPROCESS)a1, a2);
  v5 = MiMapPageInHyperSpaceWorker(v4, 0LL, 0x80000000);
  v6 = (volatile __int64 *)(v5 + 8 * ((a2 >> 3) & 0x1FF));
  v7 = MI_READ_PTE_LOCK_FREE(a2);
  v8 = v7;
  if ( v7 != *v6 )
  {
    if ( (v7 & 1) != 0 )
    {
      if ( (*v6 & 1) != 0 )
      {
        MiTransformValidPteInPlace(v6, a2, v7, 96, 3);
        goto LABEL_10;
      }
      if ( _bittest64(&MiFlags, 0x24u) && (v7 & 0x20) == 0 && (unsigned __int64)v6 >= 0xFFFFF6C000000000uLL )
      {
        MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v6, v7, 128);
      }
    }
    *v6 = v8;
  }
LABEL_10:
  MiUnmapPageInHyperSpaceWorker(v5, 0x11u, 0x80000000);
  MiShadowTopLevelPxes(a1, a2, 1);
}
