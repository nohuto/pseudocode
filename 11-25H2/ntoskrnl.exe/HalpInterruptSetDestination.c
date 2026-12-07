/*
 * XREFs of HalpInterruptSetDestination
 * Callers:
 *     ExtEnvSetVpptTarget
 * Callees:
 *     HalpAcquireHighLevelLock
 *     HalpInterruptFindLinesForGsiRange
 *     HalpInterruptModel
 *     HalpInterruptSetDestinationInternal
 *     HalpInterruptSetProblemEx
 *     HalpInterruptSetRemappedDestination
 *     HalpInterruptSetRemappedDestinationHv
 *     HalpReleaseHighLevelLock
 */

__int64 __fastcall HalpInterruptSetDestination(int *a1, __int64 a2, unsigned int *a3)
{
  unsigned int *v3; // r9
  __int64 v4; // r8
  unsigned int v8; // edi
  unsigned int v10; // edi
  _DWORD *LinesForGsiRange; // rax
  int v12; // ecx
  int v13; // eax
  unsigned __int8 v14; // bl
  int v15; // r8d
  _DWORD v16[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v17; // [rsp+38h] [rbp-18h]
  int *v18; // [rsp+40h] [rbp-10h]
  int v19; // [rsp+70h] [rbp+20h] BYREF
  int v20; // [rsp+74h] [rbp+24h]
  __int64 v21; // [rsp+88h] [rbp+38h] BYREF

  v3 = a3;
  v4 = (unsigned int)*a1;
  v16[1] = 0;
  if ( ((_DWORD)v4 == 3 || !(_DWORD)v4) && qword_140FC2048 )
  {
    return (unsigned int)HalpInterruptSetRemappedDestinationHv(v3, a1, a2);
  }
  else
  {
    if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x100) == 0
      || (unsigned int)HalpInterruptModel(a1, a2, v4, v3) != 1 && !v15 )
    {
      if ( v3 )
      {
        v10 = *v3;
        LinesForGsiRange = HalpInterruptFindLinesForGsiRange(v10, v10 + 1);
        if ( LinesForGsiRange )
        {
          v12 = LinesForGsiRange[4];
          v19 = -1;
          LODWORD(v21) = v12;
          v13 = LinesForGsiRange[5] - LinesForGsiRange[7];
          v16[0] = 1;
          v17 = a2;
          HIDWORD(v21) = v10 + v13;
          v20 = 1;
          v18 = a1 + 10;
          v14 = HalpAcquireHighLevelLock(&HalpInterruptLock);
          v8 = HalpInterruptSetDestinationInternal(&v21, (__int64)v16, (__int64)&v19);
          HalpReleaseHighLevelLock((volatile signed __int64 *)&HalpInterruptLock, v14);
          return v8;
        }
        HalpInterruptSetProblemEx(0LL, 18, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x22Fu);
      }
      return (unsigned int)-1073741811;
    }
    return (unsigned int)HalpInterruptSetRemappedDestination(v3, a1, a2);
  }
}
