/*
 * XREFs of HalpInterruptFindControllerAndLineState
 * Callers:
 *     HalpInterruptGetRemappedLineState
 *     HalpInterruptSetRemappedDestinationHv
 * Callees:
 *     HalpInterruptFindLinesForGsiRange
 *     HalpInterruptLookupController
 *     HalpInterruptSetProblemEx
 */

__int64 __fastcall HalpInterruptFindControllerAndLineState(unsigned int a1, __int64 *a2, __int64 *a3)
{
  int *LinesForGsiRange; // rax
  __int64 v6; // rdx
  int v7; // ecx
  __int64 v8; // r10
  ULONG_PTR *v9; // rax
  int v10; // r8d
  __int64 v11; // r11
  ULONG_PTR *v12; // rcx
  ULONG_PTR *v13; // rax
  ULONG_PTR *v14; // rdx
  int v15; // r9d
  unsigned int v16; // r8d
  unsigned int v17; // ecx

  LinesForGsiRange = HalpInterruptFindLinesForGsiRange(a1, a1 + 1);
  v8 = 0LL;
  if ( LinesForGsiRange )
  {
    v9 = HalpInterruptLookupController(
           LinesForGsiRange[4],
           v6,
           (unsigned int)(v7 + LinesForGsiRange[5] - LinesForGsiRange[7]));
    v11 = (__int64)v9;
    if ( v9 )
    {
      v12 = v9 + 33;
      v13 = (ULONG_PTR *)v9[33];
      while ( v13 != v12 )
      {
        v14 = v13;
        v13 = (ULONG_PTR *)*v13;
        v15 = *((_DWORD *)v14 + 5);
        if ( v15 <= v10 && *((_DWORD *)v14 + 6) > v10 )
        {
          v16 = v10 - v15;
          if ( v14 )
          {
            *a2 = v11;
            v17 = v8;
            v8 = v14[5] + 56LL * v16;
            goto LABEL_9;
          }
          break;
        }
      }
      HalpInterruptSetProblemEx(v11, 18, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x291u);
    }
    else
    {
      HalpInterruptLastProblemController = v8;
      HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
      HalpInterruptLastProblem = 17;
      HalpInterruptLastProblemStatus = v8;
      HalpInterruptLastProblemLine = 641;
    }
    v17 = -1073741275;
  }
  else
  {
    HalpInterruptLastProblemController = 0LL;
    HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
    v17 = -1073741811;
    HalpInterruptLastProblem = 18;
    HalpInterruptLastProblemStatus = 0;
    HalpInterruptLastProblemLine = 628;
  }
  *a2 = v8;
LABEL_9:
  *a3 = v8;
  return v17;
}
