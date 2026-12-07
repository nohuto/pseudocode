/*
 * XREFs of HalpUnmaskInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcquireHighLevelLock
 *     HalpHandleMaskUnmaskSecondaryInterrupt
 *     HalpInterruptFindLinesForGsiRange
 *     HalpInterruptLookupController
 *     HalpInterruptSetLineStateInternal
 *     HalpInterruptSetProblemEx
 *     HalpIsInterruptTypeSecondary
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 */

__int64 __fastcall HalpUnmaskInterrupt(unsigned int a1, unsigned int a2)
{
  _DWORD *LinesForGsiRange; // rax
  _DWORD *v5; // rdi
  ULONG_PTR *v6; // r14
  unsigned int v7; // ebx
  unsigned __int64 v9; // rsi
  __int64 v10; // r8
  unsigned int v11; // r9d
  char IsInterruptTypeSecondary; // al
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  v13 = 0LL;
  LinesForGsiRange = HalpInterruptFindLinesForGsiRange(a1, a1 + 1);
  v5 = LinesForGsiRange;
  if ( !LinesForGsiRange )
  {
    if ( (bool (__fastcall *)(int, unsigned int))off_140E009E0[0] == HalpIsInterruptTypeSecondary )
    {
      IsInterruptTypeSecondary = HalpIsInterruptTypeSecondary(0, a1);
    }
    else
    {
      IsInterruptTypeSecondary = guard_dispatch_icall_no_overrides(0LL, a1);
    }
    if ( IsInterruptTypeSecondary )
    {
      return (unsigned int)HalpHandleMaskUnmaskSecondaryInterrupt(a1, a2, 0);
    }
    HalpInterruptSetProblemEx(0LL, 19, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x71Cu);
    return (unsigned int)-1073741811;
  }
  LODWORD(v13) = LinesForGsiRange[4];
  HIDWORD(v13) = a1 + LinesForGsiRange[5] - LinesForGsiRange[7];
  v6 = HalpInterruptLookupController(v13);
  if ( !v6 )
  {
    HalpInterruptLastProblemController = 0LL;
    HalpInterruptLastProblemStatus = 0;
    HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
    HalpInterruptLastProblem = 17;
    HalpInterruptLastProblemLine = 1840;
    return (unsigned int)-1073741811;
  }
  v9 = HalpAcquireHighLevelLock(&HalpInterruptLock);
  v10 = *((_QWORD *)v5 + 5) + 56LL * (a1 - v5[7]);
  v11 = *(_DWORD *)(v10 + 12) & 0xFFFFFFDF;
  if ( (a2 & 2) == 0 )
  {
    v11 = *(_DWORD *)(v10 + 12) | 0x10;
  }
  *(_DWORD *)(v10 + 12) = v11;
  v7 = HalpInterruptSetLineStateInternal((__int64)v6, (__int64)&v13, v10);
  KxReleaseSpinLock((volatile signed __int64 *)&HalpInterruptLock);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
  }
  __writecr8(v9);
  return v7;
}
