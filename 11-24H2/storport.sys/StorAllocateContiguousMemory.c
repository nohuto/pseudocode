/*
 * XREFs of StorAllocateContiguousMemory
 * Callers:
 *     NvmeDumpGetAdditionalCrashDumpArea
 *     RaidDmaAllocateUncachedExtension
 *     StorPortGetAdditionalCrashDumpArea
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall StorAllocateContiguousMemory(
        __int64 *a1,
        unsigned int a2,
        PHYSICAL_ADDRESS a3,
        PHYSICAL_ADDRESS a4,
        PHYSICAL_ADDRESS BoundaryAddressMultiple,
        int a6,
        NODE_REQUIREMENT PreferredNode,
        PHYSICAL_ADDRESS *a8)
{
  __int64 v8; // rsi
  unsigned int v11; // r10d
  PHYSICAL_ADDRESS v12; // r9
  __int64 v13; // rbx
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  PVOID ContiguousNodeMemory; // rax
  __int64 result; // rax
  PHYSICAL_ADDRESS *v17; // rcx
  PHYSICAL_ADDRESS v18; // [rsp+70h] [rbp+8h] BYREF
  PHYSICAL_ADDRESS v19; // [rsp+80h] [rbp+18h] BYREF
  PHYSICAL_ADDRESS v20; // [rsp+88h] [rbp+20h] BYREF

  v18.QuadPart = 0LL;
  v8 = *a1;
  v20 = a3;
  v19 = a4;
  if ( a6 )
  {
    v11 = -a6 & (a2 + a6 - 1);
    v12.QuadPart = v11;
  }
  else
  {
    v12 = BoundaryAddressMultiple;
    v11 = a2;
  }
  if ( !*((_BYTE *)a1 + 8) || *((_DWORD *)a1 + 7) != 3 )
  {
    ContiguousNodeMemory = MmAllocateContiguousNodeMemory(v11, a3, a4, v12, 4u, PreferredNode);
    v13 = (__int64)ContiguousNodeMemory;
    if ( ContiguousNodeMemory )
    {
      PhysicalAddress = MmGetPhysicalAddress(ContiguousNodeMemory);
      goto LABEL_11;
    }
    return 3221225495LL;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, PHYSICAL_ADDRESS *, PHYSICAL_ADDRESS *, _QWORD, _DWORD, _QWORD, NODE_REQUIREMENT, PHYSICAL_ADDRESS *))(*(_QWORD *)(v8 + 8) + 272LL))(
          v8,
          &v20,
          &v19,
          v11,
          0,
          0LL,
          PreferredNode,
          &v18);
  if ( !v13 )
  {
    return 3221225495LL;
  }
  PhysicalAddress = v18;
LABEL_11:
  v17 = a8;
  a8[1] = PhysicalAddress;
  result = 0LL;
  v17->QuadPart = v13;
  v17[2].LowPart = a2;
  return result;
}
