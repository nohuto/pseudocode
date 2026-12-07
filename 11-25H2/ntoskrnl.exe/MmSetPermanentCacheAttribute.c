/*
 * XREFs of MmSetPermanentCacheAttribute
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     KeGenericCallDpcEx
 *     MiAllocatePool
 */

NTSTATUS MmSetPermanentCacheAttribute(
        PHYSICAL_ADDRESS StartAddress,
        LARGE_INTEGER NumberOfBytes,
        MEMORY_CACHING_TYPE CacheType,
        ULONG Flags)
{
  NTSTATUS result; // eax
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rsi
  PVOID Pool; // rax
  void *v8; // rbx
  PVOID v9; // [rsp+20h] [rbp-18h] BYREF
  NTSTATUS v10; // [rsp+28h] [rbp-10h]
  int v11; // [rsp+2Ch] [rbp-Ch]

  v11 = 0;
  if ( KeGetCurrentIrql() )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  if ( (StartAddress.LowPart & 0xFFF) != 0 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( (NumberOfBytes.LowPart & 0xFFF) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  v5 = (unsigned __int64)StartAddress.QuadPart >> 12;
  v6 = (unsigned __int64)NumberOfBytes.QuadPart >> 12;
  if ( !((unsigned __int64)NumberOfBytes.QuadPart >> 12) )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  if ( ((CacheType - 1) & 0xFFFFFFFD) != 0 )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  Pool = MiAllocatePool(0x40uLL, 0x30uLL, 1867082061);
  v8 = Pool;
  if ( !Pool )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  *((_QWORD *)Pool + 3) = v5;
  *((_DWORD *)Pool + 10) = 1;
  *((_QWORD *)Pool + 4) = v5 + v6 - 1;
  v10 = 0;
  v9 = Pool;
  KeGenericCallDpcEx((KDEFERRED_ROUTINE *)MiMakeIoRangePermanentDpc, (KDEFERRED_ROUTINE *)&v9);
  result = v10;
  if ( v10 < 0 )
  {
    ExFreePoolWithTag(v8, 0);
    return v10;
  }
  return result;
}
