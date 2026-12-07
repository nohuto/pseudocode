/*
 * XREFs of HalpInterruptSetLineState
 * Callers:
 *     HalEnableInterrupt
 *     HalpInterruptEnableNmi
 *     HalpInterruptEnablePerformanceEvents
 *     HalpTimerConfigureInterrupt
 *     HalpTimerEnableHypervisorTimer
 * Callees:
 *     HalpAcquireHighLevelLock
 *     HalpInterruptDestinationToTarget
 *     HalpInterruptFindBestRouting
 *     HalpInterruptFindLinesForGsiRange
 *     HalpInterruptGetPriority
 *     HalpInterruptLookupController
 *     HalpInterruptSetLineStateInternal
 *     HalpInterruptSetProblemEx
 *     HalpReleaseHighLevelLock
 *     KeBugCheckEx
 */

__int64 __fastcall HalpInterruptSetLineState(
        unsigned __int64 *a1,
        int a2,
        char a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        char a8)
{
  int v8; // r14d
  char v9; // r15
  char v10; // bl
  unsigned __int8 v11; // al
  __int64 *v12; // r8
  __int64 *v13; // rdx
  int v14; // edi
  signed int v15; // ebx
  unsigned int v16; // esi
  _DWORD *LinesForGsiRange; // rax
  ULONG_PTR *i; // rax
  int v19; // ecx
  __int64 v20; // rsi
  ULONG_PTR *v21; // rax
  ULONG_PTR *v22; // rcx
  ULONG_PTR *v23; // rax
  ULONG_PTR *v24; // rdi
  signed int v25; // edx
  unsigned int v26; // ebx
  __int64 v27; // rcx
  __int64 v28; // r12
  __int128 v29; // xmm10
  __int64 v30; // r13
  ULONG_PTR v31; // rbx
  bool v32; // zf
  __int64 v33; // xmm0_8
  __int128 v34; // xmm6
  __int128 v35; // xmm7
  __int128 v36; // xmm8
  __int64 v37; // xmm9_8
  _DWORD *v38; // r15
  int BestRouting; // r8d
  int v41; // r8d
  int v42; // r9d
  int Priority; // eax
  char v44; // cl
  unsigned __int8 v45; // r9
  unsigned __int64 v46; // rax
  ULONG_PTR v47; // rax
  ULONG_PTR BugCheckParameter4; // r10
  signed __int32 v49[8]; // [rsp+8h] [rbp-C1h] BYREF
  __int128 v50; // [rsp+38h] [rbp-91h]
  __int128 v51; // [rsp+48h] [rbp-81h]
  __int128 v52; // [rsp+58h] [rbp-71h]
  __int64 v53; // [rsp+68h] [rbp-61h]
  unsigned __int64 v54; // [rsp+118h] [rbp+4Fh] BYREF
  int v55; // [rsp+120h] [rbp+57h]
  char v56; // [rsp+128h] [rbp+5Fh]
  int v57; // [rsp+130h] [rbp+67h]

  v57 = a4;
  v56 = a3;
  v55 = a2;
  v8 = a5;
  if ( a5 == 3 )
  {
    v9 = 1;
    v8 = 2;
  }
  else if ( a5 == 4 )
  {
    v9 = 1;
    v8 = 1;
  }
  else
  {
    v9 = 0;
  }
  v10 = 0;
  v54 = *a1;
  a8 = v9;
  v11 = HalpAcquireHighLevelLock(&HalpInterruptOverridesLock);
  v12 = (__int64 *)HalpInterruptOverrides;
  while ( v12 != &HalpInterruptOverrides )
  {
    v13 = v12;
    v12 = (__int64 *)*v12;
    if ( v13[2] == v54 )
    {
      v10 = 1;
      v54 = v13[3];
      v8 = *((_DWORD *)v13 + 9);
      v57 = *((_DWORD *)v13 + 8);
      break;
    }
  }
  HalpReleaseHighLevelLock((volatile signed __int64 *)&HalpInterruptOverridesLock, v11);
  if ( v10 || *(_DWORD *)(HalpInterruptController + 240) != 2 )
  {
    goto LABEL_47;
  }
  v14 = v54;
  v15 = HIDWORD(v54);
  if ( (unsigned int)(v54 - 45056) <= 1 )
  {
    v16 = HIDWORD(v54);
    if ( (_DWORD)v54 == 45057 )
    {
      v16 = HIDWORD(v54) + 8;
    }
    LinesForGsiRange = HalpInterruptFindLinesForGsiRange(v16, v16 + 1);
    if ( LinesForGsiRange )
    {
      v15 = v16 + LinesForGsiRange[5] - LinesForGsiRange[7];
      v14 = LinesForGsiRange[4];
      v54 = __PAIR64__(v15, v14);
    }
  }
  for ( i = HalpInterruptLookupController(v14); ; i = HalpInterruptLookupController(v54) )
  {
    v20 = (__int64)i;
    if ( !i )
    {
      break;
    }
    if ( (i[31] & 2) != 0 )
    {
      KeBugCheckEx(0x5Cu, 0x200uLL, HalpInterruptLastProblem, (ULONG_PTR)i, 0x7931847uLL);
    }
    v21 = HalpInterruptLookupController(v19);
    if ( !v21 )
    {
LABEL_39:
      HalpInterruptSetProblemEx(v20, 18, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x8C0u);
      return (unsigned int)-1073741275;
    }
    v22 = v21 + 33;
    v23 = (ULONG_PTR *)v21[33];
    do
    {
      if ( v23 == v22 )
      {
        goto LABEL_39;
      }
      v24 = v23;
      v23 = (ULONG_PTR *)*v23;
      v25 = *((_DWORD *)v24 + 5);
    }
    while ( v25 > v15 || *((_DWORD *)v24 + 6) <= v15 );
    v26 = v15 - v25;
    if ( !v24 )
    {
      goto LABEL_39;
    }
    v27 = v24[6];
    v28 = 2LL * v26;
    if ( *(_BYTE *)(v27 + 16LL * v26) )
    {
      HalpInterruptSetProblemEx(v20, 19, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x8CDu);
      return (unsigned int)-1073741811;
    }
    v29 = *(_OWORD *)(v27 + 16LL * v26);
    v30 = 56LL * v26;
    v31 = v30 + v24[5];
    v32 = *(_BYTE *)(v27 + 8 * v28 + 12) == 0;
    v33 = *(_QWORD *)(v31 + 48);
    v34 = *(_OWORD *)v31;
    v35 = *(_OWORD *)(v31 + 16);
    v36 = *(_OWORD *)(v31 + 32);
    v50 = *(_OWORD *)v31;
    v51 = v35;
    v52 = v36;
    v37 = v33;
    v53 = v33;
    if ( v32 )
    {
      v41 = HalpInterruptDestinationToTarget(v27, a6, (_DWORD *)(v31 + 24));
      if ( v41 < 0 )
      {
        HalpInterruptSetProblemEx(v20, 22, v41, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x91Au);
        goto LABEL_50;
      }
      v38 = (_DWORD *)(v31 + 16);
      BestRouting = HalpInterruptFindBestRouting((int *)&v54, *(_QWORD *)a7, v31 + 16);
      if ( BestRouting < 0 )
      {
        goto LABEL_50;
      }
      v42 = v55;
      *(_BYTE *)(v31 + 4) = a8;
      *(_DWORD *)(v31 + 8) = v57;
      *(_DWORD *)v31 = v8;
      *(_DWORD *)(v31 + 12) = 16;
      *(_DWORD *)(v31 + 48) = v42;
      Priority = HalpInterruptGetPriority(v20, v42);
      v44 = v56;
      *(_DWORD *)(v31 + 52) = Priority;
      *((_BYTE *)&HalpHwToSwIrqlMap + ((unsigned __int64)v45 >> 4)) = v44;
    }
    else
    {
      if ( !HalpHvPresent
        && (*(_DWORD *)(v31 + 48) != v55
         || *(_DWORD *)(v31 + 8) != v57
         || *(_DWORD *)v31 != v8
         || *(_BYTE *)(v31 + 4) != v9) )
      {
        HalpInterruptSetProblemEx(v20, 32, 0, (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c", 0x8F7u);
        KeBugCheckEx(0x5Cu, 0x202uLL, v31, *(unsigned int *)(v31 + 48), BugCheckParameter4);
      }
      *(_DWORD *)(v31 + 12) |= 0x10u;
      v38 = (_DWORD *)(v31 + 16);
    }
    _InterlockedOr(v49, 0);
    BestRouting = HalpInterruptSetLineStateInternal(v20, (__int64)&v54, v31);
    if ( BestRouting < 0 )
    {
      v37 = v53;
      v36 = v52;
      v35 = v51;
      v34 = v50;
LABEL_50:
      v47 = v24[5];
      *(_OWORD *)(v47 + v30) = v34;
      *(_OWORD *)(v47 + v30 + 16) = v35;
      *(_OWORD *)(v47 + v30 + 32) = v36;
      *(_QWORD *)(v47 + v30 + 48) = v37;
      *(_OWORD *)(v24[6] + 8 * v28) = v29;
      return (unsigned int)BestRouting;
    }
    if ( *(_DWORD *)(v31 + 20) == *(_DWORD *)(a7 + 4) && *v38 == *(_DWORD *)a7 )
    {
      return 0;
    }
    v46 = *(_QWORD *)v38;
    v9 = a8;
    v54 = v46;
LABEL_47:
    v15 = HIDWORD(v54);
  }
  HalpInterruptLastProblemController = 0LL;
  HalpInterruptLastProblemStatus = 0;
  HalpInterruptLastProblemFile = (__int64)"minkernel\\hals\\lib\\interrupts\\common\\connect.c";
  HalpInterruptLastProblem = 17;
  HalpInterruptLastProblemLine = 2216;
  return (unsigned int)-1073741275;
}
