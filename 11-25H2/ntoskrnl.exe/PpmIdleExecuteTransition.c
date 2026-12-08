/*
 * XREFs of PpmIdleExecuteTransition
 * Callers:
 *     PoIdle
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     HvlSetPlatformIdleState
 *     KeAccumulateTicks
 *     KeBugCheckEx
 *     KeDeepSleepProcessor
 *     KeIsEmptyAffinityEx
 *     KePrepareClockTimerForIdle
 *     KePrepareClockTimerForPlatformIdle
 *     KeQueryPerformanceCounter
 *     KeQueryWakeSource
 *     KeResumeClockTimerFromIdle
 *     KeWakeProcessor
 *     KiCancelClockTimer
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSetClockTimer
 *     memset_0
 *     PpmBeginActiveTimeAccumulation
 *     PpmCancelExitLatencyTrace
 *     PpmEndActiveTimeAccumulation
 *     PpmEnterCoordinatedIdle
 *     PpmEventEnterIdleState
 *     PpmEventExitIdleState
 *     PpmExitCoordinatedIdle
 *     PpmIdlePrepareExitLatencyTrace
 *     PpmIdleRecheckCoordinatedIdleMask
 *     PpmIdleSetSynchronizationState
 *     PpmIdleUpdateConcurrency
 *     PpmTraceExitLatency
 *     PpmUnlockProcessors
 */

