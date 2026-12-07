/*
 * XREFs of CcUninitializePartitionVacbs
 * Callers:
 *     CcDeletePartition
 * Callees:
 *     CcSetVacbInFreeList
 *     KeAcquireQueuedSpinLock
 *     KeBugCheckEx
 *     KeReleaseQueuedSpinLock
 *     MmFreeSystemCacheReserveView
 */

__int64 *__fastcall CcUninitializePartitionVacbs(__int64 a1, __int64 a2)
{
  __int64 **v3; // rsi
  __int64 *result; // rax
  __int64 v5; // r8
  unsigned __int64 *v6; // r14
  __int64 *v7; // rcx
  KIRQL v8; // bl
  int v9; // eax

  v3 = (__int64 **)(a1 + 1232);
  while ( 1 )
  {
    result = *v3;
    if ( *v3 == (__int64 *)v3 )
    {
      break;
    }
    v5 = *result;
    v6 = (unsigned __int64 *)(result - 2);
    if ( *(__int64 **)(*result + 8) != result || (v7 = (__int64 *)result[1], (__int64 *)*v7 != result) )
    {
      __fastfail(3u);
    }
    *v7 = v5;
    *(_QWORD *)(v5 + 8) = v7;
    MmFreeSystemCacheReserveView(*v6, a2, v5);
    *v6 = 0LL;
    v8 = KeAcquireQueuedSpinLock(4uLL);
    CcSetVacbInFreeList(a1, v6, 0);
    KeReleaseQueuedSpinLock(4uLL, v8);
    v9 = *(_DWORD *)(a1 + 1248);
    if ( !v9 )
    {
      KeBugCheckEx(0x34u, 0x78CuLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
    *(_DWORD *)(a1 + 1248) = v9 - 1;
  }
  if ( *(_DWORD *)(a1 + 1248) )
  {
    KeBugCheckEx(0x34u, 0x794uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  return result;
}
