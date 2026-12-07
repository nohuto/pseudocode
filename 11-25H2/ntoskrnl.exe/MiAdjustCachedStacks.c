/*
 * XREFs of MiAdjustCachedStacks
 * Callers:
 *     MiDefragmentSlabWorker
 *     MiDeletePartitionResources
 *     MiFindContiguousPagesEx
 *     MiScrubNode
 *     MiWorkingSetManager
 *     MmRelocatePfnList
 * Callees:
 *     KeGetPrcb
 *     MiAdjustCachedStackList
 *     MiDeleteCachedKernelShadowStack
 *     MiDeleteCachedKernelStack
 *     MiPruneCachedStackList
 */

char __fastcall MiAdjustCachedStacks(__int64 a1, char a2)
{
  ULONG *v3; // rax
  unsigned int i; // edi
  volatile __int64 *v6; // rbx
  unsigned int v7; // ebx
  int v8; // edi
  __int64 v9; // r14
  _SLIST_HEADER *v10; // rdx
  __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  int v13; // r9d

  LOBYTE(v3) = a2 & 3;
  if ( (a2 & 3) != 1 || (byte_140E2DD49 & 1) == 0 )
  {
    v3 = &MiSystemPartition;
    if ( (ULONG *)a1 == &MiSystemPartition )
    {
      for ( i = 0; i < (unsigned int)KeNumberProcessors_0; ++i )
      {
        v6 = (volatile __int64 *)(KeGetPrcb(i) + 34608);
        if ( *v6 )
        {
          v11 = _InterlockedExchange64(v6, 0LL);
          if ( v11 )
          {
            MiDeleteCachedKernelStack((ULONG *)a1, v11);
          }
        }
        v3 = (ULONG *)*((_QWORD *)v6 + 1);
        if ( v3 )
        {
          v12 = _InterlockedExchange64(v6 + 1, 0LL);
          if ( v12 )
          {
            LOBYTE(v3) = MiDeleteCachedKernelShadowStack((ULONG *)a1, v12);
          }
        }
      }
    }
    v7 = 0;
    if ( (_WORD)KeNumberNodes )
    {
      while ( 1 )
      {
        v8 = 0;
        v9 = *(_QWORD *)(a1 + 16) + 57216LL * v7;
        while ( 1 )
        {
          v10 = (_SLIST_HEADER *)(v9 + 48 * (v8 + 319LL));
          if ( (a2 & 1) != 0 )
          {
            break;
          }
          MiAdjustCachedStackList(a1, (__int64)v10, v8);
LABEL_11:
          if ( ++v8 >= 8 )
          {
            goto LABEL_12;
          }
        }
        if ( v8 < 3 )
        {
          break;
        }
        if ( (a2 & 2) != 0 )
        {
          v13 = 1;
LABEL_24:
          MiPruneCachedStackList(a1, v10, 0, v13);
          goto LABEL_11;
        }
LABEL_12:
        LOBYTE(v3) = KeNumberNodes;
        if ( ++v7 >= (unsigned __int16)KeNumberNodes )
        {
          return (char)v3;
        }
      }
      v13 = 0;
      goto LABEL_24;
    }
  }
  return (char)v3;
}
