/*
 * XREFs of NvmeControllerInitReenumerationContext
 * Callers:
 *     NvmeControllerStartReenumeration
 * Callees:
 *     NvmeControllerDeleteReenumerationContext
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeControllerInitReenumerationContext(__int64 a1)
{
  unsigned int v1; // ebx
  PVOID Pool; // rax

  v1 = 0;
  if ( *(_QWORD *)(a1 + 1656) )
  {
    return 0LL;
  }
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x38uLL, 0x74456152u, *(void **)(*(_QWORD *)(a1 + 128) + 8LL));
  *(_QWORD *)(a1 + 1656) = Pool;
  if ( !Pool
    || (*(_QWORD *)(*(_QWORD *)(a1 + 1656) + 48LL) = RaidAllocatePool(
                                                       POOL_FLAG_NON_PAGED,
                                                       0x1000uLL,
                                                       0x74456152u,
                                                       *(void **)(*(_QWORD *)(a1 + 128) + 8LL))) == 0LL
    || (*(_QWORD *)(*(_QWORD *)(a1 + 1656) + 40LL) = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 128) + 8LL))) == 0LL )
  {
    v1 = -1073741670;
    NvmeControllerDeleteReenumerationContext(a1);
  }
  return v1;
}
