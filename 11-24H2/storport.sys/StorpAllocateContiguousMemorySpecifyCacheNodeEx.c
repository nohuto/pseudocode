/*
 * XREFs of StorpAllocateContiguousMemorySpecifyCacheNodeEx
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 StorpAllocateContiguousMemorySpecifyCacheNodeEx(__int64 a1, SIZE_T a2, ...)
{
  ULONG Protect; // r9d
  unsigned int v3; // ebx
  PVOID Pool2; // rdi
  __int64 *v5; // rsi
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  void *v8; // rsi
  char *ErrorLogEntry; // rax
  __int64 v10; // rax
  PHYSICAL_ADDRESS v11; // [rsp+70h] [rbp+18h] BYREF
  va_list va; // [rsp+70h] [rbp+18h]
  PHYSICAL_ADDRESS v13; // [rsp+78h] [rbp+20h] BYREF
  va_list va1; // [rsp+78h] [rbp+20h]
  PHYSICAL_ADDRESS BoundaryAddressMultiple; // [rsp+80h] [rbp+28h]
  __int64 v16; // [rsp+88h] [rbp+30h]
  __int64 PreferredNode; // [rsp+90h] [rbp+38h]
  __int64 *v18; // [rsp+98h] [rbp+40h]
  PHYSICAL_ADDRESS *v19; // [rsp+A0h] [rbp+48h]
  va_list va2; // [rsp+A8h] [rbp+50h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v11.QuadPart = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13.QuadPart = va_arg(va2, _QWORD);
  BoundaryAddressMultiple.QuadPart = va_arg(va2, _QWORD);
  v16 = va_arg(va2, _QWORD);
  PreferredNode = va_arg(va2, _QWORD);
  v18 = va_arg(va2, __int64 *);
  v19 = va_arg(va2, PHYSICAL_ADDRESS *);
  Protect = 4;
  if ( (_DWORD)v16 != 1 )
  {
    Protect = 516;
    if ( (_DWORD)v16 == 2 )
    {
      Protect = 1028;
    }
  }
  if ( *(_DWORD *)a1 == 1094997074 )
  {
    if ( *(_BYTE *)(a1 + 888) && *(_DWORD *)(a1 + 908) == 3 )
    {
LABEL_18:
      v3 = 0;
      v10 = (*(__int64 (__fastcall **)(_QWORD, PHYSICAL_ADDRESS *, PHYSICAL_ADDRESS *, _QWORD, _DWORD, _QWORD, _DWORD, PHYSICAL_ADDRESS *))(*(_QWORD *)(*(_QWORD *)(a1 + 880) + 8LL) + 272LL))(
              *(_QWORD *)(a1 + 880),
              (PHYSICAL_ADDRESS *)va,
              (PHYSICAL_ADDRESS *)va1,
              (unsigned int)a2,
              0,
              0LL,
              PreferredNode,
              v19);
      v5 = v18;
      *v18 = v10;
      goto LABEL_9;
    }
  }
  else if ( *(_DWORD *)a1 == 1314275652 && *(_BYTE *)(a1 + 1152) && *(_DWORD *)(a1 + 1172) == 3 )
  {
    goto LABEL_18;
  }
  v3 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 608) + 184LL) & 0x2000) != 0 && a2 <= 0x1000 )
  {
    v8 = *(void **)(a1 + 8);
    Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x1000uLL, 'EAaR');
    if ( !Pool2 && v8 )
    {
      ErrorLogEntry = (char *)IoAllocateErrorLogEntry(v8, 0x48u);
      if ( ErrorLogEntry )
      {
        *(_QWORD *)(ErrorLogEntry + 4) = 0LL;
        *(_QWORD *)(ErrorLogEntry + 28) = 0LL;
        *(_QWORD *)(ErrorLogEntry + 36) = 0LL;
        *((_DWORD *)ErrorLogEntry + 11) = 0;
        *(_DWORD *)ErrorLogEntry = 0x200000;
        *((_DWORD *)ErrorLogEntry + 6) = 0;
        *((_DWORD *)ErrorLogEntry + 3) = -2147221448;
        *((_DWORD *)ErrorLogEntry + 4) = 10;
        *((_DWORD *)ErrorLogEntry + 5) = -1073741801;
        *((_QWORD *)ErrorLogEntry + 6) = 72LL;
        *((_QWORD *)ErrorLogEntry + 7) = 4096LL;
        *((_DWORD *)ErrorLogEntry + 16) = 1161912658;
        *((_DWORD *)ErrorLogEntry + 17) = 0x80000000;
        IoWriteErrorLogEntry(ErrorLogEntry);
      }
      else
      {
        _InterlockedIncrement(&RaidUnloggedErrors);
      }
    }
  }
  else
  {
    Pool2 = MmAllocateContiguousNodeMemory(a2, v11, v13, BoundaryAddressMultiple, Protect, PreferredNode);
  }
  v5 = v18;
  *v18 = (__int64)Pool2;
  if ( Pool2 )
  {
    PhysicalAddress = MmGetPhysicalAddress(Pool2);
    *v19 = PhysicalAddress;
  }
LABEL_9:
  if ( !*v5 )
  {
    return (unsigned int)-1056964605;
  }
  return v3;
}
