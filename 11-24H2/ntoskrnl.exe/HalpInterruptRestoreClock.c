/*
 * XREFs of HalpInterruptRestoreClock
 * Callers:
 *     HalpPostSleepMP
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpInterruptApplyOverrides
 *     HalpInterruptFindLines
 *     HalpInterruptLookupController
 *     HalpInterruptSetLineStateInternal
 *     HalpInterruptSetProblemEx
 *     HalpTimerGetInternalData
 *     KeBugCheckEx
 */

__int64 HalpInterruptRestoreClock()
{
  unsigned int v0; // edi
  __int64 i; // rbx
  ULONG_PTR *Lines; // rax
  ULONG_PTR *v3; // rax
  __int64 v4; // r9
  int v5; // eax
  __int64 InternalData; // rax
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0LL;
  v8 = 0;
  v0 = HalpTimerCriticalClockSourceCount;
  for ( i = 0LL; (unsigned int)i < v0; i = (unsigned int)(i + 1) )
  {
    v9 = HalpTimerCriticalClockSource[i];
    HalpInterruptApplyOverrides((__int64)&v9, 0LL, 0LL);
    Lines = HalpInterruptFindLines((int *)&v9, (__int64)&v8);
    if ( !Lines )
    {
      HalpInterruptSetProblemEx(0LL, 18, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c", 0x805u);
      goto LABEL_9;
    }
    v3 = HalpInterruptLookupController(*((_DWORD *)Lines + 4));
    if ( !v3 )
    {
      HalpInterruptSetProblemEx(0LL, 17, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c", 0x813u);
LABEL_9:
      v5 = -1073741810;
LABEL_10:
      KeBugCheckEx(0x5Cu, 0x200uLL, HalpInterruptLastProblem, 2uLL, v5);
    }
    v5 = HalpInterruptSetLineStateInternal((__int64)v3, (__int64)&v9, *(_QWORD *)(v4 + 40) + 56LL * v8);
    if ( v5 < 0 )
    {
      goto LABEL_10;
    }
  }
  InternalData = HalpTimerGetInternalData(HalpClockTimer);
  return guard_dispatch_icall_no_overrides(InternalData);
}
