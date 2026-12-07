/*
 * XREFs of NvmeNamespaceCreateErrorRecoveryContext
 * Callers:
 *     NvmeControllerCreateNvmeNamespace
 * Callees:
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeNamespaceCreateErrorRecoveryContext(__int64 a1)
{
  unsigned int v2; // ebx
  PVOID Pool; // rax
  __int64 v4; // rax

  v2 = 0;
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0xC8uLL, 0x4D4E6152u, *(void **)(a1 + 8));
  *(_QWORD *)(a1 + 504) = Pool;
  if ( Pool )
  {
    **(_QWORD **)(a1 + 504) = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 8));
    v4 = *(_QWORD *)(a1 + 504);
    if ( *(_QWORD *)v4 )
    {
      *(_BYTE *)(v4 + 37) = 10;
    }
    else
    {
      v2 = -1073741670;
      if ( v4 )
      {
        ExFreePoolWithTag(*(PVOID *)(a1 + 504), 'MNaR');
        *(_QWORD *)(a1 + 504) = 0LL;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v2;
}
