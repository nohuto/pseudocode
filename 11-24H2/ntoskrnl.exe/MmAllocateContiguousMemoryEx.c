/*
 * XREFs of MmAllocateContiguousMemoryEx
 * Callers:
 *     DifMmAllocateContiguousMemoryExWrapper
 *     HalpAllocateCommonBufferDmaThin
 *     HalpAllocateDomainCommonBufferInternal
 *     HalpDmaAllocateMapRegisterFrame
 * Callees:
 *     __security_check_cookie
 *     MiAllocateContiguousMemory
 *     MiConvertContiguousMemoryParameters
 *     MiPartitionObjectToPartition
 *     PsDereferencePartition
 */

NTSTATUS MmAllocateContiguousMemoryEx(
        PSIZE_T NumberOfBytes,
        PHYSICAL_ADDRESS LowestAcceptableAddress,
        PHYSICAL_ADDRESS HighestAcceptableAddress,
        PHYSICAL_ADDRESS BoundaryAddressMultiple,
        NODE_REQUIREMENT PreferredNode,
        ULONG Protect,
        PVOID PartitionObject,
        ULONG Tag,
        ULONG Flags,
        PVOID *BaseAddress)
{
  ULONG *v10; // rsi
  NTSTATUS v12; // ebx
  ULONG *v13; // rax
  void *ContiguousMemory; // rax
  _BYTE v16[8]; // [rsp+50h] [rbp-48h] BYREF
  __int128 v17; // [rsp+58h] [rbp-40h] BYREF
  __int128 v18; // [rsp+68h] [rbp-30h]

  v10 = 0LL;
  v16[0] = 0;
  v17 = 0LL;
  *BaseAddress = 0LL;
  v18 = 0LL;
  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !Tag || Tag == 1416523587 || Tag == 1953394499 )
  {
    v12 = STATUS_INVALID_PARAMETER;
  }
  else
  {
    v12 = MiConvertContiguousMemoryParameters(
            *NumberOfBytes,
            LowestAcceptableAddress.QuadPart,
            HighestAcceptableAddress.QuadPart,
            BoundaryAddressMultiple.QuadPart,
            Protect,
            PreferredNode,
            &v17);
    if ( v12 < 0 )
    {
      return v12;
    }
    v13 = MiPartitionObjectToPartition((ULONG **)PartitionObject, 0, v16);
    v10 = v13;
    if ( v13 )
    {
      ContiguousMemory = (void *)MiAllocateContiguousMemory(
                                   NumberOfBytes,
                                   v17,
                                   *((unsigned __int64 *)&v17 + 1),
                                   v18,
                                   DWORD2(v18),
                                   PreferredNode,
                                   (volatile signed __int64 *)v13,
                                   Tag,
                                   Flags);
      *BaseAddress = ContiguousMemory;
      v12 = ContiguousMemory == 0LL ? 0xC000009A : 0;
    }
    else
    {
      v12 = STATUS_PARTITION_TERMINATING;
    }
  }
  if ( v16[0] )
  {
    PsDereferencePartition(*((_QWORD *)v10 + 23));
  }
  return v12;
}
