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
        int a3,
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
  int v28; // esi
  __int64 v29; // r9
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // r9
  char result; // al
  int v34; // r10d
  unsigned __int8 v35; // al
  __int16 v36; // r8
  __int16 v37; // ax
  KSPIN_LOCK *v38; // rcx
  unsigned __int8 CurrentIrql; // si
  __int64 v40; // rdx
  signed __int16 v41; // tt
  __int16 v42; // ax
  KSPIN_LOCK *v43; // rcx
  unsigned __int8 v44; // al
  unsigned __int8 v45; // al
  char *v46; // rsi
  __int64 v47; // r14
  unsigned __int64 v48; // r8
  __int64 v49; // rdx
  signed __int64 v50; // rsi
  char v51; // al
  struct _KPRCB *CurrentPrcb; // rsi
  int v53; // r14d
  char v54; // al
  char v55; // r11
  char v56; // cl
  char v57; // r8
  int v58; // ecx
  __int16 v59; // si
  unsigned __int16 v60; // ax
  __int64 v61; // rdx
  signed __int16 v62; // tt
  bool v63; // zf
  int v64; // eax
  int *v65; // r8
  char v66; // dl
  __int64 v67; // rcx
  char v68; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v69; // [rsp+51h] [rbp-AFh]
  char v70; // [rsp+52h] [rbp-AEh]
  unsigned __int8 v71; // [rsp+53h] [rbp-ADh]
  char v72; // [rsp+54h] [rbp-ACh]
  char v73; // [rsp+55h] [rbp-ABh]
  char v74; // [rsp+56h] [rbp-AAh]
  char v75; // [rsp+57h] [rbp-A9h]
  int v78; // [rsp+6Ch] [rbp-94h] BYREF
  __int16 v79; // [rsp+70h] [rbp-90h]
  __int16 v80; // [rsp+72h] [rbp-8Eh]
  int v81; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v82; // [rsp+78h] [rbp-88h] BYREF
  __int64 v83; // [rsp+80h] [rbp-80h] BYREF
  _BYTE *v84; // [rsp+88h] [rbp-78h]
  __int64 v85; // [rsp+90h] [rbp-70h]
  __int64 v86; // [rsp+98h] [rbp-68h]
  _BYTE v87[144]; // [rsp+A0h] [rbp-60h] BYREF

  v11 = a3;
  v12 = a2;
  v86 = a4;
  memset_0(v87, 0, 0x88uLL);
  v14 = *(_QWORD *)(BugCheckParameter4 + 34880);
  v81 = -1;
  PerformanceCounter.QuadPart = 0LL;
  v83 = 0LL;
  v16 = 0;
  v17 = (_BYTE *)(v14 + 344 * v12);
  v85 = *(_QWORD *)(v14 + 664);
  v69 = 0;
  v72 = 0;
  v18 = 0;
  *a11 = 0;
  v73 = 0;
  v74 = 0;
  v68 = 0;
  LODWORD(v83) = 11;
  v78 = 130;
  v84 = v17;
  v75 = 0;
  if ( !a8 || *(_BYTE *)(v14 + 715) || (v19 = 1, v17[1397]) )
  {
    v19 = 0;
  }
  v71 = v19;
  v70 = 0;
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
    *(_BYTE *)(BugCheckParameter4 + 34941) = v84[1394] == 0;
    PpmIdleSetSynchronizationState((unsigned __int32 *)(BugCheckParameter4 + 34956), 2u);
  }
  v22 = *(_QWORD *)(v14 + 8);
  if ( v22 != -1 )
  {
    v74 = 1;
    v82 = v22 + a7;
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
  if ( v84[1393] != v21 || a9 != v21 && KiClockTimerPerCpuTickScheduling == v21 )
  {
    goto LABEL_11;
  }
  v48 = *(_QWORD *)(BugCheckParameter4 + 200);
  v49 = *(_QWORD *)(BugCheckParameter4 + 192);
  v72 = 1;
  _m_prefetchw((const void *)(v49 + 64));
  v50 = _InterlockedOr64((volatile signed __int64 *)(v49 + 64), v48);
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
    v70 = 1;
    goto LABEL_20;
  }
  if ( v16 < 0 )
  {
    goto LABEL_102;
  }
  v51 = PpmIdleRecheckCoordinatedIdleMask(
          v14,
          *(unsigned __int8 *)(BugCheckParameter4 + 208),
          *(_QWORD *)(BugCheckParameter4 + 200) | v50);
  v25 = 0;
  if ( v51 )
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
    v75 = 1;
    _InterlockedAdd(&PpmNonInterruptibleCount, 1u);
    CurrentPrcb = KeGetCurrentPrcb();
    v53 = KiClockTimerOwner;
    if ( (CurrentPrcb->PendingTickFlags & 1) != 0 )
    {
      guard_dispatch_icall_no_overrides(1LL);
      CurrentPrcb->ClockTimerState.ClockActive = 0;
      CurrentPrcb->PendingTickFlags &= ~1u;
    }
    if ( CurrentPrcb->Number == v53 )
    {
      ++dword_140F22444;
    }
    if ( CurrentPrcb->ClockOwner )
    {
      CurrentPrcb->ClockOwner = 0;
    }
  }
  v82 = -1LL;
  if ( *(_BYTE *)(v14 + 716) )
  {
    v11 = a3;
    v54 = PpmIdlePrepareExitLatencyTrace(v14, a3);
    v73 = v54;
    if ( v54 )
    {
      *(_WORD *)(v14 + 56) |= 0x200u;
    }
    if ( !a5 )
    {
      goto LABEL_129;
    }
    if ( a3 == -1 )
    {
      v56 = 1;
    }
    else
    {
      v56 = 1;
      if ( PpmDripsStateIndex != -1 )
      {
        v18 = 1;
      }
    }
    if ( a5 == 2 )
    {
      v57 = 1;
    }
    else
    {
LABEL_129:
      v57 = v55;
      if ( a5 )
      {
        v56 = 1;
      }
      else
      {
        v56 = v55;
      }
    }
    KePrepareClockTimerForPlatformIdle(v56, v18, v57, *(_QWORD *)(v14 + 696), v54, (__int64)&v83, &v82);
  }
  else
  {
    if ( !KiClockTimerPerCpuTickScheduling )
    {
      goto LABEL_139;
    }
    KePrepareClockTimerForIdle(&v82);
    v58 = 10;
    v11 = a3;
    if ( (_DWORD)KiClockTimerOwner == *(_DWORD *)(BugCheckParameter4 + 36) )
    {
      v58 = 2;
    }
    LODWORD(v83) = v58;
  }
  if ( KiClockTimerPerCpuTickScheduling )
  {
    *(_QWORD *)(BugCheckParameter4 + 34928) = v82;
    goto LABEL_11;
  }
