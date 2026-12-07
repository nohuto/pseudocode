/*
 * XREFs of ?HampHostUpdateActivityState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampActCheckSetExpiration@@YAXPEAU_HAM_ACTIVITY@@K@Z
 *     ?HampActClose@@YAJPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActEndStateChange@@YAXPEAU_HAM_ACTIVITY@@K@Z
 *     ?HampActExpirationTimerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?HampActMoveBackPendState@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_PEND_STATE@@@Z
 *     ?HampActSetPendState@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_PEND_STATE@@@Z
 *     ?HampActStart@@YAXPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActStartAsync@@YAJPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_START_TYPE@@PEAW4_HAM_ACTIVITY_START_DENY_REASON@@PEA_K@Z
 *     ?HampActStop@@YAJPEAU_HAM_ACTIVITY@@@Z
 *     ?HampActTryStart@@YA?AW4_HAM_ACT_START_RESULT@@PEAU_HAM_ACTIVITY@@@Z
 *     ?HampActUpdateProperties@@YAJPEAU_HAM_ACTIVITY@@PEAU_HAM_ACTIVITY_DYNAMIC_PROPERTIES@@@Z
 *     ?HampHostNotifyZeroProcess@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@KPEAK@Z
 *     ?OnAcquired@HAM_ACTIVITY_RM_CONTEXT@@UEAAJPEAX@Z
 * Callees:
 *     ?HampAppCommitStateSummary@@YAXPEAU_HAM_APPLICATION@@PEAT_HAM_EXTERNAL_STATE_SUMMARY@@@Z
 *     ?HampHostChangeApplicationExecutionState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_APPLICATION_EXECUTION_STATE@@K@Z
 *     ?HampHostCheckQueueInterruptiveUIChangeWorker@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostCheckQueueStateWorker@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostCheckRevokeSuspendExtensions@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostCheckUpdateSuspendWaitState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostEvaluatePendState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostIsResumed@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostIssueStopRequests@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_ACTIVITY_STOP_REQUEST_TYPE@@W4_HAM_ACTIVITY_STOP_REQUEST_REASON@@KW4_HAM_PEND_STATE@@KKP6AKPEAU_HAM_ACTIVITY@@PEAX@Z5PEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampHostShouldTerminate@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampManagerAcquireLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerReleaseLockExclusive@@YAXPEAU_HOST_ACTIVITY_MANAGER@@@Z
 *     ?HampManagerTriggerInswapTurn@@YAXPEAU_HOST_ACTIVITY_MANAGER@@K@Z
 *     ?HampPkgPushUpdate@@YAXPEAU_HAM_PACKAGE@@@Z
 *     ?RmActivityHostReferenceFromHam@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?RmHamHostGetCurrentState@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@PEAT_RM_OPTIMIZATION_STATE@@1@Z
 *     CempListEntryIsNull
 *     RmpActivityImportanceMergeVectors
 */