char __fastcall PpmIdleExecuteTransition(
        ULONG_PTR BugCheckParameter4,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        ULONGLONG a7,
        char a8,
        char a9,
        char a10,
        char *a11)
{
  unsigned int v11; // esi
  __int64 v12; // r14
  __int64 v14; // rdi
  LARGE_INTEGER PerformanceCounter; // r12
  int v16; // r15d
  _BYTE *v17; // rcx
  char v18; // r13
  unsigned __int8 v19; // r14
  int IsEmptyAffinity; // eax
  char v21; // r11
  __int64 v22; // rax
  KSPIN_LOCK *v23; // r13
  unsigned int v24; // esi
  unsigned int v25; // r11d
  char v26; // r13
  char v27; // al
  unsigned int v28; // eax
  int v29; // esi
  __int64 v30; // r9
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // r9
  char result; // al
  int v35; // r10d
  unsigned __int8 v36; // al
  __int16 v37; // r8
  __int16 v38; // ax
  KSPIN_LOCK *v39; // rcx
  unsigned __int8 CurrentIrql; // si
  __int64 v41; // rdx
  signed __int16 v42; // tt
  __int16 v43; // ax
  KSPIN_LOCK *v44; // rcx
  unsigned __int8 v45; // al
  unsigned __int8 v46; // al
  char *v47; // rsi
  __int64 v48; // r14
  unsigned __int64 v49; // r8
  __int64 v50; // rdx
  signed __int64 v51; // rsi
  char v52; // al
  struct _KPRCB *CurrentPrcb; // rsi
  int v54; // r14d
  char v55; // al
  char v56; // r11
  char v57; // cl
  char v58; // r8
  int v59; // ecx
  __int16 v60; // si
  unsigned __int16 v61; // ax
  __int64 v62; // rdx
  signed __int16 v63; // tt
  bool v64; // zf
  int v65; // eax
  int *v66; // r8
  char v67; // dl
  __int64 v68; // rcx
  ULONG_PTR BugCheckParameter4a; // [rsp+20h] [rbp-E0h]
  __int64 v70; // [rsp+28h] [rbp-D8h]
  char v71; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v72; // [rsp+51h] [rbp-AFh]
  char v73; // [rsp+52h] [rbp-AEh]
  unsigned __int8 v74; // [rsp+53h] [rbp-ADh]
  char v75; // [rsp+54h] [rbp-ACh]
  char v76; // [rsp+55h] [rbp-ABh]
  char v77; // [rsp+56h] [rbp-AAh]
  char v78; // [rsp+57h] [rbp-A9h]
  int v81; // [rsp+6Ch] [rbp-94h] BYREF
  int v82; // [rsp+70h] [rbp-90h]
  int v83; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v84; // [rsp+78h] [rbp-88h] BYREF
  __int64 v85; // [rsp+80h] [rbp-80h] BYREF
  _BYTE *v86; // [rsp+88h] [rbp-78h]
  __int64 v87; // [rsp+90h] [rbp-70h]
  __int64 v88; // [rsp+98h] [rbp-68h]
  _BYTE v89[144]; // [rsp+A0h] [rbp-60h] BYREF

  v11 = a3;
  v12 = a2;
  v88 = a4;
  memset_0(v89, 0, 0x88uLL);
  v14 = *(_QWORD *)(BugCheckParameter4 + 34880);
  v83 = -1;
  PerformanceCounter.QuadPart = 0LL;
  v85 = 0LL;
  v16 = 0;
  v17 = (_BYTE *)(v14 + 344 * v12);
  v87 = *(_QWORD *)(v14 + 664);
  v72 = 0;
  v75 = 0;
  v18 = 0;
  *a11 = 0;
  v76 = 0;
  v77 = 0;
  v71 = 0;
  LODWORD(v85) = 11;
  v81 = 130;
  v86 = v17;
  v78 = 0;
  if ( !a8 || *(_BYTE *)(v14 + 715) || (v19 = 1, v17[1397]) )
  {
    v19 = 0;
  }
  v74 = v19;
  v73 = 0;
  IsEmptyAffinity = KeIsEmptyAffinityEx((unsigned __int16 *)(v14 + 336));
  v21 = 0;
  if ( !IsEmptyAffinity )
  {
    *(_WORD *)(v14 + 56) |= 0x20u;
  }
  if ( a10 )
  {
    *(_WORD *)(v14 + 56) |= 0x8000u;
  }
  *(_DWORD *)(BugCheckParameter4 + 34944) = a2;
  *(_BYTE *)(BugCheckParameter4 + 34940) = v19;
  if ( a8 )
  {
    *(_BYTE *)(BugCheckParameter4 + 34941) = v86[1394] == 0;
    PpmIdleSetSynchronizationState((unsigned __int32 *)(BugCheckParameter4 + 34956), 2u);
  }
  v22 = *(_QWORD *)(v14 + 8);
  if ( v22 != -1 )
  {
    v77 = 1;
    v84 = v22 + a7;
    if ( KiClockTimerPerCpuTickScheduling == v21 )
    {
      *(_QWORD *)(BugCheckParameter4 + 34928) = v22 + a7;
      _interlockedbittestandset64(
        (volatile signed __int32 *)(*(_QWORD *)(BugCheckParameter4 + 192) + 72LL),
        *(unsigned __int8 *)(BugCheckParameter4 + 209));
    }
    else
    {
      KiSetClockTimer(
        (struct _KPRCB *)BugCheckParameter4,
        a7,
        v22 + a7,
        0,
        5,
        v21,
        *(_BYTE *)(v14 + 716) == (unsigned __int8)v21);
      v21 = 0;
    }
  }
  if ( v86[1393] != v21 || a9 != v21 && KiClockTimerPerCpuTickScheduling == v21 )
  {
    goto LABEL_11;
  }
  v49 = *(_QWORD *)(BugCheckParameter4 + 200);
  v50 = *(_QWORD *)(BugCheckParameter4 + 192);
  v75 = 1;
  _m_prefetchw((const void *)(v50 + 64));
  v51 = _InterlockedOr64((volatile signed __int64 *)(v50 + 64), v49);
  v16 = guard_dispatch_icall_no_overrides(v19 ^ 1u);
  v25 = 0;
  if ( *(_DWORD *)(BugCheckParameter4 + 14424) )
  {
    v16 = -2147483631;
LABEL_102:
    if ( a8 )
    {
      PpmIdleSetSynchronizationState((unsigned __int32 *)(BugCheckParameter4 + 34956), 0);
    }
    v26 = 1;
    v73 = 1;
    goto LABEL_20;
  }
  if ( v16 < 0 )
  {
    goto LABEL_102;
  }
  v52 = PpmIdleRecheckCoordinatedIdleMask(
          v14,
          *(unsigned __int8 *)(BugCheckParameter4 + 208),
          *(_QWORD *)(BugCheckParameter4 + 200) | v51);
  v25 = 0;
  if ( v52 )
  {
    v16 = -1073741802;
    goto LABEL_102;
  }
  if ( a10 && !a5 )
  {
    v16 = 128;
  }
  if ( v19 )
  {
    v78 = 1;
    _InterlockedAdd(&PpmNonInterruptibleCount, 1u);
    CurrentPrcb = KeGetCurrentPrcb();
    v54 = KiClockTimerOwner;
    if ( (CurrentPrcb->PendingTickFlags & 1) != 0 )
    {
      guard_dispatch_icall_no_overrides(1LL);
      CurrentPrcb->ClockTimerState.ClockActive = 0;
      CurrentPrcb->PendingTickFlags &= ~1u;
    }
    if ( CurrentPrcb->Number == v54 )
    {
      ++dword_140F22364;
    }
    if ( CurrentPrcb->ClockOwner )
    {
      CurrentPrcb->ClockOwner = 0;
    }
  }
  v84 = -1LL;
  if ( *(_BYTE *)(v14 + 716) )
  {
    v11 = a3;
    v55 = PpmIdlePrepareExitLatencyTrace(v14, a3);
    v76 = v55;
    if ( v55 )
    {
      *(_WORD *)(v14 + 56) |= 0x200u;
    }
    if ( !a5 )
    {
      goto LABEL_129;
    }
    if ( a3 == -1 )
    {
      v57 = 1;
    }
    else
    {
      v57 = 1;
      if ( PpmDripsStateIndex != -1 )
      {
        v18 = 1;
      }
    }
    if ( a5 == 2 )
    {
      v58 = 1;
    }
    else
    {
LABEL_129:
      v58 = v56;
      if ( a5 )
      {
        v57 = 1;
      }
      else
      {
        v57 = v56;
      }
    }
    KePrepareClockTimerForPlatformIdle(v57, v18, v58, *(_QWORD *)(v14 + 696), v55, (__int64)&v85, &v84);
  }
  else
  {
    if ( !KiClockTimerPerCpuTickScheduling )
    {
      goto LABEL_139;
    }
    KePrepareClockTimerForIdle(&v84);
    v59 = 10;
    v11 = a3;
    if ( (_DWORD)KiClockTimerOwner == *(_DWORD *)(BugCheckParameter4 + 36) )
    {
      v59 = 2;
    }
    LODWORD(v85) = v59;
  }
  if ( KiClockTimerPerCpuTickScheduling )
  {
    *(_QWORD *)(BugCheckParameter4 + 34928) = v84;
    goto LABEL_11;
  }
LABEL_139:
  v11 = a3;
LABEL_11:
  v23 = *(KSPIN_LOCK **)(BugCheckParameter4 + 35320);
  if ( v23 )
  {
    PpmIdleUpdateConcurrency(*(PKSPIN_LOCK *)(BugCheckParameter4 + 35320), a6, 1, 1);
    v44 = *(KSPIN_LOCK **)(BugCheckParameter4 + 35328);
    if ( v44 )
    {
      PpmIdleUpdateConcurrency(v44, a6, 1, 1);
    }
  }
  *(_DWORD *)(v14 + 28) = a2;
  PpmEndActiveTimeAccumulation(BugCheckParameter4, a6);
  if ( *(_QWORD *)(v14 + 600) )
  {
    v16 = guard_dispatch_icall_no_overrides(v87, a2, v11, *(unsigned int *)(v14 + 1036), *(_QWORD *)(v14 + 1048));
  }
  if ( v11 != -1 && v11 == PpmDripsStateIndex && *(int *)(BugCheckParameter4 + 35104) >= 2 )
  {
    HvlSetPlatformIdleState(1);
  }
  if ( v16 >= 0 )
  {
    v71 = 1;
    PpmEnterCoordinatedIdle(*(_DWORD *)(v14 + 1036), *(_QWORD *)(v14 + 1048), v11, a6, a5);
    if ( v11 != -1 )
    {
      *(_WORD *)(v14 + 56) |= 0x10u;
    }
    PpmEventEnterIdleState(a2, *(_WORD *)(v14 + 56), *(_BYTE *)(v14 + 717), *(_QWORD *)(v14 + 688));
    v35 = 0;
    if ( a8 )
    {
      PpmIdleSetSynchronizationState((unsigned __int32 *)(BugCheckParameter4 + 34956), v74 + 3);
    }
    if ( v75 != (_BYTE)v35 )
    {
      if ( v86[1392] < 2u )
      {
        v72 = v35;
      }
      else
      {
        v36 = KeDeepSleepProcessor();
        v35 = 0;
        v72 = v36;
      }
    }
    _InterlockedIncrement8((volatile signed __int8 *)(BugCheckParameter4 + 14567));
    v37 = v35;
    if ( (*(_BYTE *)(BugCheckParameter4 + 1756) & 1) != 0 )
    {
      v38 = *(_WORD *)(BugCheckParameter4 + 1766);
      if ( v38 )
      {
        *(_WORD *)(BugCheckParameter4 + 1752) |= 1u;
        v37 = v38;
      }
    }
    _m_prefetchw((const void *)(BugCheckParameter4 + 1760));
    v60 = *(_WORD *)(BugCheckParameter4 + 1760);
    if ( (v60 & 4) != 0 )
    {
      if ( (*(_BYTE *)(BugCheckParameter4 + 1752) & 1) != 0 )
      {
        v61 = *(_WORD *)(BugCheckParameter4 + 1766);
        if ( (v61 & 3) == 0 )
        {
          v37 |= 2u;
          *(_WORD *)(BugCheckParameter4 + 1766) = v61 | 2;
          __writemsr(0x48u, v61 | 2u);
        }
      }
      _InterlockedOr16((volatile signed __int16 *)(BugCheckParameter4 + 1760), 2u);
      v62 = *(_QWORD *)(BugCheckParameter4 + 11696);
      _m_prefetchw((const void *)(v62 + 1760));
      do
      {
        v63 = *(_WORD *)(v62 + 1760);
      }
      while ( v63 != _InterlockedCompareExchange16((volatile signed __int16 *)(v62 + 1760), v63 & 0xFFE4 | 0xA, v63) );
    }
    v64 = (*(_BYTE *)(BugCheckParameter4 + 1756) & 0x40) == 0;
    HIWORD(v82) = HIWORD(v35);
    LOWORD(v82) = v37;
    if ( !v64 )
    {
      HIWORD(v82) = *(_WORD *)(BugCheckParameter4 + 44714);
    }
    LODWORD(v70) = *(_DWORD *)(v14 + 1036);
    LODWORD(BugCheckParameter4a) = v82;
    v16 = guard_dispatch_icall_no_overrides(v87, v88, a2, a3, BugCheckParameter4a, v70, *(_QWORD *)(v14 + 1048));
    if ( (v60 & 4) != 0 )
    {
      v41 = *(_QWORD *)(BugCheckParameter4 + 11696);
      _m_prefetchw((const void *)(v41 + 1760));
      do
      {
        v42 = *(_WORD *)(v41 + 1760);
      }
      while ( v42 != _InterlockedCompareExchange16((volatile signed __int16 *)(v41 + 1760), v42 & 0xFFF5 | 2, v42) );
      if ( (*(_WORD *)(BugCheckParameter4 + 1760) & 0x10) == 0 )
      {
        v43 = *(_WORD *)(BugCheckParameter4 + 1766);
        if ( (v43 & 2) != 0 )
        {
          *(_WORD *)(BugCheckParameter4 + 1766) = v43 & 0xFFFD;
          __writemsr(0x48u, v43 & 0xFFFD);
        }
      }
    }
    *(_WORD *)(BugCheckParameter4 + 1752) &= ~1u;
    _InterlockedDecrement8((volatile signed __int8 *)(BugCheckParameter4 + 14567));
    if ( v72 )
    {
      v72 = 0;
      if ( *(_BYTE *)(BugCheckParameter4 + 34394) )
      {
        KeWakeProcessor();
      }
    }
    if ( *(int *)(v14 + 60) < 0 && v16 >= 0 )
    {
      v16 = *(_DWORD *)(v14 + 60);
    }
    v24 = a2;
    PpmEventExitIdleState(a2, v16);
  }
  else
  {
    v24 = a2;
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  PpmBeginActiveTimeAccumulation(BugCheckParameter4, PerformanceCounter.QuadPart);
  v25 = 0;
  if ( v23 )
  {
    PpmIdleUpdateConcurrency(v23, PerformanceCounter.QuadPart, 0, 1);
    v39 = *(KSPIN_LOCK **)(BugCheckParameter4 + 35328);
    v25 = 0;
    if ( v39 )
    {
      PpmIdleUpdateConcurrency(v39, PerformanceCounter.QuadPart, 0, 1);
      v25 = 0;
    }
  }
  *(_QWORD *)(BugCheckParameter4 + 34896) = PerformanceCounter.QuadPart - a6;
  if ( a8 )
  {
    v45 = PpmIdleSetSynchronizationState((unsigned __int32 *)(BugCheckParameter4 + 34956), 0);
    if ( v16 >= 0 && v45 != 8 && v74 != (_BYTE)v25 )
    {
      KeBugCheckEx(0xA0u, 0x702uLL, v24, v45, BugCheckParameter4);
    }
    *(_BYTE *)(BugCheckParameter4 + 34941) = v25;
  }
  v26 = 0;
LABEL_20:
  if ( *(_QWORD *)(BugCheckParameter4 + 34896) >= (unsigned __int64)PpmIdleClusterIdleMitigationThreshold
    || *(_DWORD *)(v14 + 1036) <= v25 )
  {
    *(_BYTE *)(v14 + 65) = v25;
LABEL_22:
    v27 = v71;
    goto LABEL_23;
  }
  v27 = v71;
  if ( v71 )
  {
    v46 = *(_BYTE *)(v14 + 65);
    if ( v46 < 5u )
    {
      *(_BYTE *)(v14 + 65) = v46 + 1;
    }
    goto LABEL_22;
  }
  *(_BYTE *)(v14 + 65) = v25;
LABEL_23:
  if ( v75 == (_BYTE)v25 )
  {
    if ( a10 == (_BYTE)v25 )
    {
      goto LABEL_25;
    }
    v47 = a11;
  }
  else
  {
    if ( v27
      && v16 >= 0
      && !v26
      && PpmPlatformStates
      && PpmDripsStateIndex != -1
      && *(_DWORD *)(448LL * (unsigned int)PpmDripsStateIndex + PpmPlatformStates + 416) )
    {
      v65 = KeQueryWakeSource((__int64)&v85, &v81, v89);
      v47 = a11;
      LOBYTE(v25) = 0;
      if ( v65 < 0 )
      {
        v81 = 3;
      }
      else if ( PopIdleWakeSkippingEnabled && !v81 )
      {
        *a11 = 1;
      }
    }
    else
    {
      v47 = a11;
    }
    _interlockedbittestandreset64(
      (volatile signed __int32 *)(*(_QWORD *)(BugCheckParameter4 + 192) + 64LL),
      *(unsigned __int8 *)(BugCheckParameter4 + 209));
    if ( v72 != (_BYTE)v25 && *(_BYTE *)(BugCheckParameter4 + 34394) )
    {
      KeWakeProcessor();
      LOBYTE(v25) = 0;
    }
    if ( v76 == (_BYTE)v25 || v16 < 0 )
    {
      v67 = a5 == 2;
      v66 = 0LL;
    }
    else
    {
      v66 = &v83;
      v67 = a5 == 2;
    }
    KeResumeClockTimerFromIdle(*v47, v67, v66);
    guard_dispatch_icall_no_overrides(v68);
    LOBYTE(v25) = 0;
  }
  KeAccumulateTicks(
    (struct _KPRCB *)BugCheckParameter4,
    *(_DWORD *)(BugCheckParameter4 + 14528),
    SharedUserData.TickCount.LowPart,
    0,
    v25,
    (*v47 != 0) + 3);
LABEL_25:
  guard_dispatch_icall_no_overrides(1LL);
  if ( v77 )
  {
    if ( KiClockTimerPerCpuTickScheduling )
    {
      if ( v86[1393] )
      {
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(0xFuLL);
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
        }
        KiCancelClockTimer((struct _KPRCB *)BugCheckParameter4, 5, 0);
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      else
      {
        KiCancelClockTimer((struct _KPRCB *)BugCheckParameter4, 5, 0);
      }
      *(_QWORD *)(BugCheckParameter4 + 34928) = -1LL;
    }
    else
    {
      _interlockedbittestandreset64(
        (volatile signed __int32 *)(*(_QWORD *)(BugCheckParameter4 + 192) + 72LL),
        *(unsigned __int8 *)(BugCheckParameter4 + 209));
      *(_QWORD *)(BugCheckParameter4 + 34928) = -1LL;
    }
  }
  v28 = PpmExitCoordinatedIdle(
          BugCheckParameter4,
          v14 + 1032,
          v71,
          v16,
          v26,
          PerformanceCounter.QuadPart,
          a5,
          *a11,
          (__int64)v89,
          v81);
  v29 = v28;
  if ( !v26 )
  {
    guard_dispatch_icall_no_overrides(v87, a2, v28, *(unsigned int *)(v14 + 1036), *(_QWORD *)(v14 + 1048));
    if ( v29 != -1 && v29 == PpmDripsStateIndex && *(int *)(BugCheckParameter4 + 35104) >= 2 )
    {
      HvlSetPlatformIdleState(0);
    }
  }
  v30 = *(_QWORD *)(v14 + 1048);
  LODWORD(v31) = *(_DWORD *)(v14 + 1036);
  while ( (_DWORD)v31 )
  {
    v31 = (unsigned int)(v31 - 1);
    *(_DWORD *)(448LL * *(unsigned int *)(v30 + 4 * v31) + PpmPlatformStates + 416) = 0;
  }
  if ( v78 )
  {
    _InterlockedDecrement(&PpmNonInterruptibleCount);
  }
  PpmUnlockProcessors((unsigned __int16 *)(v14 + 336), (unsigned __int16 *)(v14 + 336));
  if ( *(_BYTE *)(v14 + 3) )
  {
    v48 = *(_QWORD *)(BugCheckParameter4 + 34880);
    if ( v16 < 0 || (int)PpmTraceExitLatency(v32, a2, v29, v33, v83, PerformanceCounter.QuadPart) < 0 )
    {
      PpmCancelExitLatencyTrace((struct _KPRCB *)BugCheckParameter4);
    }
    else
    {
      *(_BYTE *)(v48 + 3) = 0;
    }
  }
  result = v73;
  *(_BYTE *)(v14 + 64) = v73;
  *(_DWORD *)(v14 + 60) = v16;
  return result;
}
