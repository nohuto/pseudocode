/*
 * XREFs of ?Allocate@?$CSectionBitmapAllocator@$0BEAAA@$0BEA@@NSInstrumentation@@QEAAPEAXXZ
 * Callers:
 *     ?Allocate@?$CTypeIsolation@$0BEAAA@$0BEA@@NSInstrumentation@@IEAAPEAXXZ
 * Callees:
 *     ?GreEnterCriticalRegionAndAcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?W32ReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     memset
 */

__int64 __fastcall NSInstrumentation::CSectionBitmapAllocator<81920,320>::Allocate(__int64 a1)
{
  PULONG_PTR v1; // rbx
  RTL_BITMAP *v3; // rbp
  ULONG ClearBits; // esi
  unsigned int v5; // eax
  unsigned int v6; // r14d
  _QWORD *v7; // r13
  __int64 v8; // r12
  __int64 v9; // rdi
  void *v11; // r15

  v1 = *(PULONG_PTR *)a1;
  GreEnterCriticalRegionAndAcquirePushLockExclusive(*(PULONG_PTR *)a1);
  v3 = (RTL_BITMAP *)(*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(a1 + 24));
  ClearBits = RtlFindClearBits(v3, 1u, *(_DWORD *)(a1 + 32) < 0xF0u ? *(_DWORD *)(a1 + 32) : 0);
  if ( ClearBits == -1 )
  {
    goto LABEL_10;
  }
  v5 = *(_DWORD *)(a1 + 36);
  v6 = ClearBits / 0xC;
  if ( ClearBits / 0xC >= v5 && v5 < 0x14 )
  {
    v7 = (_QWORD *)(a1 + 8);
    v8 = v6 << 12;
    v11 = (void *)(v8 + (*(_QWORD *)(a1 + 8) ^ *(_QWORD *)(a1 + 16)));
    if ( (int)MmCommitSessionMappedView((__int64)v11, 4096LL) >= 0 )
    {
      memset(v11, 0, 0x1000uLL);
      ++*(_DWORD *)(a1 + 36);
      goto LABEL_4;
    }
LABEL_10:
    W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v1);
    return 0LL;
  }
  v7 = (_QWORD *)(a1 + 8);
  LODWORD(v8) = v6 << 12;
LABEL_4:
  RtlTestBit(v3, ClearBits);
  RtlSetBit(v3, ClearBits);
  if ( ++*(_DWORD *)(a1 + 32) >= 0xF0u )
  {
    *(_DWORD *)(a1 + 32) = 0;
  }
  v9 = (unsigned int)v8 + (*v7 ^ *(_QWORD *)(a1 + 16));
  W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v1);
  return v9 + 320 * (ClearBits % 0xC);
}
