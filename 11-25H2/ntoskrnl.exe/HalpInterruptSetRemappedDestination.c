/*
 * XREFs of HalpInterruptSetRemappedDestination
 * Callers:
 *     HalpInterruptSetDestination
 * Callees:
 *     HalpInterruptDestinationToTarget
 *     HalpInterruptGetRemappedLineState
 *     HalpIommuUpdateRemappingTableEntry
 */

__int64 __fastcall HalpInterruptSetRemappedDestination(unsigned int *a1, _DWORD *a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  __int64 v8; // rax
  _DWORD v9[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v10; // [rsp+28h] [rbp-48h]
  _DWORD *v11; // [rsp+30h] [rbp-40h]
  _OWORD v12[3]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+68h] [rbp-8h]
  __int64 v14; // [rsp+98h] [rbp+28h] BYREF

  v3 = 0;
  v14 = 0LL;
  v13 = 0LL;
  memset(v12, 0, sizeof(v12));
  v9[1] = 0;
  LODWORD(v11) = 0;
  if ( (int)HalpInterruptGetRemappedLineState(a1, a2, &v14, (__int64)v12) < 0 )
  {
    HalpInterruptLastProblemController = 0LL;
    HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
    HalpInterruptLastProblem = 18;
    HalpInterruptLastProblemStatus = 0;
    HalpInterruptLastProblemLine = 844;
    return (unsigned int)-1073741275;
  }
  v10 = a3;
  v9[0] = 1;
  v11 = a2 + 10;
  if ( (int)HalpInterruptDestinationToTarget(v6, (__int64)v9, (_DWORD *)&v12[1] + 2) < 0 )
  {
    v8 = v14;
    HalpInterruptLastProblemController = v14;
    HalpInterruptLastProblem = 22;
    HalpInterruptLastProblemStatus = 0;
    HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
    HalpInterruptLastProblemLine = 866;
    if ( v14 )
    {
      *(_QWORD *)(v14 + 316) = 22LL;
      *(_QWORD *)(v8 + 328) = "minkernel\\hals\\lib\\interrupts\\common\\connect.c";
      *(_DWORD *)(v8 + 336) = 866;
    }
    return (unsigned int)-1073741275;
  }
  if ( a2[1] != 209 && (unsigned int)(DWORD2(v12[1]) - 5) <= 1 )
  {
    HIDWORD(v12[0]) |= 2u;
  }
  HalpIommuUpdateRemappingTableEntry(*a2 == 3, a2[10] & 0x3FFFFFFF, (__int64)v12);
  return v3;
}
