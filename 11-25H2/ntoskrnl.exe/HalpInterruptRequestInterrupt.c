/*
 * XREFs of HalpInterruptRequestInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcquireHighLevelLock
 *     HalpInterruptFindLinesForGsiRange
 *     HalpInterruptLookupController
 *     HalpInterruptRequestSecondaryInterrupt
 *     HalpInterruptSetProblemEx
 *     HalpReleaseHighLevelLock
 */

__int64 __fastcall HalpInterruptRequestInterrupt(unsigned int a1)
{
  _DWORD *LinesForGsiRange; // rax
  unsigned int v3; // ecx
  _DWORD *v4; // rdi
  unsigned int v5; // ebx
  ULONG_PTR *v6; // rsi
  unsigned __int8 v7; // bp
  __int64 v8; // r9
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0LL;
  LinesForGsiRange = HalpInterruptFindLinesForGsiRange(a1, a1 + 1);
  v4 = LinesForGsiRange;
  if ( !LinesForGsiRange )
  {
    if ( (unsigned __int8)guard_dispatch_icall_no_overrides(0LL, v3) )
    {
      return (unsigned int)HalpInterruptRequestSecondaryInterrupt(a1);
    }
    HalpInterruptSetProblemEx(0LL, 18, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c", 0x10A0u);
    return (unsigned int)-1073741811;
  }
  LODWORD(v10) = LinesForGsiRange[4];
  HIDWORD(v10) = a1 + LinesForGsiRange[5] - LinesForGsiRange[7];
  v6 = HalpInterruptLookupController(v10);
  if ( !v6 )
  {
    HalpInterruptSetProblemEx(0LL, 17, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intrupt.c", 0x10B0u);
    return (unsigned int)-1073741811;
  }
  v7 = HalpAcquireHighLevelLock(&HalpInterruptLock);
  v8 = *((_QWORD *)v4 + 5) + 56LL * (a1 - v4[7]);
  if ( (*(_DWORD *)(v8 + 12) & 0x10) != 0 )
  {
    v5 = guard_dispatch_icall_no_overrides(v6[2], &v10, v8 + 24, *(unsigned int *)(v8 + 48), v8 + 16);
  }
  else
  {
    v5 = -1073741811;
  }
  HalpReleaseHighLevelLock((volatile signed __int64 *)&HalpInterruptLock, v7);
  return v5;
}
