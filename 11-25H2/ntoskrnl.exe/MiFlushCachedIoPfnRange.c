/*
 * XREFs of MiFlushCachedIoPfnRange
 * Callers:
 *     MiFlushStaleCacheMap
 *     MiIoPfnTreeExclusionCompatible
 *     MiReferenceIoPages
 * Callees:
 *     __security_check_cookie
 *     KeInvalidateAllCaches
 *     memset_0
 */

__int64 __fastcall MiFlushCachedIoPfnRange(__int64 a1, int a2)
{
  _BYTE v3[208]; // [rsp+20h] [rbp-E8h] BYREF

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 44) = 0;
  *(_DWORD *)(a1 + 40) = a2 << 12;
  *(_WORD *)(a1 + 10) = 2;
  *(_WORD *)(a1 + 8) = 8 * (a2 + 6);
  ++dword_140E374B8;
  memset_0(v3, 0, 0xC8uLL);
  ++dword_140E2DDD4;
  KeInvalidateAllCaches();
  return 1LL;
}
