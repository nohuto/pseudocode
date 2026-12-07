/*
 * XREFs of PspIumFreePhysicalPages
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     MmFreeSecureKernelPages
 *     MmMapLockedPagesSpecifyCache
 *     MmMapLockedPagesWithReservedMapping
 *     MmUnmapLockedPages
 *     MmUnmapReservedMapping
 *     PspIumFreePartitionPages
 */

void __fastcall PspIumFreePhysicalPages(__int64 a1, int a2, __int64 a3)
{
  KIRQL v5; // si
  PVOID v6; // rbx
  struct _MDL MemoryDescriptorList; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+60h] [rbp-10h] BYREF

  MemoryDescriptorList.Next = 0LL;
  MemoryDescriptorList.ByteOffset = 0;
  v8 = a3;
  memset(&MemoryDescriptorList.MdlFlags + 1, 0, 28);
  v5 = 0;
  *(_DWORD *)&MemoryDescriptorList.Size = 131128;
  MemoryDescriptorList.ByteCount = 4096;
  v6 = MmMapLockedPagesSpecifyCache(&MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000020u);
  if ( !v6 )
  {
    v5 = KeAcquireSpinLockRaiseToDpc(&PspIumFreeMappingLock);
    v6 = MmMapLockedPagesWithReservedMapping(PspIumFreeMapping, 'FmsV', &MemoryDescriptorList, MmCached);
  }
  if ( *((_DWORD *)v6 + 10) )
  {
    if ( a1 )
    {
      PspIumFreePartitionPages(
        a1,
        (*((_DWORD *)v6 + 10) >> 12) + ((*((_DWORD *)v6 + 10) & 0xFFF) != 0),
        (__int64 *)v6 + 6);
    }
    else
    {
      MmFreeSecureKernelPages((__int64)v6, a2);
    }
  }
  if ( v6 == PspIumFreeMapping )
  {
    MmUnmapReservedMapping(v6, 'FmsV', &MemoryDescriptorList);
    KeReleaseSpinLock(&PspIumFreeMappingLock, v5);
  }
  else
  {
    MmUnmapLockedPages(v6, &MemoryDescriptorList);
  }
  if ( a1 )
  {
    PspIumFreePartitionPages(a1, 1, &v8);
  }
  else
  {
    MmFreeSecureKernelPages((__int64)&MemoryDescriptorList, 0);
  }
}
