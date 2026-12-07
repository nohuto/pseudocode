/*
 * XREFs of NvmeAllocateContiguousMemoryWithPreferredNode
 * Callers:
 *     AllocateNewNVMePrpListBufferEntry
 *     CreateNVMePrpListBufferPool
 *     NvmeControllerAllocateExtendedCommand
 * Callees:
 *     _guard_dispatch_icall
 *     IsDmarEnabled
 */

void *__fastcall NvmeAllocateContiguousMemoryWithPreferredNode(
        SIZE_T NumberOfBytes,
        PHYSICAL_ADDRESS *a2,
        NODE_REQUIREMENT a3,
        PHYSICAL_ADDRESS *a4)
{
  PHYSICAL_ADDRESS v4; // r13
  PHYSICAL_ADDRESS v6; // rdx
  SIZE_T v9; // r12
  PHYSICAL_ADDRESS v10; // rbx
  PHYSICAL_ADDRESS v11; // rdx
  PHYSICAL_ADDRESS v12; // r8
  PVOID ContiguousNodeMemory; // rax
  void *v14; // rdi
  NODE_REQUIREMENT v15; // edx
  PVOID v16; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  PHYSICAL_ADDRESS LowestAcceptableAddress; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v20; // [rsp+A0h] [rbp+40h]
  PHYSICAL_ADDRESS v21; // [rsp+A8h] [rbp+48h] BYREF
  PHYSICAL_ADDRESS HighestAcceptableAddress; // [rsp+B8h] [rbp+58h] BYREF

  v20 = NumberOfBytes;
  v4 = a2[143];
  v6 = a2[173];
  v9 = (unsigned int)NumberOfBytes;
  v10 = a2[172];
  HighestAcceptableAddress = a2[174];
  v21.QuadPart = 0LL;
  LowestAcceptableAddress = v6;
  if ( IsDmarEnabled((__int64)a2, v6.QuadPart, HighestAcceptableAddress.QuadPart, (unsigned int)NumberOfBytes) )
  {
    ContiguousNodeMemory = (PVOID)(*(__int64 (__fastcall **)(PHYSICAL_ADDRESS, PHYSICAL_ADDRESS *, PHYSICAL_ADDRESS *))(*(_QWORD *)(v4.QuadPart + 8) + 272LL))(
                                    v4,
                                    &LowestAcceptableAddress,
                                    &HighestAcceptableAddress);
  }
  else
  {
    ContiguousNodeMemory = MmAllocateContiguousNodeMemory(v9, v11, v12, v10, 4u, a3);
  }
  v14 = ContiguousNodeMemory;
  if ( ContiguousNodeMemory
    || a3 != 0x80000000
    && (!IsDmarEnabled((__int64)a2)
      ? (v16 = MmAllocateContiguousNodeMemory(v9, LowestAcceptableAddress, HighestAcceptableAddress, v10, 4u, v15))
      : (v16 = (PVOID)(*(__int64 (__fastcall **)(PHYSICAL_ADDRESS, PHYSICAL_ADDRESS *, PHYSICAL_ADDRESS *, _QWORD, _DWORD, _QWORD, NODE_REQUIREMENT, PHYSICAL_ADDRESS *))(*(_QWORD *)(v4.QuadPart + 8) + 272LL))(
                        v4,
                        &LowestAcceptableAddress,
                        &HighestAcceptableAddress,
                        v20,
                        0,
                        0LL,
                        v15,
                        &v21)),
        (v14 = v16) != 0LL) )
  {
    PhysicalAddress = v21;
    if ( !v21.QuadPart )
    {
      PhysicalAddress = MmGetPhysicalAddress(v14);
    }
  }
  else
  {
    PhysicalAddress = v21;
  }
  if ( a4 )
  {
    *a4 = PhysicalAddress;
  }
  return v14;
}
