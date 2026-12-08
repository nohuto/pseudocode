/*
 * XREFs of ?RmpEnforcementOptimizeHost@@YAXPEAU_RM_ACTIVITY_HOST@@T_RM_OPTIMIZATION_STATE@@@Z
 * Callers:
 *     ?RmHamHostStateWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ?HampActRequestStopEx@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_STOP_REQUEST_TYPE@@W4_HAM_ACTIVITY_STOP_REQUEST_REASON@@KW4_HAM_TERMINATE_REASON@@KPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampAppAcquireLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampAppCommitStateSummary@@YAXPEAU_HAM_APPLICATION@@PEAT_HAM_EXTERNAL_STATE_SUMMARY@@@Z
 *     ?HampAppReleaseLockExclusive@@YAXPEAU_HAM_APPLICATION@@@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckEnterDependencyWorker@@YAPEAU_HAM_DEPENDENCY_GROUP@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostCheckUpdateSuspendWaitState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckWaitForQuiesceTurn@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAK1@Z
 *     ?HampHostComputeWaitType@@YA?AW4_HAM_HOST_WAIT_TYPE@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostDesktopWindowMessageWorkerArm@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostEndQuiesceTurn@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostGetFirstActivity@@YAPEAU_HAM_ACTIVITY@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostIsSuspendWaiter@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampUtilQueryDesktopWindowCloseTimeout@@YAXPEAK@Z
 *     ?HampUtilQueryQuiesceTimeouts@@YAXPEAK0@Z
 *     ?HampWakeContextAcquireLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextQueueWorker@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextReleaseLockExclusive@@YAXPEAU_HAM_HOST_WAKE_CONTEXT@@@Z
 *     ?HampWakeContextUpdateExternalApplicationState@@YAXPEAU_CEM_RC_OBJECT@@W4_HAM_APPLICATION_EXECUTION_STATE@@@Z
 *     ?HostApplyExternalResourcePriorities@ResourceManager@ExecutionModel@@QEAAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?ResourceTimerSet@ModernResourceEnforcer@@QEAAJPEAX_KK@Z
 *     ?RmAcquireEnforcementLocks@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostActOnProcesses@@YAJPEAU_RM_ACTIVITY_HOST@@KKP6AJ0PEAXK1@Z1@Z
 *     ?RmHamHostGetJobType@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostStateWorkerWaitForQuiesce@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEA_K1_KW4_HAM_HOST_WAIT_TYPE@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpEmptyWorkerRun@@YAXPEAU_RM_ACTIVITY_HOST@@T_RM_OPTIMIZATION_STATE@@@Z
 *     ?RmpEmptyWorkerWaitForCompleteOrAbort@@YAKPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpEnforcementQuiescePsmApplication@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     ?RmpEnforcementUpdateSwapState@@YAJPEAU_RM_ACTIVITY_HOST@@K@Z
 *     ?RmpSystemChangePsmApplicationState@@YAJPEAU_RM_ACTIVITY_HOST@@W4_PSM_APPLICATION_STATE@@K@Z
 *     ?RmpSystemFreezeHostJob@@YAXPEAU_RM_ACTIVITY_HOST@@E@Z
 *     ?RmReleaseEnforcementLocks@@YAXPEAU_RM_ACTIVITY_HOST@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CempLockAcquireExclusive
 *     CempQueryUnbiasedInterruptTimeMs64
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

void __fastcall RmpEnforcementOptimizeHost(__int64 a1, int a2)
{
  char v2; // bl
  unsigned int v4; // r14d
  __int64 v5; // rsi
  int updated; // ebx
  unsigned __int64 v7; // rax
  struct _HAM_ACTIVITY *FirstActivity; // rbx
  char v9; // al
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // eax
  int v13; // r15d
  unsigned __int64 v14; // rax
  DWORD v15; // r14d
  _QWORD *Value; // rbx
  int UnbiasedInterruptTimeMs64; // eax
  DWORD v18; // ecx
  __int64 *v19; // rax
  __int64 v20; // rdx
  void *v22; // rbx
  unsigned __int64 v23; // r12
  ModernResourceEnforcer *v24; // r13
  _RTL_SRWLOCK *v25; // rbx
  char v26; // r14
  _RTL_SRWLOCK *v27; // rdx
  _DWORD *v28; // r8
  int v29; // ecx
  int v30; // ecx
  __int64 v31; // rbx
  DWORD v32; // r14d
  _QWORD *v33; // rbx
  struct _HAM_DEPENDENCY_GROUP *v34; // rbx
  unsigned int v35; // r8d
  __int64 v36; // rbx
  int v37; // ebx
  __int64 v38; // r8
  __int64 v39; // r9
  int v40; // eax
  _RTL_SRWLOCK *v41; // rbx
  char v42; // r14
  _RTL_SRWLOCK *v43; // rcx
  _DWORD *v44; // rdx
  int v45; // eax
  int IsSuspendWaiter; // eax
  HKEY v47; // [rsp+40h] [rbp-18h] BYREF
  void *v48; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v49; // [rsp+A8h] [rbp+50h] BYREF
  unsigned int v50; // [rsp+B0h] [rbp+58h] BYREF
  unsigned __int64 v51; // [rsp+B8h] [rbp+60h] BYREF

  v49 = 0;
  v2 = a2;
  LODWORD(v48) = 0;
  v50 = 0;
  v4 = 0;
  v5 = a1 + 56;
  if ( ((a2 - 1) & a2) == 0 && (a2 & 0x10) != 0 )
  {
    HampHostReleaseLockExclusive((struct _RM_HAM_ACTIVITY_HOST *)(a1 + 56));
    v49 = 1;
    RmHamHostActOnProcesses(
      (struct _RM_ACTIVITY_HOST *)a1,
      8193,
      1,
      (int (*)(struct _RM_ACTIVITY_HOST *, void *, unsigned int, void *))RmpActivityHostCommitSavingsCallback,
      &v49);
    v35 = v49;
    *(_DWORD *)(a1 + 1252) = *(_DWORD *)(a1 + 1252) & 0xFFFFFFEF | (16 * (v49 & 1));
    if ( !v35 )
    {
      *(_DWORD *)(a1 + 1248) &= ~4u;
    }
    HampHostAcquireLockExclusiveEx((PRTL_SRWLOCK)v5, 0);
    return;
  }
  if ( (a2 & 0x80u) == 0 )
  {
    if ( (a2 & 0x100) != 0 )
    {
      *(_DWORD *)(a1 + 1256) |= 0x100u;
      RmReleaseEnforcementLocks((struct _RM_ACTIVITY_HOST *)a1);
      if ( (int)RmpSystemChangePsmApplicationState((_QWORD *)a1, 2, *(_BYTE *)(a1 + 648) != 0 ? 8 : 0) < 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgs();
      }
      if ( (unsigned int)RmHamHostGetJobType((struct _RM_HAM_ACTIVITY_HOST *)v5) == 2 )
      {
        if ( !*(_BYTE *)(v5 + 592) )
        {
          HampWakeContextUpdateExternalApplicationState(*(_QWORD *)(v5 + 1056), 2);
        }
        v41 = *(_RTL_SRWLOCK **)(v5 + 792);
        v42 = *(_BYTE *)(v5 + 592);
        HampAppAcquireLockExclusive(v41);
        v43 = v41 + 77;
        v44 = (_DWORD *)&v41[77].Ptr + 1;
        if ( v42 )
        {
          v45 = LODWORD(v43->Ptr) >> 25;
        }
        else
        {
          v45 = *v44 >> 5;
        }
        if ( (v45 & 7u) - 2 > 2 )
        {
          if ( v42 )
          {
            LODWORD(v43->Ptr) &= 0xF5FFFFFF;
            LODWORD(v43->Ptr) |= 0x4000000u;
          }
          else
          {
            v49 = *v44 & 0xFFFFFF1F | 0x40;
            HampAppCommitStateSummary((struct _HAM_APPLICATION *)v41, (union _HAM_EXTERNAL_STATE_SUMMARY *)&v49);
          }
        }
        HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)v41);
      }
      RmAcquireEnforcementLocks((_RTL_SRWLOCK *)a1);
      *(_DWORD *)(a1 + 1256) &= ~0x100u;
      *(_DWORD *)(a1 + 1252) |= 0x100u;
    }
    else if ( (a2 & 0x40) != 0 )
    {
      *(_DWORD *)(a1 + 1256) |= 0x40u;
      RmReleaseEnforcementLocks((struct _RM_ACTIVITY_HOST *)a1);
      RmpSystemFreezeHostJob((struct _RM_ACTIVITY_HOST *)a1, (v2 & 0x40) != 0);
      RmAcquireEnforcementLocks((_RTL_SRWLOCK *)a1);
      *(_DWORD *)(a1 + 1256) &= ~0x40u;
      *(_DWORD *)(a1 + 1252) |= 0x40u;
    }
    else if ( (a2 & 8) != 0 )
    {
      if ( (*(_QWORD *)(a1 + 720) & 0x200000000000LL) != 0 )
      {
        *(_DWORD *)(a1 + 1252) |= 8u;
      }
      else
      {
        *(_DWORD *)(a1 + 1256) |= 8u;
        RmReleaseEnforcementLocks((struct _RM_ACTIVITY_HOST *)a1);
        updated = RmpEnforcementUpdateSwapState((struct _RM_ACTIVITY_HOST *)a1, 1);
        RmAcquireEnforcementLocks((_RTL_SRWLOCK *)a1);
        *(_DWORD *)(a1 + 1252) |= 8u;
        *(_DWORD *)(a1 + 1256) &= ~8u;
        if ( updated < 0 )
        {
          *(_QWORD *)(v5 + 664) |= 0x200000000000uLL;
        }
      }
    }
    else
    {
      v37 = a2 & 0x27;
      if ( (a2 & 0x27) != 0 && *(int *)(a1 + 24) >= 0 )
      {
        *(_DWORD *)(a1 + 1256) |= v37;
        NtClearEvent(*(HANDLE *)(a1 + 1312));
        if ( !*(_DWORD *)(a1 + 1328)
          || (unsigned int)RmpEmptyWorkerWaitForCompleteOrAbort((struct _RM_ACTIVITY_HOST *)a1) )
        {
          if ( *(int *)(a1 + 24) >= 0 )
          {
            RmpEmptyWorkerRun(a1, v37, v38, v39);
            v40 = RmpEmptyWorkerWaitForCompleteOrAbort((struct _RM_ACTIVITY_HOST *)a1);
            *(_DWORD *)(a1 + 1256) &= ~v37;
            if ( v40 )
            {
              *(_DWORD *)(a1 + 1252) |= v37;
            }
          }
        }
        else
        {
          *(_DWORD *)(a1 + 1256) &= ~v37;
        }
      }
    }
    return;
  }
  HampHostCheckWaitForQuiesceTurn((struct _RM_HAM_ACTIVITY_HOST *)(a1 + 56), (unsigned int *)&v48, &v50);
  if ( (_DWORD)v48 )
  {
    return;
  }
  *(_DWORD *)(a1 + 1256) |= 0x80u;
  v7 = *(_QWORD *)(v5 + 664) & 0xFFFFBFFF3FFFFFFFuLL;
  *(_QWORD *)(v5 + 684) = 0LL;
  *(_QWORD *)(v5 + 664) = v7 | 0x20000000;
  FirstActivity = HampHostGetFirstActivity((struct _RM_HAM_ACTIVITY_HOST *)v5);
  while ( FirstActivity )
  {
    if ( (*((_BYTE *)FirstActivity + 552) & 8) == 0 )
    {
      v9 = *((_BYTE *)FirstActivity + 562);
      if ( (v9 == 2 || v9 == 3) && (*((_BYTE *)FirstActivity + 116) & 0x40) != 0 )
      {
        HampActRequestStopEx((__int64)FirstActivity, 1u, 10LL, 0LL, 6912, 0, 0LL);
      }
    }
    v10 = *((_QWORD *)FirstActivity + 12);
    v11 = *((_QWORD *)FirstActivity + 10);
    FirstActivity = 0LL;
    if ( v10 != v11 + 608 )
    {
      FirstActivity = (struct _HAM_ACTIVITY *)(v10 - 96);
    }
  }
  v12 = HampHostComputeWaitType((struct _RM_HAM_ACTIVITY_HOST *)v5);
  v13 = v12;
  if ( v12 <= 1 || v12 - 2 > 1 )
  {
    v48 = 0LL;
  }
  else
  {
    v48 = *(void **)(v5 + 808);
  }
  RmReleaseEnforcementLocks((struct _RM_ACTIVITY_HOST *)a1);
  if ( !v13 )
  {
    v4 = 5000;
    goto LABEL_26;
  }
  if ( v13 != 1 )
  {
    if ( v13 == 2 || v13 == 3 )
    {
      HampUtilQueryDesktopWindowCloseTimeout(&v49);
      goto LABEL_81;
    }
    if ( v13 != 4 )
    {
      goto LABEL_26;
    }
  }
  HampUtilQueryQuiesceTimeouts(&v49, 0LL);
LABEL_81:
  v4 = v49;
LABEL_26:
  v14 = v4;
  v15 = HampLockTrackerId;
  v51 = v14;
  v47 = 0LL;
  if ( HampLockTrackerId != -1 )
  {
    Value = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v15) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *Value |= 2uLL;
    ++Value[2];
  }
  CempLockAcquireExclusive(v5);
  *(_DWORD *)(v5 + 688) = v51;
  UnbiasedInterruptTimeMs64 = CempQueryUnbiasedInterruptTimeMs64();
  v18 = HampLockTrackerId;
  *(_DWORD *)(v5 + 684) = UnbiasedInterruptTimeMs64;
  if ( v18 != -1 )
  {
    v19 = (__int64 *)TlsGetValue(v18);
    v20 = *v19;
    if ( (*v19 & 2) == 0 )
    {
      NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
    }
    if ( v19[2]-- == 1 )
    {
      *v19 = v20 & 0xFFFFFFFFFFFFFFFDuLL;
    }
  }
  *(_DWORD *)(v5 + 8) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v5);
  v22 = *(void **)(v5 + 800);
  v23 = v51;
  v24 = *(ModernResourceEnforcer **)(*(_QWORD *)((a1 & -(__int64)(v5 != 0)) + 0x30) + 40LL);
  if ( (*((int (__fastcall **)(void *, unsigned __int64, _QWORD))v24 + 23))(v22, v51, 0LL) < 0 )
  {
    ModernResourceEnforcer::ResourceTimerSet(v24, v22, v23, 1u);
  }
  if ( *(_DWORD *)((a1 & -(__int64)(v5 != 0)) + 0x268) == 2 && !*(_BYTE *)(v5 + 592) )
  {
    v36 = *(_QWORD *)(v5 + 1056);
    HampWakeContextAcquireLockExclusive((_RTL_SRWLOCK *)v36);
    *(_BYTE *)(v36 + 184) &= 0x9Fu;
    *(_BYTE *)(v36 + 184) |= 0x10u;
    *(_BYTE *)(v36 + 185) |= 0x10u;
    HampWakeContextQueueWorker((struct _HAM_HOST_WAKE_CONTEXT *)v36);
    HampWakeContextReleaseLockExclusive((struct _HAM_HOST_WAKE_CONTEXT *)v36);
  }
  switch ( v13 )
  {
    case 1:
      goto LABEL_37;
    case 2:
      HampHostDesktopWindowMessageWorkerArm((struct _RM_HAM_ACTIVITY_HOST *)v5);
      break;
    case 4:
      HampHostDesktopWindowMessageWorkerArm((struct _RM_HAM_ACTIVITY_HOST *)v5);
      TpWaitForWork(*(PTP_WORK *)(v5 + 648), 0);
LABEL_37:
      RmpEnforcementQuiescePsmApplication((struct _RM_ACTIVITY_HOST *)a1);
      break;
  }
  if ( *(_DWORD *)((a1 & -(__int64)(v5 != 0)) + 0x268) == 2 )
  {
    v25 = *(_RTL_SRWLOCK **)(v5 + 792);
    v26 = *(_BYTE *)(v5 + 592);
    HampAppAcquireLockExclusive(v25);
    v27 = v25 + 77;
    v28 = (_DWORD *)&v25[77].Ptr + 1;
    if ( v26 )
    {
      v29 = LODWORD(v27->Ptr) >> 25;
    }
    else
    {
      v29 = *v28 >> 5;
    }
    v30 = v29 & 7;
    if ( ((v30 - 1) & 0xFFFFFFFC) != 0 || v30 == 2 )
    {
      if ( v26 )
      {
        LODWORD(v27->Ptr) &= 0xF3FFFFFF;
        LODWORD(v27->Ptr) |= 0x2000000u;
      }
      else
      {
        v49 = *v28 & 0xFFFFFF1F | 0x20;
        HampAppCommitStateSummary((struct _HAM_APPLICATION *)v25, (union _HAM_EXTERNAL_STATE_SUMMARY *)&v49);
      }
    }
    HampAppReleaseLockExclusive((struct _HAM_APPLICATION *)v25);
  }
  RmHamHostStateWorkerWaitForQuiesce(v5, &v51, &v47, v48, v13);
  if ( v50 )
  {
    HampHostEndQuiesceTurn((struct _RM_HAM_ACTIVITY_HOST *)v5);
  }
  if ( *(char *)(a1 + 1252) >= 0 )
  {
    IsSuspendWaiter = HampHostIsSuspendWaiter((struct _RM_HAM_ACTIVITY_HOST *)v5);
    *(_DWORD *)(a1 + 1256) &= ~0x80u;
    HampHostCheckUpdateSuspendWaitState((struct _RM_HAM_ACTIVITY_HOST *)v5, IsSuspendWaiter);
  }
  *(_QWORD *)(v5 + 664) &= ~0x400000000000000uLL;
  RmReleaseEnforcementLocks((struct _RM_ACTIVITY_HOST *)a1);
  v31 = *(_QWORD *)(a1 + 48);
  RmpAcquireGlobalLock();
  ExecutionModel::ResourceManager::HostApplyExternalResourcePriorities(
    *(ExecutionModel::ResourceManager **)(v31 + 3544),
    (struct _RM_ACTIVITY_HOST *)a1);
  SetEvent(*(HANDLE *)(v31 + 360));
  v32 = HampLockTrackerId;
  if ( HampLockTrackerId != -1 )
  {
    v33 = TlsGetValue(HampLockTrackerId);
    if ( (*(_QWORD *)TlsGetValue(v32) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
    }
    *v33 |= 2uLL;
    ++v33[2];
  }
  CempLockAcquireExclusive(v5);
  v34 = HampHostCheckEnterDependencyWorker((struct _RM_HAM_ACTIVITY_HOST *)v5);
  if ( v34 )
  {
    RmReleaseEnforcementLocks((struct _RM_ACTIVITY_HOST *)a1);
    HampDepGroupRunStateChangeWorker(v34);
    RmAcquireEnforcementLocks((_RTL_SRWLOCK *)a1);
  }
}
