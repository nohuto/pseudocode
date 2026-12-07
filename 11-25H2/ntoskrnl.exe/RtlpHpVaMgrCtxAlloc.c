/*
 * XREFs of RtlpHpVaMgrCtxAlloc
 * Callers:
 *     RtlpHpAllocVA
 *     RtlpHpLargeAlloc
 *     RtlpHpSegMgrReserve
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrCtxAllocatorFind
 */

unsigned __int64 __fastcall RtlpHpVaMgrCtxAlloc(
        __int64 a1,
        unsigned __int64 *a2,
        unsigned __int64 a3,
        unsigned int *a4)
{
  __int64 v4; // rax
  ULONG_PTR v9; // rsi
  LONG *v11; // rdi
  KIRQL v12; // bl

  v4 = *a4;
  if ( (_DWORD)v4 == -1 )
  {
    v11 = (LONG *)(a1 + 2144);
    v12 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + 2144));
    v9 = RtlpHpVaMgrCtxAllocatorFind(a1, (__int64)a4, 0, 0LL);
    ExReleaseSpinLockShared(v11, v12);
  }
  else
  {
    v9 = a1 + 48 * (v4 + 45);
  }
  return RtlpHpVaMgrAlloc(v9, a2, a3);
}
