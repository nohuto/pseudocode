/*
 * XREFs of ?Allocate@?$CSectionBitmapAllocator@$0DKAAA@$0DKA@@NSInstrumentation@@QEAAPEAXXZ
 * Callers:
 *     ?Allocate@?$CTypeIsolation@$0DKAAA@$0DKA@@NSInstrumentation@@IEAAPEAXXZ
 * Callees:
 *     ?CommitSlot@?$CSectionBitmapAllocator@$0DKAAA@$0DKA@@NSInstrumentation@@AEAA_NI@Z
 *     ?W32AcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?W32ReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 */

__int64 __fastcall NSInstrumentation::CSectionBitmapAllocator<237568,928>::Allocate(__int64 a1)
{
  PULONG_PTR v1; // rbx
  RTL_BITMAP *v3; // rdi
  ULONG ClearBits; // eax
  ULONG v5; // ebp
  __int64 v6; // rdi

  v1 = *(PULONG_PTR *)a1;
  W32AcquirePushLockExclusive(*(PULONG_PTR *)a1);
  v3 = (RTL_BITMAP *)(*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(a1 + 24));
  ClearBits = RtlFindClearBits(v3, 1u, *(_DWORD *)(a1 + 32) < 0xE8u ? *(_DWORD *)(a1 + 32) : 0);
  v5 = ClearBits;
  if ( ClearBits == -1 || !NSInstrumentation::CSectionBitmapAllocator<237568,928>::CommitSlot(a1, ClearBits) )
  {
    W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v1);
    return 0LL;
  }
  else
  {
    RtlTestBit(v3, v5);
    RtlSetBit(v3, v5);
    if ( ++*(_DWORD *)(a1 + 32) >= 0xE8u )
    {
      *(_DWORD *)(a1 + 32) = 0;
    }
    v6 = (*(_QWORD *)(a1 + 16) ^ *(_QWORD *)(a1 + 8)) + (v5 >> 2 << 12);
    W32ReleasePushLockExclusive((struct W32_PUSH_LOCK *)v1);
    return v6 + 928 * (v5 & 3);
  }
}
