/*
 * XREFs of HalpTscReserveResources
 * Callers:
 *     HalpTimerInitSystem
 * Callees:
 *     __security_check_cookie
 *     HalpGetCpuInfo
 *     HalpMmAllocCtxAlloc
 *     HalpQueryMaximumRegisteredProcessorCount
 *     KeBugCheckEx
 *     memset_0
 */

char __fastcall HalpTscReserveResources(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool v4; // di
  __int64 v6; // rsi
  __int64 v7; // rcx
  ULONG_PTR v8; // rbx
  void *v9; // rax
  __int64 v10; // rbp
  unsigned __int8 v20[24]; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  HalpTscFallbackLock = 0LL;
  LODWORD(_RAX) = HalpQueryMaximumRegisteredProcessorCount(a1, a2, a3, a4);
  v6 = (unsigned int)_RAX;
  if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
  {
    v7 = (4 * (_DWORD)_RAX + ((4 * (_DWORD)_RAX + 8 * (_DWORD)_RAX + 7) & 0xFFFFFFF8) + 7) & 0xFFFFFFF8;
    v8 = ((((_DWORD)v7 + 4 * (_DWORD)_RAX + 7) & 0xFFFFFFF8) + ((_DWORD)_RAX << 7) + 135) & 0xFFFFFFF8;
    v9 = (void *)HalpMmAllocCtxAlloc(v7, v8);
    v10 = (__int64)v9;
    if ( !v9 )
    {
      KeBugCheckEx(0xACu, v8, 0xAB00uLL, (ULONG_PTR)"minkernel\\hals\\lib\\timers\\pc\\tscsync.c", 0x165uLL);
    }
    memset_0(v9, 0, v8);
    HalpTscDeltas = v10;
    HalpTscMaximumCounterSyncSpread = 1024;
    v20[0] = 0;
    HalpTscNopCycles = (v10 + 8 * v6 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    HalpTscWaves = (HalpTscNopCycles + 4 * v6 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    HalpTscSkewOffset = (HalpTscWaves + 4 * v6 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    TscRequest = (((HalpTscSkewOffset + 4 * v6 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 120) & 0xFFFFFFFFFFFFFF80uLL;
    LOBYTE(_RAX) = HalpGetCpuInfo(0LL, 0LL, 0LL, v20);
    if ( (_BYTE)_RAX )
    {
      if ( v20[0] == 2 )
      {
        _RAX = 0LL;
        __asm { cpuid }
        if ( (unsigned int)_RAX >= 7 )
        {
          _RAX = 7LL;
          __asm { cpuid }
          v4 = (_RBX & 2) != 0;
        }
      }
    }
    HalpTscAdjustAvailable = v4;
  }
  return _RAX;
}