void __fastcall HampHostUpdateActivityState(struct _RM_HAM_ACTIVITY_HOST *a1)
{
  int v1; // r13d
  int v3; // r15d
  unsigned __int64 v4; // rcx
  int v5; // r12d
  int v6; // r14d
  struct _RM_HAM_ACTIVITY_HOST *v7; // rdi
  unsigned int v8; // ebx
  char v9; // di
  int v10; // ebx
  int v11; // r15d
  int v12; // ebp
  DWORD v13; // r12d
  __int64 v14; // r14
  _QWORD *Value; // rdi
  __int64 *v16; // rax
  __int64 v17; // rdx
  __int64 v19; // rax
  char *v20; // rdi
  __int64 v21; // rcx
  __int64 v22; // rax
  _RTL_SRWLOCK *v23; // rbx
  __int64 v24; // rax
  __int64 v25; // rax
  char v26; // bp
  unsigned int v27; // edx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // r10
  unsigned __int64 v30; // rdx
  char v31; // cl
  char v32; // r8
  __int64 v33; // [rsp+40h] [rbp-78h]
  unsigned __int64 v34; // [rsp+58h] [rbp-60h]
  int v35; // [rsp+60h] [rbp-58h]
  unsigned int v36; // [rsp+C0h] [rbp+8h] BYREF
  int v37; // [rsp+C8h] [rbp+10h] BYREF
  int v38; // [rsp+D0h] [rbp+18h]
  _FILETIME SystemTimeAsFileTime; // [rsp+D8h] [rbp+20h] BYREF

  v1 = 0;
  v37 = 0;
  v36 = 0;
  if ( (*((_QWORD *)a1 + 83) & 0x10000000000LL) != 0 )
  {
    v3 = 0;
  }
  else
  {
    RmHamHostGetCurrentState(a1, (union _RM_OPTIMIZATION_STATE *)&v37, (union _RM_OPTIMIZATION_STATE *)&v36);
    if ( (v37 & 0x80u) == 0 || (v36 & 0x80u) != 0 )
    {
      if ( (v37 & 0x100) == 0 || (v36 & 0x100) != 0 )
      {
        v24 = *((_QWORD *)a1 + 83);
        if ( (v24 & 0x800000000LL) != 0 )
        {
          v3 = 0;
        }
        else if ( (v24 & 0x40000000000LL) == 0 || (v3 = 0, (v24 & 0x30000) == 0) )
        {
          v3 = 1;
        }
      }
      else
      {
        v3 = 0;
      }
    }
    else
    {
      v3 = 0;
    }
  }
  HampHostEvaluatePendState(a1);
  HampHostCheckRevokeSuspendExtensions(a1);
  v4 = *((_QWORD *)a1 + 83);
  v5 = 0;
  *((_QWORD *)a1 + 84) &= ~4uLL;
  v34 = v4 >> 37;
  v6 = (v4 >> 40) & 1;
  v35 = (v4 >> 44) & 1;
  v36 = 1;
  *((_QWORD *)a1 + 83) = v4 & 0x9FFFE09FFFFFFFFFuLL;
  v7 = (struct _RM_HAM_ACTIVITY_HOST *)*((_QWORD *)a1 + 76);
  v37 = 0;
  v38 = 0;
  if ( v7 != (struct _RM_HAM_ACTIVITY_HOST *)((char *)a1 + 608) )
  {
    v20 = (char *)v7 - 96;
    if ( v20 )
    {
      v8 = v36;
      while ( 1 )
      {
        if ( (v20[552] & 0x48) == 0 )
        {
          v26 = v20[562];
          if ( v26 == 3 )
          {
            v27 = *((_DWORD *)v20 + 106);
LABEL_76:
            v8 = RmpActivityImportanceMergeVectors(v8, v27);
            v36 = v8;
            v28 = *((unsigned int *)v20 + 28);
            if ( (v28 & 0x2000) != 0 )
            {
              *((_QWORD *)a1 + 83) |= 0x80000000000uLL;
            }
            v29 = v28 >> 23;
            if ( ((v28 >> 23) & 3) <= ((*((_QWORD *)a1 + 83) >> 61) & 3uLL) )
            {
              v29 = *((_QWORD *)a1 + 83) >> 61;
            }
            v30 = (v29 << 61) ^ (*((_QWORD *)a1 + 83) ^ (v29 << 61)) & 0x9FFFFFFFFFFFFFFFuLL;
            *((_QWORD *)a1 + 83) = v30;
            if ( (v29 & 3) != 0 )
            {
              *((_QWORD *)a1 + 84) |= 3uLL;
            }
            v31 = v20[562];
            if ( v31 == 3 || v31 == 2 && (unsigned __int8)v20[563] >= 3u )
            {
              if ( (v28 & 0x400) != 0 )
              {
                v30 |= 0x4000000000uLL;
                *((_QWORD *)a1 + 83) = v30;
              }
              v32 = v20[562];
              if ( v32 == 3 || v32 == 2 && (unsigned __int8)v20[563] >= 5u )
              {
                if ( (v28 & 0x400) != 0 )
                {
                  v30 |= 0x10000000000uLL;
                  *((_QWORD *)a1 + 83) = v30;
                }
                if ( v26 == 3 )
                {
                  if ( (v28 & 0x800) != 0 )
                  {
                    v30 |= 0x20000000000uLL;
                    *((_QWORD *)a1 + 83) = v30;
                  }
                  if ( (v28 & 0x1000) != 0 )
                  {
                    v30 |= 0x40000000000uLL;
                    *((_QWORD *)a1 + 83) = v30;
                  }
                  if ( (v20[120] & 8) != 0 )
                  {
                    *((_QWORD *)a1 + 84) |= 4uLL;
                  }
                  if ( (v28 & 0x10000) != 0 )
                  {
                    *((_QWORD *)a1 + 84) |= 8uLL;
                    v37 = 1;
                  }
                  if ( (v28 & 0x1800000) == 0x1000000 )
                  {
                    *((_QWORD *)a1 + 84) |= 0x10uLL;
                  }
                  *((_QWORD *)a1 + 83) = v30 | 0x2000000000LL;
                }
              }
            }
            goto LABEL_32;
          }
          if ( v26 == 2 && v20[563] )
          {
            v27 = *((_DWORD *)v20 + 106);
            if ( !*((_QWORD *)v20 + 64) && ((v27 & 0x40) != 0 || (v27 & 0xE) >= 8) )
            {
              *((_QWORD *)a1 + 83) |= 0x100000000000uLL;
            }
            if ( (*((_DWORD *)v20 + 28) & 0x400) == 0 )
            {
              v5 = 1;
            }
            v38 = v5;
            goto LABEL_76;
          }
        }
LABEL_32:
        v21 = *((_QWORD *)v20 + 12);
        if ( v21 != *((_QWORD *)v20 + 10) + 608LL )
        {
          v20 = (char *)(v21 - 96);
          if ( v21 != 96 )
          {
            continue;
          }
        }
        goto LABEL_7;
      }
    }
  }
  v8 = v36;
LABEL_7:
  HampHostCheckUpdateSuspendWaitState(a1, v3);
  SystemTimeAsFileTime = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v9 = v36;
  if ( (*((_BYTE *)a1 + 680) & 0xE) == 8 )
  {
    if ( (v36 & 0xE) == 8 )
    {
      goto LABEL_9;
    }
    *((_FILETIME *)a1 + 130) = SystemTimeAsFileTime;
  }
  else
  {
    if ( (v36 & 0xE) != 8 )
    {
      goto LABEL_9;
    }
    *((_FILETIME *)a1 + 129) = SystemTimeAsFileTime;
  }
  *((_QWORD *)a1 + 83) |= 0x1000000000000000uLL;
  HampPkgPushUpdate(*(struct _HAM_PACKAGE **)(*((_QWORD *)a1 + 99) + 88LL));
LABEL_9:
  *((_DWORD *)a1 + 170) = v8;
  if ( (v36 & 0x400) == 0 )
  {
    *((_QWORD *)a1 + 83) &= ~0x4000000000000uLL;
  }
  if ( (v9 & 0x40) != 0 && !(unsigned int)CempListEntryIsNull((_QWORD *)a1 + 123) )
  {
    v23 = (_RTL_SRWLOCK *)((*(_QWORD *)(*(_QWORD *)((*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 99) + 88LL) + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                                                  + 120)
                                      + 32LL) & 0xFFFFFFFFFFFFFFFCuLL)
                         - 392);
    HampManagerAcquireLockExclusive(v23);
    HampManagerTriggerInswapTurn((struct _HOST_ACTIVITY_MANAGER *)v23, 1);
    HampManagerReleaseLockExclusive((struct _HOST_ACTIVITY_MANAGER *)v23);
  }
  if ( (*((_QWORD *)a1 + 83) & 0x10000000000LL) != 0 && !v6 && (unsigned int)HampHostIsResumed(a1) )
  {
    HampHostChangeApplicationExecutionState((__int64)a1, 0, 1);
  }
  v10 = (unsigned __int16)v36 >> 6;
  v11 = (unsigned __int16)v36 >> 4;
  v12 = (unsigned __int16)v36 >> 1;
  if ( *((_DWORD *)a1 + 140) == 2 )
  {
    v13 = HampLockTrackerId;
    v14 = *((_QWORD *)a1 + 99);
    if ( HampLockTrackerId != -1 )
    {
      Value = TlsGetValue(HampLockTrackerId);
      if ( (*(_QWORD *)TlsGetValue(v13) & 0xFFFFFFFFFFFFFFE0uLL) != 0 )
      {
        NT_ASSERT("!CempLockTrackerAreLocksHeldAtLevelOrHigher( TrackerId, MinDisallowedLevel)");
      }
      *Value |= 0x20uLL;
      ++Value[6];
    }
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v14 + 584));
    *(_DWORD *)(v14 + 592) = GetCurrentThreadId();
    v36 = v12 & 7 | *(_DWORD *)(v14 + 620) & 0xFFFFFCE0 | (8 * (v11 & 3 | (32 * (v37 & 1 | (2 * (v10 & 1))))));
    if ( *(_DWORD *)(v14 + 620) != v36 )
    {
      HampAppCommitStateSummary((struct _HAM_APPLICATION *)v14, (union _HAM_EXTERNAL_STATE_SUMMARY *)&v36);
    }
    if ( HampLockTrackerId != -1 )
    {
      v16 = (__int64 *)TlsGetValue(HampLockTrackerId);
      v17 = *v16;
      if ( (*v16 & 0x20) == 0 )
      {
        NT_ASSERT("(Tracker->Bitmap & LevelMask) != 0");
      }
      if ( v16[6]-- == 1 )
      {
        *v16 = v17 & 0xFFFFFFFFFFFFFFDFuLL;
      }
    }
    *(_DWORD *)(v14 + 592) = 0;
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v14 + 584));
    v5 = v38;
  }
  if ( (((unsigned __int8)v34 ^ (unsigned __int8)(*((_QWORD *)a1 + 83) >> 37)) & 1) != 0 )
  {
    RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)a1 + 2);
  }
  v19 = *((_QWORD *)a1 + 83);
  if ( (v19 & 0x100000000000LL) != 0 && !v35 && (v19 & 0x30000) != 0 )
  {
    HampHostIssueStopRequests((__int64)a1, 2u, 5u, 0, 5u, 0, 2, 0LL, v33, 0LL);
  }
  RtlWakeAllConditionVariable((PRTL_CONDITION_VARIABLE)a1 + 87);
  HampHostCheckQueueStateWorker(a1, v5 != 0);
  if ( (unsigned int)HampHostShouldTerminate(a1) )
  {
    v22 = *((_QWORD *)a1 + 83);
    if ( (v22 & 0x800000000LL) == 0 )
    {
      v37 = 0;
      v36 = 0;
      if ( (v22 & 0x10000000000LL) == 0 )
      {
        RmHamHostGetCurrentState(a1, (union _RM_OPTIMIZATION_STATE *)&v37, (union _RM_OPTIMIZATION_STATE *)&v36);
        if ( ((v37 & 0x80u) == 0 || (v36 & 0x80u) != 0) && ((v37 & 0x100) == 0 || (v36 & 0x100) != 0) )
        {
          v25 = *((_QWORD *)a1 + 83);
          if ( (v25 & 0x800000000LL) == 0 && ((v25 & 0x40000000000LL) == 0 || (v25 & 0x30000) == 0) )
          {
            v1 = 1;
          }
        }
      }
      *((_QWORD *)a1 + 83) |= 0x800000000uLL;
      RmActivityHostReferenceFromHam(a1);
      TpPostWork(*((PTP_WORK *)a1 + 79));
      HampHostCheckUpdateSuspendWaitState(a1, v1);
    }
  }
  HampHostCheckQueueInterruptiveUIChangeWorker(a1);
}
