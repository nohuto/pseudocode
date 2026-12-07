/*
 * XREFs of KiIpiGenericCallTarget
 * Callers:
 *     KiIpiProcessRequests
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall KiIpiGenericCallTarget(__int64 a1, __int64 a2, __int64 a3, volatile signed __int32 *a4)
{
  unsigned int v4; // ebx
  LARGE_INTEGER v7; // rax
  signed __int32 v9[8]; // [rsp+0h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp-18h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  v4 = 0;
  _InterlockedDecrement(a4);
  while ( *a4 )
  {
    if ( !KiBarrierWait && (HvlEnlightenments & 0x20) == 0 )
    {
      v7 = KeQueryPerformanceCounter(&PerformanceFrequency);
      _InterlockedOr(v9, 0);
      if ( v7.QuadPart > SharedUserData.BaselineInterruptTimeQpc + 300 * PerformanceFrequency.QuadPart )
      {
        _InterlockedOr(v9, 0);
        if ( *a4 )
        {
          KeBugCheckEx(0x1DBu, PerformanceFrequency.QuadPart, v7.QuadPart, SharedUserData.BaselineInterruptTimeQpc, 0LL);
        }
      }
    }
    if ( (++v4 & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      HvlNotifyLongSpinWait(v4);
    }
    else
    {
      _mm_pause();
    }
  }
  return guard_dispatch_icall_no_overrides(a3);
}
