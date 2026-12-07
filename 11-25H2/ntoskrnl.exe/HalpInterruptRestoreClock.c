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
  __int64 v3; // rdx
  __int64 v4; // r8
  ULONG_PTR *v5; // rax
  __int64 v6; // r9
  int v7; // eax
  __int64 InternalData; // rax
  unsigned int v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = 0LL;
  v10 = 0;
  v0 = HalpTimerCriticalClockSourceCount;
  for ( i = 0LL; (unsigned int)i < v0; i = (unsigned int)(i + 1) )
  {
    v11 = HalpTimerCriticalClockSource[i];
    HalpInterruptApplyOverrides((__int64)&v11, 0LL, 0LL);
    Lines = HalpInterruptFindLines((int *)&v11, (__int64)&v10);
    if ( !Lines )
    {
      HalpInterruptSetProblemEx(0LL, 18, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c", 0x805u);
      goto LABEL_9;
    }
    v5 = HalpInterruptLookupController(*((_DWORD *)Lines + 4), v3, v4, Lines);
    if ( !v5 )
    {
      HalpInterruptSetProblemEx(0LL, 17, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c", 0x813u);
LABEL_9:
      v7 = -1073741810;
LABEL_10:
      KeBugCheckEx(0x5Cu, 0x200uLL, HalpInterruptLastProblem, 2uLL, v7);
    }
    v7 = HalpInterruptSetLineStateInternal((__int64)v5, (__int64)&v11, *(_QWORD *)(v6 + 40) + 56LL * v10);
    if ( v7 < 0 )
    {
      goto LABEL_10;
    }
  }
  InternalData = HalpTimerGetInternalData(HalpClockTimer);
  return guard_dispatch_icall_no_overrides(InternalData);
}
