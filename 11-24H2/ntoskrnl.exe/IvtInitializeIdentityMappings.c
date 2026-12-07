/*
 * XREFs of IvtInitializeIdentityMappings
 * Callers:
 *     IvtInitializeIommu
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalMapIoSpace
 *     IvtInitializeLargePagePte
 *     KeInvalidateRangeAllCachesNoIpi
 *     memset_0
 */

__int64 __fastcall IvtInitializeIdentityMappings(__int64 a1)
{
  int v2; // ebx
  int v3; // ebp
  LARGE_INTEGER v4; // rax
  PVOID v5; // rax
  __int64 i; // r14
  __int64 v7; // r13
  LARGE_INTEGER v8; // rax
  LARGE_INTEGER v9; // rbx
  unsigned __int64 *v10; // rax
  unsigned __int64 *v11; // r12
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax

  v2 = *(_DWORD *)(a1 + 248);
  v3 = (*(_QWORD *)(a1 + 216) & 0x800000000LL) != 0 ? 30 : 21;
  v4.QuadPart = guard_dispatch_icall_no_overrides(-1LL);
  *(LARGE_INTEGER *)(a1 + 328) = v4;
  if ( !v4.QuadPart )
  {
    return 3221225473LL;
  }
  v5 = HalMapIoSpace(v4, 0x1000uLL, MmCached);
  *(_QWORD *)(a1 + 336) = v5;
  memset_0(v5, 0, 0x1000uLL);
  if ( (v2 != 0 ? 48 : 39) - v3 <= 9u )
  {
    IvtInitializeLargePagePte(*(unsigned __int64 **)(a1 + 336), 0LL, v3);
  }
  else
  {
    for ( i = 0LL; (unsigned int)i < 0x200; i = (unsigned int)(i + 1) )
    {
      v7 = *(_QWORD *)(a1 + 336);
      v8.QuadPart = guard_dispatch_icall_no_overrides(-1LL);
      v9 = v8;
      if ( !v8.QuadPart )
      {
        return 3221225473LL;
      }
      v10 = (unsigned __int64 *)HalMapIoSpace(v8, 0x1000uLL, MmCached);
      v11 = v10;
      if ( !v10 )
      {
        return 3221225473LL;
      }
      memset_0(v10, 0, 0x1000uLL);
      IvtInitializeLargePagePte(v11, (unsigned int)i * (1LL << ((unsigned __int8)v3 + 9)), v3);
      v12 = 1LL;
      v13 = 2LL;
      do
      {
        v14 = v12++;
        v15 = *(_QWORD *)(v7 + 8 * i) | v14;
        *(_QWORD *)(v7 + 8 * i) = v15;
        --v13;
      }
      while ( v13 );
      *(_QWORD *)(v7 + 8 * i) = v9.QuadPart ^ (v9.QuadPart ^ v15) & 0xFFF0000000000FFFuLL;
      if ( (*(_BYTE *)(a1 + 224) & 1) == 0 )
      {
        KeInvalidateRangeAllCachesNoIpi((__int64)v11, 0x1000u);
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 224) & 1) == 0 )
  {
    KeInvalidateRangeAllCachesNoIpi(*(_QWORD *)(a1 + 336), 0x1000u);
  }
  return 0LL;
}
