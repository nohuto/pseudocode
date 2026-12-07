/*
 * XREFs of NvmeAdapterInitializeFabricProperties
 * Callers:
 *     NvmeAdapterStartDevice
 * Callees:
 *     memset_0
 *     PortGetKeepAliveTimeoutValue
 *     RaidAllocatePool
 */

__int64 __fastcall NvmeAdapterInitializeFabricProperties(__int64 a1)
{
  unsigned int v2; // ebx
  PVOID Pool; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax

  v2 = 0;
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0xA8uLL, 0x464E6152u, *(void **)(a1 + 8));
  *(_QWORD *)(a1 + 592) = Pool;
  if ( Pool )
  {
    memset_0(Pool, 0, 0xA8uLL);
    v4 = *(_QWORD **)(a1 + 592);
    v4[1] = v4;
    *v4 = v4;
    ExInitializeResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 592) + 24LL));
    v5 = (_QWORD *)(*(_QWORD *)(a1 + 592) + 136LL);
    v5[1] = v5;
    *v5 = v5;
    KeInitializeSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 592) + 128LL));
    *(_DWORD *)(*(_QWORD *)(a1 + 592) + 160LL) = -1;
    PortGetKeepAliveTimeoutValue(
      (UNICODE_STRING *)(*(_QWORD *)(a1 + 16) + 40LL),
      (_DWORD *)(*(_QWORD *)(a1 + 592) + 160LL));
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v2;
}
