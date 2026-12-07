/*
 * XREFs of MiDefragmentSlabAllocator
 * Callers:
 *     MiDefragmentAllSlabsHelper
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiDefragmentSlabWorker
 *     MiInitializeSlabDefragmentContext
 */

__int64 __fastcall MiDefragmentSlabAllocator(__int64 a1, __int64 a2)
{
  _QWORD v5[78]; // [rsp+20h] [rbp-288h] BYREF

  memset_0(v5, 0, 0x268uLL);
  if ( !*(_QWORD *)a2 )
  {
    return 1075380276LL;
  }
  MiInitializeSlabDefragmentContext(v5, a1, a2, *(_DWORD *)(a2 + 128));
  return MiDefragmentSlabWorker(v5);
}
