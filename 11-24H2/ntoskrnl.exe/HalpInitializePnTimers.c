/*
 * XREFs of HalpInitializePnTimers
 * Callers:
 *     HalpTimerInitSystem
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerGetInternalData
 *     HalpTimerSetProblemEx
 *     KeBugCheckEx
 */

__int64 HalpInitializePnTimers()
{
  ULONG_PTR *v0; // rdi
  int v1; // r8d
  ULONG_PTR v2; // rbx
  __int64 InternalData; // rax

  v0 = (ULONG_PTR *)HalpRegisteredTimers;
  v1 = 0;
  v2 = 0LL;
  while ( v0 != &HalpRegisteredTimers )
  {
    v2 = (ULONG_PTR)v0;
    v0 = (ULONG_PTR *)*v0;
    if ( (*(_DWORD *)(v2 + 184) & 4) != 0 && (*(_DWORD *)(v2 + 224) & 1) != 0 )
    {
      InternalData = HalpTimerGetInternalData(v2);
      v1 = guard_dispatch_icall_no_overrides(InternalData);
      if ( v1 < 0 )
      {
        HalpTimerSetProblemEx(v2, 15, v1, (__int64)"minkernel\\hals\\lib\\timers\\common\\timer.c", 0x6D2u);
        break;
      }
    }
  }
  HalpTimerLoaderBlock = 0LL;
  HalpTimerRegistrationAllowed = 0;
  if ( v1 < 0 )
  {
    KeBugCheckEx(0x5Cu, 0x110uLL, v2, HalpTimerLastProblem, v1);
  }
  return (unsigned int)v1;
}
