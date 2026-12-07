/*
 * XREFs of IopLiveDumpAllocateFromVMMemoryPartition
 * Callers:
 *     IopLiveDumpAllocateDumpBuffers
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExFreePoolWithTag
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 *     MiFreePagesFromMdl
 *     MmAllocatePartitionNodePagesForMdlEx
 *     MmMapLockedPagesSpecifyCache
 */

PVOID __fastcall IopLiveDumpAllocateFromVMMemoryPartition(__int64 a1, SIZE_T a2, PMDL *a3)
{
  PVOID MappedSystemVa; // r15
  ULONG LowPart; // esi
  PMDL PartitionNodePagesForMdl; // r14
  bool v8; // al
  bool v10; // [rsp+40h] [rbp-49h] BYREF
  SIZE_T TotalBytes; // [rsp+48h] [rbp-41h] BYREF
  __int64 p_TotalBytes; // [rsp+50h] [rbp-39h] BYREF
  int v13; // [rsp+58h] [rbp-31h]
  int v14; // [rsp+5Ch] [rbp-2Dh]
  char v15[32]; // [rsp+60h] [rbp-29h] BYREF
  __int64 *p_p_TotalBytes; // [rsp+80h] [rbp-9h]
  int v17; // [rsp+88h] [rbp-1h]
  int v18; // [rsp+8Ch] [rbp+3h]
  bool *v19; // [rsp+90h] [rbp+7h]
  int v20; // [rsp+98h] [rbp+Fh]
  int v21; // [rsp+9Ch] [rbp+13h]
  SIZE_T *v22; // [rsp+A0h] [rbp+17h]
  int v23; // [rsp+A8h] [rbp+1Fh]
  int v24; // [rsp+ACh] [rbp+23h]

  MappedSystemVa = 0LL;
  TotalBytes = a2;
  *a3 = 0LL;
  if ( (*(_DWORD *)(a1 + 80) & 0xC) != 0 )
  {
    return 0LL;
  }
  LowPart = BufferChunkSizeInBytes.LowPart;
  PartitionNodePagesForMdl = MmAllocatePartitionNodePagesForMdlEx(
                               0LL,
                               (PHYSICAL_ADDRESS)-1LL,
                               (PHYSICAL_ADDRESS)BufferChunkSizeInBytes.LowPart,
                               a2,
                               MmCached,
                               0,
                               0x65u,
                               *(PVOID *)(a1 + 1104));
  if ( !PartitionNodePagesForMdl )
  {
    PartitionNodePagesForMdl = MmAllocatePartitionNodePagesForMdlEx(
                                 0LL,
                                 (PHYSICAL_ADDRESS)-1LL,
                                 (PHYSICAL_ADDRESS)LowPart,
                                 TotalBytes,
                                 MmCached,
                                 0,
                                 0x25u,
                                 *(PVOID *)(a1 + 1104));
    if ( !PartitionNodePagesForMdl )
    {
      *(_DWORD *)(a1 + 80) |= 8u;
      LODWORD(TotalBytes) = -1073741801;
      if ( IopLiveDumpIsTracingEnabled() )
      {
        v14 = 0;
        p_TotalBytes = (__int64)&TotalBytes;
        v13 = 4;
        IopLiveDumpTrace(
          (__int64)LIVEDUMP_EVENT_SIZING_WORKFLOW_BUFFER_ALLOCATION_FROM_VM_MEMORY_PARTITION_FAILURE,
          1LL,
          (__int64)&p_TotalBytes);
      }
      if ( (unsigned int)dword_140E06EA0 > 5 && tlgKeywordOn((__int64)&dword_140E06EA0, 0x400000000000LL) )
      {
        v18 = 0;
        v21 = 0;
        v24 = 0;
        p_p_TotalBytes = &p_TotalBytes;
        v8 = (*(_DWORD *)(a1 + 80) & 8) != 0;
        p_TotalBytes = 0x1000000LL;
        v10 = v8;
        v19 = &v10;
        v22 = &TotalBytes;
        v17 = 8;
        v20 = 1;
        LODWORD(TotalBytes) = -1073741801;
        v23 = 4;
        tlgWriteTransfer_EtwWriteTransfer(&dword_140E06EA0, &dword_140046084, a1 + 968, a1 + 952, 5, v15);
      }
      return MappedSystemVa;
    }
  }
  if ( (PartitionNodePagesForMdl->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = PartitionNodePagesForMdl->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = MmMapLockedPagesSpecifyCache(PartitionNodePagesForMdl, 0, MmCached, 0LL, 0, 0x40000020u);
  }
  if ( !MappedSystemVa )
  {
    MiFreePagesFromMdl((ULONG_PTR)PartitionNodePagesForMdl, 0, 0, 0LL);
    ExFreePoolWithTag(PartitionNodePagesForMdl, 0);
    return 0LL;
  }
  *a3 = PartitionNodePagesForMdl;
  return MappedSystemVa;
}
