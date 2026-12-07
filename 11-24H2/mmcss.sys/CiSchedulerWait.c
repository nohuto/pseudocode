/*
 * XREFs of CiSchedulerWait
 * Callers:
 *     CiSchedulerThreadFunction
 * Callees:
 *     __security_check_cookie
 *     CiLogTaskIndexDeadlineExpired
 *     CiLogTaskIndexPreDeadlineExpired
 *     CiLogTurboEngaged
 *     CiSchedulerRefreshTaskIndexQosProperties
 *     CiSchedulerSleep
 *     CiSchedulerUpdateTaskIndexPriorities
 *     CiSystemDetectPotentiallyStarvedProcessors
 *     WPP_SF_
 *     WPP_SF_d
 */

char __fastcall CiSchedulerWait(__int64 a1, __int32 *a2)
{
  unsigned int v3; // edx
  int v4; // ecx
  unsigned int v5; // edi
  int v6; // esi
  __int64 **v7; // rcx
  __int64 *i; // rdx
  ULONG64 v9; // rbx
  unsigned __int64 Root; // rdx
  BOOLEAN v11; // r8
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  LONGLONG v15; // rbx
  __int32 v16; // ebx
  int v17; // r14d
  int v18; // r12d
  ULONG64 v19; // rax
  ULONG64 v20; // r15
  unsigned __int64 v21; // rdi
  bool v22; // zf
  __int64 v23; // rsi
  ULONG64 v24; // rdx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rcx
  LONGLONG v27; // rdx
  int v28; // eax
  __int32 v30; // [rsp+38h] [rbp-49h] BYREF
  int v31; // [rsp+40h] [rbp-41h] BYREF
  unsigned int v32; // [rsp+48h] [rbp-39h] BYREF
  __int32 v33; // [rsp+50h] [rbp-31h] BYREF
  unsigned __int64 v34; // [rsp+60h] [rbp-21h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+68h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v36; // [rsp+70h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-1h] BYREF
  _EVENT_DATA_DESCRIPTOR v38; // [rsp+90h] [rbp+Fh] BYREF
  int *v39; // [rsp+A0h] [rbp+1Fh]
  __int64 v40; // [rsp+A8h] [rbp+27h]

  if ( !CiThreadsMovedUp )
  {
    CiSchedulerSleep(0, unk_140009254, a2);
    return 1;
  }
  if ( CiSchedulerInLazyMode )
  {
    v3 = CiSchedulerLazyModeTimeout;
    v4 = 2;
  }
  else
  {
    v3 = CiSchedulerTimeIncrement;
    v4 = 1;
  }
  CiSchedulerSleep(v4, v3, a2);
  while ( 1 )
  {
    if ( (*a2 & 0xC) != 0 )
    {
      return 0;
    }
    CiSystemDetectPotentiallyStarvedProcessors();
    if ( !CiProcessorIdleHistoryBits )
    {
      break;
    }
    if ( CiProcessorIdleHistoryBits == CiSchedulerIdleCycleBitMask )
    {
      if ( !CiSchedulerInLazyMode )
      {
        if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
        {
          WPP_SF_d(
            WPP_GLOBAL_Control->Logger,
            0xDu,
            (__int64)&WPP_e00c2d44edf236fb41cafbc4576a8546_Traceguids,
            CiSchedulerLazyModeTimeout);
        }
        CiSchedulerInLazyMode = 1;
      }
      v5 = CiSchedulerLazyModeTimeout;
      v6 = 4;
    }
    else
    {
      v5 = CiSchedulerPeriod;
      v6 = 3;
    }
    if ( byte_1400090D0 )
    {
      v30 = *a2;
      *(_QWORD *)&v36.Size = 4LL;
      v36.Ptr = (ULONGLONG)&v30;
      EtwWrite(RegHandle, &CiSchedulerWakeupEvent, 0LL, 1u, &v36);
    }
    KeAcquireSpinLockRaiseToDpc(&CiSchedulerLock);
    unk_1400091C8 = KeGetCurrentThread();
    if ( CiSchedulerInLazyMode )
    {
      v7 = (__int64 **)CiScheduledTaskIndexListHead;
      if ( (_QWORD *)CiScheduledTaskIndexListHead == &CiScheduledTaskIndexListHead )
      {
        goto LABEL_87;
      }
      while ( 1 )
      {
        for ( i = v7[2]; i != (__int64 *)(v7 + 2); i = (__int64 *)*i )
        {
          if ( (*((_BYTE *)i + 68) & 1) == 0 )
          {
            goto LABEL_16;
          }
        }
        v7 = (__int64 **)*v7;
        if ( v7 == &CiScheduledTaskIndexListHead )
        {
LABEL_87:
          *a2 |= 0x80u;
          unk_1400091C8 = 0LL;
          KeReleaseSpinLock(&CiSchedulerLock, 0);
          return 0;
        }
      }
    }
LABEL_16:
    if ( qword_140009298 )
    {
      RtlRbRemoveNode(&CiSchedulerDeadlineQueue, &CiSchedulerDeadlineNode);
    }
    v34 = 0LL;
    if ( CiSchedulerWaitStatus == 257 )
    {
      v9 = KeQueryInterruptTimePrecise(&v34);
    }
    else
    {
      v9 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    byte_1400092A4 = 0;
    qword_140009298 = v9 + v5;
    if ( (qword_140009278 & 1) == 0 )
    {
      Root = (unsigned __int64)CiSchedulerDeadlineQueue.Root;
      goto LABEL_22;
    }
    if ( CiSchedulerDeadlineQueue.Root )
    {
      Root = (unsigned __int64)CiSchedulerDeadlineQueue.Root ^ (unsigned __int64)&CiSchedulerDeadlineQueue;
LABEL_22:
      v11 = 0;
      if ( !Root )
      {
        goto LABEL_26;
      }
      while ( 1 )
      {
        if ( *(_QWORD *)(Root + 24) <= v9 + v5 )
        {
          v12 = *(_QWORD *)(Root + 8);
          if ( (qword_140009278 & 1) != 0 )
          {
            if ( !v12 )
            {
LABEL_82:
              v11 = 1;
              goto LABEL_26;
            }
            v12 ^= Root;
          }
          if ( !v12 )
          {
            goto LABEL_82;
          }
        }
        else
        {
          v12 = *(_QWORD *)Root;
          if ( (qword_140009278 & 1) != 0 )
          {
            if ( !v12 )
            {
              goto LABEL_26;
            }
            v12 ^= Root;
          }
          if ( !v12 )
          {
            goto LABEL_26;
          }
        }
        Root = v12;
      }
    }
    Root = 0LL;
    v11 = 0;
LABEL_26:
    RtlRbInsertNodeEx(&CiSchedulerDeadlineQueue, (PRTL_BALANCED_NODE)Root, v11, &CiSchedulerDeadlineNode);
    if ( (qword_140009278 & 1) != 0 )
    {
      if ( qword_140009278 == 1LL )
      {
        goto LABEL_122;
      }
      v13 = qword_140009278 ^ ((unsigned __int64)&CiSchedulerDeadlineQueue.Root + 1);
    }
    else
    {
      v13 = qword_140009278;
    }
    if ( v13 )
    {
      if ( v13 != CiSchedulerTimerNode )
      {
        v14 = *(_QWORD *)(v13 + 24);
        if ( v9 > v14 )
        {
          v15 = 0LL;
        }
        else
        {
          v15 = v9 - v14;
          if ( v15 < -2000 )
          {
            v15 += 2000LL;
          }
        }
        CiSchedulerTimerNode = v13;
        ExSetTimer(CiSchedulerTimer, v15, 0LL, &CiSchedulerNoWakeTimerParams);
      }
      goto LABEL_34;
    }
LABEL_122:
    if ( CiSchedulerTimerNode != 1 )
    {
      CiSchedulerTimerNode = 1LL;
      ExCancelTimer(CiSchedulerTimer, 0LL);
    }
LABEL_34:
    unk_1400091C8 = 0LL;
    KeReleaseSpinLock(&CiSchedulerLock, 0);
    if ( byte_1400090D0 )
    {
      v38.Ptr = (ULONGLONG)&v31;
      v32 = v5;
      v39 = (int *)&v32;
      v31 = v6;
      *(_QWORD *)&v38.Size = 4LL;
      v40 = 4LL;
      EtwWrite(RegHandle, &CiSchedulerSleepEvent, 0LL, 2u, &v38);
    }
    v16 = _InterlockedExchange(&CiSchedulerWakeupReason, 0);
    if ( !v16 )
    {
      goto LABEL_37;
    }
    while ( 2 )
    {
      if ( !CiSchedulerDeadlineQueue.Root )
      {
        goto LABEL_66;
      }
      v17 = 0;
      v18 = 0;
      QpcTimeStamp = 0LL;
      if ( CiSchedulerWaitStatus == 257 )
      {
        v19 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
      }
      else
      {
        v19 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      v20 = v19 + 2000;
      KeAcquireSpinLockRaiseToDpc(&CiSchedulerLock);
      unk_1400091C8 = KeGetCurrentThread();
      CiSchedulerTimerNode = 2LL;
      if ( (qword_140009278 & 1) != 0 )
      {
        if ( qword_140009278 == 1LL )
        {
          goto LABEL_56;
        }
        v21 = qword_140009278 ^ ((unsigned __int64)&CiSchedulerDeadlineQueue.Root + 1);
      }
      else
      {
        v21 = qword_140009278;
      }
      if ( !v21 )
      {
        goto LABEL_56;
      }
      while ( *(_QWORD *)(v21 + 24) <= v20 )
      {
        RtlRbRemoveNode(&CiSchedulerDeadlineQueue, (PRTL_BALANCED_NODE)v21);
        v22 = *(_DWORD *)(v21 + 32) == 1;
        *(_QWORD *)(v21 + 24) = 0LL;
        if ( v22 )
        {
          v17 |= 0x20u;
          if ( *(_BYTE *)(v21 + 36) )
          {
            *(_DWORD *)(v21 + 88) |= 0x10u;
            v23 = v21 - 96;
          }
          else
          {
            *(_DWORD *)(v21 + 128) |= 0x10u;
            v23 = v21 - 56;
            v28 = *(_DWORD *)(v21 + 128) | 0x20;
            *(_DWORD *)(v21 - 56 + 184) = v28;
            if ( (v28 & 1) != 0 )
            {
              v18 = 1;
            }
            ++CiTotalTasksDeadlineExpired;
          }
          CiSchedulerUpdateTaskIndexPriorities(v23);
          CiSchedulerRefreshTaskIndexQosProperties(v23);
          if ( byte_1400090D0 )
          {
            if ( *(_BYTE *)(v21 + 36) )
            {
              CiLogTaskIndexPreDeadlineExpired(v23);
            }
            else
            {
              CiLogTaskIndexDeadlineExpired(v23);
            }
          }
        }
        else
        {
          v17 |= 0x10u;
        }
        if ( (qword_140009278 & 1) != 0 )
        {
          if ( qword_140009278 == 1LL )
          {
            break;
          }
          v21 = qword_140009278 ^ ((unsigned __int64)&CiSchedulerDeadlineQueue.Root + 1);
        }
        else
        {
          v21 = qword_140009278;
        }
        if ( !v21 )
        {
          break;
        }
      }
      if ( (v17 & 0x20) != 0 )
      {
        if ( v18 )
        {
          if ( CiCurrentMediaBufferingState )
          {
            CiCurrentMediaBufferingState = 0;
            PoNotifyMediaBuffering(0LL);
          }
        }
        else if ( (CiTotalTasksBuffering != 0) != CiCurrentMediaBufferingState
               && (!CiTotalTasksBuffering || !CiTotalTasksDeadlineExpired) )
        {
          CiCurrentMediaBufferingState = CiTotalTasksBuffering != 0;
          PoNotifyMediaBuffering();
        }
      }
      if ( (v17 & 0x10) == 0 )
      {
LABEL_56:
        v24 = v20 - 2000;
        if ( (qword_140009278 & 1) != 0 )
        {
          if ( qword_140009278 != 1LL )
          {
            v25 = qword_140009278 ^ ((unsigned __int64)&CiSchedulerDeadlineQueue.Root + 1);
            goto LABEL_58;
          }
        }
        else
        {
          v25 = qword_140009278;
LABEL_58:
          if ( v25 )
          {
            if ( v25 != CiSchedulerTimerNode )
            {
              v26 = *(_QWORD *)(v25 + 24);
              if ( v24 > v26 )
              {
                v27 = 0LL;
              }
              else
              {
                v27 = v24 - v26;
                if ( v27 < -2000 )
                {
                  v27 += 2000LL;
                }
              }
              CiSchedulerTimerNode = v25;
              ExSetTimer(CiSchedulerTimer, v27, 0LL, &CiSchedulerNoWakeTimerParams);
            }
            goto LABEL_64;
          }
        }
        if ( CiSchedulerTimerNode != 1 )
        {
          CiSchedulerTimerNode = 1LL;
          ExCancelTimer(CiSchedulerTimer, 0LL);
        }
      }
LABEL_64:
      unk_1400091C8 = 0LL;
      KeReleaseSpinLock(&CiSchedulerLock, 0);
      if ( v18 )
      {
        if ( byte_1400090D0 )
        {
          CiLogTurboEngaged();
        }
        PoLatencySensitivityHint(4LL);
      }
      v16 |= _InterlockedExchange(&CiSchedulerWakeupReason, 0) | v17;
      if ( (v16 & 0xFFFFFFDF) == 0 )
      {
LABEL_66:
        if ( byte_1400090D0 )
        {
          UserData.Ptr = (ULONGLONG)&v33;
          v33 = v16;
          *(_QWORD *)&UserData.Size = 4LL;
          EtwWrite(RegHandle, &CiSchedulerWakeupEvent, 0LL, 1u, &UserData);
        }
        v16 = 0;
LABEL_37:
        CiSchedulerWaitStatus = KeWaitForSingleObject(CiSchedulerTimer, Executive, 0, 1u, 0LL);
        continue;
      }
      break;
    }
    *a2 = v16;
  }
  if ( CiSchedulerInLazyMode )
  {
    CiSchedulerInLazyMode = 0;
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_e00c2d44edf236fb41cafbc4576a8546_Traceguids);
    }
  }
  return 0;
}
