/*
 * XREFs of HalEnableInterrupt
 * Callers:
 *     KeConnectInterrupt
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpAcquireHighLevelLock
 *     HalpEnableSecondaryInterrupt
 *     HalpInterruptFindLinesForGsiRange
 *     HalpInterruptSetLineState
 *     HalpInterruptSetProblemEx
 *     HalpReleaseHighLevelLock
 */

__int64 __fastcall HalEnableInterrupt(__int64 a1)
{
  unsigned int v1; // edi
  int v3; // ebx
  unsigned int v5; // r14d
  _DWORD *LinesForGsiRange; // rax
  unsigned __int8 v7; // bl
  char v8; // [rsp+38h] [rbp-28h]
  _DWORD v9[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v10; // [rsp+48h] [rbp-18h]
  __int64 v11; // [rsp+50h] [rbp-10h]
  int v12; // [rsp+80h] [rbp+20h] BYREF
  int v13; // [rsp+84h] [rbp+24h]
  unsigned __int64 v14; // [rsp+88h] [rbp+28h] BYREF

  v1 = 0;
  v9[1] = 0;
  if ( *(_DWORD *)a1 != 1 )
  {
    HalpInterruptLastProblem = 19;
    HalpInterruptLastProblemLine = 204;
LABEL_6:
    HalpInterruptLastProblemController = 0LL;
    HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
    HalpInterruptLastProblemStatus = 0;
    return (unsigned int)-1073741811;
  }
  v12 = -1;
  v3 = *(_DWORD *)(a1 + 8);
  v10 = a1 + 32;
  v11 = a1 + 48;
  v9[0] = 1;
  v13 = 1;
  if ( !v3 )
  {
    v5 = *(_DWORD *)(a1 + 64);
    LinesForGsiRange = HalpInterruptFindLinesForGsiRange(v5, v5 + 1);
    if ( LinesForGsiRange )
    {
      LODWORD(v14) = LinesForGsiRange[4];
      HIDWORD(v14) = v5 + LinesForGsiRange[5] - LinesForGsiRange[7];
      v7 = HalpAcquireHighLevelLock(&HalpInterruptLock);
      v1 = HalpInterruptSetLineState(
             &v14,
             *(_DWORD *)(a1 + 12),
             *(_BYTE *)(a1 + 16),
             *(_DWORD *)(a1 + 24),
             *(_DWORD *)(a1 + 20),
             (__int64)v9,
             (__int64)&v12,
             v8);
      HalpReleaseHighLevelLock((volatile signed __int64 *)&HalpInterruptLock, v7);
      return v1;
    }
    if ( (unsigned __int8)guard_dispatch_icall_no_overrides(0LL, v5) )
    {
      return (unsigned int)HalpEnableSecondaryInterrupt((_DWORD *)a1);
    }
    HalpInterruptLastProblem = 18;
    HalpInterruptLastProblemLine = 272;
    goto LABEL_6;
  }
  if ( v3 != 3 )
  {
    HalpInterruptSetProblemEx(0LL, 19, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x139u);
    return (unsigned int)-1073741811;
  }
  return v1;
}