LABEL_139:
  v11 = a3;
LABEL_11:
  v23 = *(KSPIN_LOCK **)(BugCheckParameter4 + 35320);
  if ( v23 )
  {
    PpmIdleUpdateConcurrency(*(PKSPIN_LOCK *)(BugCheckParameter4 + 35320), a6, 1, 1);
    v43 = *(KSPIN_LOCK **)(BugCheckParameter4 + 35328);
    if ( v43 )
    {
      PpmIdleUpdateConcurrency(v43, a6, 1, 1);
    }
  }
  *(_DWORD *)(v14 + 28) = a2;
  PpmEndActiveTimeAccumulation(BugCheckParameter4, a6);
  if ( *(_QWORD *)(v14 + 600) )
  {
    v16 = guard_dispatch_icall_no_overrides(v85);
  }
  if ( v11 != -1 && v11 == PpmDripsStateIndex && *(int *)(BugCheckParameter4 + 35104) >= 2 )
  {
    HvlSetPlatformIdleState(1);
  }
  if ( v16 >= 0 )
  {
    v68 = 1;
    PpmEnterCoordinatedIdle(*(_DWORD *)(v14 + 1036), *(_QWORD *)(v14 + 1048), v11, a6, a5);
    if ( v11 != -1 )
    {
      *(_WORD *)(v14 + 56) |= 0x10u;
    }
    PpmEventEnterIdleState(a2, *(_WORD *)(v14 + 56), *(_BYTE *)(v14 + 717), *(_QWORD *)(v14 + 688));
    v34 = 0;
    if ( a8 )
    {
      PpmIdleSetSynchronizationState((unsigned __int32 *)(BugCheckParameter4 + 34956), v71 + 3);
    }
    if ( v72 != (_BYTE)v34 )
    {
      if ( v84[1392] < 2u )
      {
        v69 = v34;
      }
      else
      {
        v35 = KeDeepSleepProcessor();
        v34 = 0;
        v69 = v35;
      }
    }
    _InterlockedIncrement8((volatile signed __int8 *)(BugCheckParameter4 + 14567));
    v36 = v34;
    if ( (*(_BYTE *)(BugCheckParameter4 + 1756) & 1) != 0 )
    {
      v37 = *(_WORD *)(BugCheckParameter4 + 1766);
      if ( v37 )
      {
        *(_WORD *)(BugCheckParameter4 + 1752) |= 1u;
        v36 = v37;
      }
    }
    _m_prefetchw((const void *)(BugCheckParameter4 + 1760));
    v59 = *(_WORD *)(BugCheckParameter4 + 1760);
    if ( (v59 & 4) != 0 )
    {
      if ( (*(_BYTE *)(BugCheckParameter4 + 1752) & 1) != 0 )
      {
        v60 = *(_WORD *)(BugCheckParameter4 + 1766);
        if ( (v60 & 3) == 0 )
        {
          v36 |= 2u;
          *(_WORD *)(BugCheckParameter4 + 1766) = v60 | 2;
          __writemsr(0x48u, v60 | 2u);
        }
      }
      _InterlockedOr16((volatile signed __int16 *)(BugCheckParameter4 + 1760), 2u);
      v61 = *(_QWORD *)(BugCheckParameter4 + 11696);
      _m_prefetchw((const void *)(v61 + 1760));
      do
      {
        v62 = *(_WORD *)(v61 + 1760);
      }
      while ( v62 != _InterlockedCompareExchange16((volatile signed __int16 *)(v61 + 1760), v62 & 0xFFE4 | 0xA, v62) );
    }
    v63 = (*(_BYTE *)(BugCheckParameter4 + 1756) & 0x40) == 0;
    v80 = HIWORD(v34);
    v79 = v36;
    if ( !v63 )
    {
      v80 = *(_WORD *)(BugCheckParameter4 + 44714);
    }
    v16 = guard_dispatch_icall_no_overrides(v85);
    if ( (v59 & 4) != 0 )
    {
      v40 = *(_QWORD *)(BugCheckParameter4 + 11696);
      _m_prefetchw((const void *)(v40 + 1760));
      do
      {
        v41 = *(_WORD *)(v40 + 1760);
      }
      while ( v41 != _InterlockedCompareExchange16((volatile signed __int16 *)(v40 + 1760), v41 & 0xFFF5 | 2, v41) );
      if ( (*(_WORD *)(BugCheckParameter4 + 1760) & 0x10) == 0 )
      {
        v42 = *(_WORD *)(BugCheckParameter4 + 1766);
        if ( (v42 & 2) != 0 )
        {
          *(_WORD *)(BugCheckParameter4 + 1766) = v42 & 0xFFFD;
          __writemsr(0x48u, v42 & 0xFFFD);
        }
      }
    }
    *(_WORD *)(BugCheckParameter4 + 1752) &= ~1u;
    _InterlockedDecrement8((volatile signed __int8 *)(BugCheckParameter4 + 14567));
    if ( v69 )
    {
      v69 = 0;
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
    v38 = *(KSPIN_LOCK **)(BugCheckParameter4 + 35328);
    v25 = 0;
    if ( v38 )
    {
      PpmIdleUpdateConcurrency(v38, PerformanceCounter.QuadPart, 0, 1);
      v25 = 0;
    }
  }
  *(_QWORD *)(BugCheckParameter4 + 34896) = PerformanceCounter.QuadPart - a6;
  if ( a8 )
  {
    v44 = PpmIdleSetSynchronizationState((unsigned __int32 *)(BugCheckParameter4 + 34956), 0);
    if ( v16 >= 0 && v44 != 8 && v71 != (_BYTE)v25 )
    {
      KeBugCheckEx(0xA0u, 0x702uLL, v24, v44, BugCheckParameter4);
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
    v27 = v68;
    goto LABEL_23;
  }
  v27 = v68;
  if ( v68 )
  {
    v45 = *(_BYTE *)(v14 + 65);
    if ( v45 < 5u )
    {
      *(_BYTE *)(v14 + 65) = v45 + 1;
    }
    goto LABEL_22;
  }
  *(_BYTE *)(v14 + 65) = v25;
LABEL_23:
  if ( v72 == (_BYTE)v25 )
  {
    if ( a10 == (_BYTE)v25 )
    {
      goto LABEL_25;
    }
    v46 = a11;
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
      v64 = KeQueryWakeSource((__int64)&v83, &v78, v87);
      v46 = a11;
      LOBYTE(v25) = 0;
      if ( v64 < 0 )
      {
        v78 = 3;
      }
      else if ( PopIdleWakeSkippingEnabled && !v78 )
      {
        *a11 = 1;
      }
    }
    else
    {
      v46 = a11;
    }
    _interlockedbittestandreset64(
      (volatile signed __int32 *)(*(_QWORD *)(BugCheckParameter4 + 192) + 64LL),
      *(unsigned __int8 *)(BugCheckParameter4 + 209));
    if ( v69 != (_BYTE)v25 && *(_BYTE *)(BugCheckParameter4 + 34394) )
    {
      KeWakeProcessor();
      LOBYTE(v25) = 0;
    }
    if ( v73 == (_BYTE)v25 || v16 < 0 )
    {
      v66 = a5 == 2;
      v65 = 0LL;
    }
    else
    {
      v65 = &v81;
      v66 = a5 == 2;
    }
    KeResumeClockTimerFromIdle(*v46, v66, v65);
    guard_dispatch_icall_no_overrides(v67);
    LOBYTE(v25) = 0;
  }
  KeAccumulateTicks(
    (struct _KPRCB *)BugCheckParameter4,
    *(_DWORD *)(BugCheckParameter4 + 14528),
    SharedUserData.TickCount.LowPart,
    0,
    v25,
    (*v46 != 0) + 3);
LABEL_25:
  guard_dispatch_icall_no_overrides(1LL);
  if ( v74 )
  {
    if ( KiClockTimerPerCpuTickScheduling )
    {
      if ( v84[1393] )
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
          v68,
          v16,
          v26,
          PerformanceCounter.QuadPart,
          a5,
          *a11,
          (__int64)v87,
          v78);
  if ( !v26 )
  {
    guard_dispatch_icall_no_overrides(v85);
    if ( v28 != -1 && v28 == PpmDripsStateIndex && *(int *)(BugCheckParameter4 + 35104) >= 2 )
    {
      HvlSetPlatformIdleState(0);
    }
  }
  v29 = *(_QWORD *)(v14 + 1048);
  LODWORD(v30) = *(_DWORD *)(v14 + 1036);
  while ( (_DWORD)v30 )
  {
    v30 = (unsigned int)(v30 - 1);
    *(_DWORD *)(448LL * *(unsigned int *)(v29 + 4 * v30) + PpmPlatformStates + 416) = 0;
  }
  if ( v75 )
  {
    _InterlockedDecrement(&PpmNonInterruptibleCount);
  }
  PpmUnlockProcessors((unsigned __int16 *)(v14 + 336), (unsigned __int16 *)(v14 + 336));
  if ( *(_BYTE *)(v14 + 3) )
  {
    v47 = *(_QWORD *)(BugCheckParameter4 + 34880);
    if ( v16 < 0 || (int)PpmTraceExitLatency(v31, a2, v28, v32, v81, PerformanceCounter.QuadPart) < 0 )
    {
      PpmCancelExitLatencyTrace((struct _KPRCB *)BugCheckParameter4);
    }
    else
    {
      *(_BYTE *)(v47 + 3) = 0;
    }
  }
  result = v70;
  *(_BYTE *)(v14 + 64) = v70;
  *(_DWORD *)(v14 + 60) = v16;
  return result;
}
