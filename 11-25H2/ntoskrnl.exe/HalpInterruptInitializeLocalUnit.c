/*
 * XREFs of HalpInterruptInitializeLocalUnit
 * Callers:
 *     HalpInterruptInitializeController
 *     HalpInterruptReinitializeThisProcessor
 *     HalpInterruptResetThisProcessor
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDisableInterrupts
 *     HalpInitializeCmciVector
 *     HalpInitializeDeferredErrorVector
 *     HalpInterruptMarkProcessorStarted
 *     HalpInterruptRestoreController
 *     HalpInterruptSetProblemEx
 *     KeAddProcessorAffinityEx
 *     KeBugCheckEx
 */

__int64 __fastcall HalpInterruptInitializeLocalUnit(ULONG_PTR BugCheckParameter3)
{
  __int64 v1; // r15
  bool v3; // r12
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  __int64 v8; // r9
  _DWORD *v9; // rdx
  int v10; // eax
  char v11; // bl
  int v12; // eax
  int v13; // edx
  unsigned int v14; // ecx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  int v18; // r8d
  ULONG_PTR v19; // r8
  int v20; // eax
  unsigned int BugCheckParameter4; // [rsp+20h] [rbp-40h]
  __int128 v22; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+50h] [rbp-10h]
  int v24; // [rsp+80h] [rbp+20h] BYREF

  v24 = 0;
  LODWORD(v23) = 0;
  v22 = 0LL;
  LODWORD(v1) = KeGetPcr()->Prcb.Number;
  v3 = HalpDisableInterrupts();
  v4 = guard_dispatch_icall_no_overrides(*(_QWORD *)(BugCheckParameter3 + 16), (unsigned int)v1, 223LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    BugCheckParameter4 = 585;
    v6 = 4;
LABEL_3:
    HalpInterruptSetProblemEx(
      BugCheckParameter3,
      v6,
      v4,
      (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intsup.c",
      BugCheckParameter4);
    goto LABEL_4;
  }
  *(_DWORD *)(HalpInterruptLocalIds + 4 * v1) = v24;
  HalpInterruptMarkProcessorStarted(v24);
  v9 = (_DWORD *)(HalpInterruptTargets + 24 * v1);
  if ( !*v9 )
  {
    if ( !HalpInterruptPhysicalModeOnly )
    {
      if ( !HalpInterruptClusterModeForced
        && HalpInterruptClusterModeEnabled == HalpInterruptPhysicalModeOnly
        && (!HalpInterruptMaxClusterSize || (unsigned int)HalpInterruptProcessorCount <= HalpInterruptLogicalFlatLimit) )
      {
        LODWORD(v22) = 5;
        v10 = 1 << v1;
        goto LABEL_18;
      }
      if ( HalpInterruptNextCluster < (unsigned int)HalpInterruptMaxCluster
        && (*(_DWORD *)(BugCheckParameter3 + 244) & 8) != 0 )
      {
        v11 = 1;
        DWORD2(v22) = HalpInterruptNextCluster;
        HIDWORD(v22) = 1 << HalpInterruptNextClusterIndex;
        LODWORD(v22) = 6;
        goto LABEL_19;
      }
    }
    v10 = v24;
    LODWORD(v22) = 4;
LABEL_18:
    v11 = 0;
    DWORD2(v22) = v10;
    if ( HalpInterruptPhysicalModeOnly )
    {
      goto LABEL_36;
    }
LABEL_19:
    if ( *(_QWORD *)(BugCheckParameter3 + 80) )
    {
      v12 = guard_dispatch_icall_no_overrides(*(_QWORD *)(BugCheckParameter3 + 16), &v22, 1LL);
      v13 = v22;
    }
    else
    {
      if ( !*(_QWORD *)(BugCheckParameter3 + 144) )
      {
        goto LABEL_36;
      }
      LOBYTE(v8) = 1;
      v11 = 0;
      v12 = guard_dispatch_icall_no_overrides(*(_QWORD *)(BugCheckParameter3 + 16), &v24, &v22, v8);
      v13 = v22;
      if ( (_DWORD)v22 == 6 )
      {
        v14 = DWORD2(v22);
        if ( DWORD2(v22) >= (unsigned int)HalpInterruptMaxCluster )
        {
          DWORD2(v22) = v24;
          LODWORD(v22) = 4;
          goto LABEL_36;
        }
        goto LABEL_22;
      }
    }
    v14 = DWORD2(v22);
LABEL_22:
    if ( v12 >= 0 )
    {
      HalpInterruptLogicalMode = 1;
      if ( v13 == 6 )
      {
        HalpInterruptClusterModeEnabled = 1;
        if ( v14 > HalpInterruptNextCluster )
        {
          HalpInterruptNextCluster = v14;
        }
      }
      if ( v11 )
      {
        if ( ++HalpInterruptNextClusterIndex >= (unsigned int)HalpInterruptMaxClusterSize )
        {
          HalpInterruptNextClusterIndex = 0;
          ++HalpInterruptNextCluster;
        }
      }
      v15 = HalpInterruptTargets;
      *(_OWORD *)(HalpInterruptTargets + 24 * v1) = v22;
      *(_QWORD *)(v15 + 24 * v1 + 16) = v23;
      if ( (_DWORD)v22 != 4 )
      {
        goto LABEL_30;
      }
LABEL_37:
      KeAddProcessorAffinityEx((unsigned __int16 *)&HalpInterruptPhysicalTargets, v1);
      goto LABEL_30;
    }
LABEL_36:
    v17 = HalpInterruptTargets;
    *(_DWORD *)(HalpInterruptTargets + 24 * v1) = 4;
    *(_DWORD *)(v17 + 24 * v1 + 8) = v24;
    goto LABEL_37;
  }
  if ( !HalpInterruptPhysicalModeOnly )
  {
    if ( *(_QWORD *)(BugCheckParameter3 + 80) )
    {
      v18 = guard_dispatch_icall_no_overrides(*(_QWORD *)(BugCheckParameter3 + 16), v9, 1LL);
      if ( v18 < 0 )
      {
        HalpInterruptSetProblemEx(
          BugCheckParameter3,
          6,
          v18,
          (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intsup.c",
          0x319u);
        KeBugCheckEx(0x5Cu, 0x200uLL, HalpInterruptLastProblem, BugCheckParameter3, v19);
      }
    }
  }
LABEL_30:
  v16 = HalpInitializeCmciVector(BugCheckParameter3);
  v5 = v16;
  if ( v16 >= 0 )
  {
    v4 = HalpInitializeDeferredErrorVector(BugCheckParameter3);
    v5 = v4;
    if ( v4 < 0 )
    {
      BugCheckParameter4 = 827;
      v6 = 38;
      goto LABEL_3;
    }
    if ( (*(_DWORD *)(BugCheckParameter3 + 244) & 2) != 0 )
    {
      guard_dispatch_icall_no_overrides(*(_QWORD *)(BugCheckParameter3 + 16), 0LL);
    }
    if ( (unsigned int)(*(_DWORD *)(BugCheckParameter3 + 240) - 3) <= 1
      && (*(_DWORD *)(BugCheckParameter3 + 248) & 1) != 0 )
    {
      v20 = HalpInterruptRestoreController(BugCheckParameter3, 1);
      v5 = v20;
      if ( v20 < 0 )
      {
        KeBugCheckEx(0x5Cu, 0x200uLL, HalpInterruptLastProblem, 4uLL, v20);
      }
    }
  }
  else
  {
    HalpInterruptSetProblemEx(
      BugCheckParameter3,
      10,
      v16,
      (__int64)"minkernel\\hals\\lib\\interrupts\\common\\intsup.c",
      0x32Eu);
  }
LABEL_4:
  if ( v3 )
  {
    _enable();
  }
  return v5;
}
