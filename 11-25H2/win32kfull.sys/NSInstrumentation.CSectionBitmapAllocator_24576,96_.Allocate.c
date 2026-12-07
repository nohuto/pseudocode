/*
 * XREFs of ?Allocate@?$CSectionBitmapAllocator@$0GAAA@$0GA@@NSInstrumentation@@QEAAPEAXXZ
 * Callers:
 *     ?Allocate@?$CTypeIsolation@$0GAAA@$0GA@@NSInstrumentation@@IEAAPEAXXZ
 * Callees:
 *     ?W32AcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?W32ReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     memset_0
 */

__int64 __fastcall NSInstrumentation::CSectionBitmapAllocator<24576,96>::Allocate(__int64 a1)
{
  PULONG_PTR v1; // rbx
  RTL_BITMAP *v3; // r14
  ULONG ClearBits; // esi
  unsigned int v5; // eax
  unsigned int v6; // ebp
  _QWORD *v7; // r13
  __int64 v8; // r12
  void *v9; // r15
  __int64 v10; // rdi

  v1 = *(PULONG_PTR *)a1;
  W32AcquirePushLockExclusive(*(PULONG_PTR *)a1);
  v3 = (RTL_BITMAP *)(*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(a1 + 24));
  ClearBits = RtlFindClearBits(v3, 1u, *(_DWORD *)(a1 + 32) < 0xFCu ? *(_DWORD *)(a1 + 32) : 0);
  if ( ClearBits == -1 )
  {
    goto LABEL_10;
  }
  v5 = *(_DWORD *)(a1 + 36);
  v6 = ClearBits / 0x2A;
  if ( v5 >= 6 || v6 < v5 )
  {
    v7 = (_QWORD *)(a1 + 8);
    LODWORD(v8) = v6 << 12;
    goto LABEL_7;
  }
  v7 = (_QWORD *)(a1 + 8);
  v8 = v6 << 12;
  v9 = (void *)(v8 + (*(_QWORD *)(a1 + 8) ^ *(_QWORD *)(a1 + 16)));
  if ( (int)MmCommitSessionMappedView((__int64)v9) < 0 )
  {
LABEL_10:
    W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v1);
    return 0LL;
  }
  memset_0(v9, 0, 0x1000uLL);
  ++*(_DWORD *)(a1 + 36);
LABEL_7:
  RtlTestBit(v3, ClearBits);
  RtlSetBit(v3, ClearBits);
  if ( ++*(_DWORD *)(a1 + 32) >= 0xFCu )
  {
    *(_DWORD *)(a1 + 32) = 0;
  }
  v10 = (unsigned int)v8 + (*v7 ^ *(_QWORD *)(a1 + 16));
  W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v1);
  return v10 + 96 * (ClearBits % 0x2A);
}
