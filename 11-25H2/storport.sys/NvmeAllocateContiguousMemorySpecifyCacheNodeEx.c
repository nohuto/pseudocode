/*
 * XREFs of NvmeAllocateContiguousMemorySpecifyCacheNodeEx
 * Callers:
 *     NvmeAllocateDmaBuffer
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 *     IsDmarEnabled
 *     RaidAllocatePool
 */

__int64 NvmeAllocateContiguousMemorySpecifyCacheNodeEx(__int64 a1, SIZE_T a2, ...)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  ULONG Protect; // r8d
  PHYSICAL_ADDRESS v6; // r10
  PHYSICAL_ADDRESS v7; // r11
  __int64 v8; // rax
  __int64 *v9; // rbx
  PVOID Pool; // rax
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  __int64 v13; // [rsp+70h] [rbp+18h] BYREF
  va_list va; // [rsp+70h] [rbp+18h]
  __int64 v15; // [rsp+78h] [rbp+20h] BYREF
  va_list va1; // [rsp+78h] [rbp+20h]
  PHYSICAL_ADDRESS BoundaryAddressMultiple; // [rsp+80h] [rbp+28h]
  __int64 v18; // [rsp+88h] [rbp+30h]
  __int64 PreferredNode; // [rsp+90h] [rbp+38h]
  __int64 *v20; // [rsp+98h] [rbp+40h]
  PHYSICAL_ADDRESS *v21; // [rsp+A0h] [rbp+48h]
  va_list va2; // [rsp+A8h] [rbp+50h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  BoundaryAddressMultiple.QuadPart = va_arg(va2, _QWORD);
  v18 = va_arg(va2, _QWORD);
  PreferredNode = va_arg(va2, _QWORD);
  v20 = va_arg(va2, __int64 *);
  v21 = va_arg(va2, PHYSICAL_ADDRESS *);
  v2 = *(_QWORD *)(a1 + 1144);
  if ( IsDmarEnabled(a1) )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *, _QWORD, _DWORD, _QWORD, _DWORD, PHYSICAL_ADDRESS *))(*(_QWORD *)(v2 + 8) + 272LL))(
           v2,
           (__int64 *)va,
           (__int64 *)va1,
           (unsigned int)a2,
           0,
           0LL,
           PreferredNode,
           v21);
    v9 = v20;
    *v20 = v8;
  }
  else
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v4 + 400) + 184LL) & 0x2000) != 0 && a2 <= 0x1000 )
    {
      Pool = RaidAllocatePool(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x1000uLL, 0x45416152u, *(void **)(v4 + 8));
    }
    else
    {
      Pool = MmAllocateContiguousNodeMemory(a2, v7, v6, BoundaryAddressMultiple, Protect, PreferredNode);
    }
    v9 = v20;
    *v20 = (__int64)Pool;
    if ( Pool )
    {
      PhysicalAddress = MmGetPhysicalAddress(Pool);
      *v21 = PhysicalAddress;
    }
  }
  return *v9 == 0 ? 0xC1000003 : 0;
}
