/*
 * XREFs of HalpInterruptSetRemappedLineStateInternal
 * Callers:
 *     HalpInterruptEnableNmi
 *     HalpInterruptRemap
 *     HalpTimerInitializeHypervisorTimer
 * Callees:
 *     HalpInterruptFindLines
 *     HalpInterruptGetPriority
 *     HalpInterruptSetProblemEx
 */

__int64 __fastcall HalpInterruptSetRemappedLineStateInternal(__int64 a1, int *a2, __int64 a3)
{
  unsigned int v4; // ebx
  ULONG_PTR *Lines; // rax
  ULONG_PTR v7; // rcx
  __int64 v8; // r9
  int Priority; // eax
  __int64 v10; // r11
  __int64 v11; // r9
  __int64 v12; // r10
  unsigned int v14; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  v14 = 0;
  Lines = HalpInterruptFindLines(a2, (__int64)&v14);
  if ( Lines )
  {
    v7 = Lines[5];
    v8 = 56LL * v14;
    *(_OWORD *)(v7 + v8) = *(_OWORD *)a3;
    *(_OWORD *)(v7 + v8 + 16) = *(_OWORD *)(a3 + 16);
    *(_OWORD *)(v7 + v8 + 32) = *(_OWORD *)(a3 + 32);
    *(_QWORD *)(v7 + v8 + 48) = *(_QWORD *)(a3 + 48);
    Priority = HalpInterruptGetPriority(a1, *(_DWORD *)(a3 + 48));
    *(_DWORD *)(*(_QWORD *)(v10 + 40) + v11 + 52) = Priority;
    *(_BYTE *)(*(_QWORD *)(v10 + 48) + 16 * v12 + 12) = 1;
  }
  else
  {
    HalpInterruptSetProblemEx(a1, 18, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0xCFBu);
    return (unsigned int)-1073741811;
  }
  return v4;
}
