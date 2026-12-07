/*
 * XREFs of CiSchedulerSleep
 * Callers:
 *     CiSchedulerWait
 * Callees:
 *     __security_check_cookie
 *     CiLogTaskIndexDeadlineExpired
 *     CiLogTaskIndexPreDeadlineExpired
 *     CiLogTurboEngaged
 *     CiSchedulerRefreshTaskIndexQosProperties
 *     CiSchedulerUpdateTaskIndexPriorities
 */

__int64 __fastcall CiSchedulerSleep(int a1, unsigned int a2, __int32 *a3)
{
  __int64 v4; // rdi
  ULONG64 v6; // rbx
  unsigned __int64 Root; // rdx
  BOOLEAN v8; // al
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  LONGLONG v12; // rbx
  __int32 v13; // ebx
  int v14; // esi
  int v15; // r15d
  ULONG64 v16; // rax
  ULONG64 v17; // r14
  unsigned __int64 v18; // rdi
  bool v19; // zf
  __int64 v20; // rbp
  ULONG64 v21; // rdx
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rcx
  LONGLONG v24; // rdx
  __int64 result; // rax
  int v26; // eax
  int v27; // [rsp+30h] [rbp-98h] BYREF
  int v28; // [rsp+38h] [rbp-90h] BYREF
  __int32 v29; // [rsp+40h] [rbp-88h] BYREF
  unsigned __int64 v30; // [rsp+50h] [rbp-78h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+58h] [rbp-70h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v33; // [rsp+70h] [rbp-58h] BYREF
  int *v34; // [rsp+80h] [rbp-48h]
  __int64 v35; // [rsp+88h] [rbp-40h]

  v4 = a2;
  if ( qword_140009298 )
  {
    RtlRbRemoveNode(&CiSchedulerDeadlineQueue, &CiSchedulerDeadlineNode);
  }
  v30 = 0LL;
  if ( CiSchedulerWaitStatus == 257 )
  {
    v6 = KeQueryInterruptTimePrecise(&v30);
  }
  else
  {
    v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  Root = (unsigned __int64)CiSchedulerDeadlineQueue.Root;
  qword_140009298 = v6 + v4;
  byte_1400092A4 = 0;
  if ( (qword_140009278 & 1) == 0 )
  {
LABEL_6:
    v8 = 0;
    if ( !Root )
    {
      goto LABEL_11;
    }
    while ( 1 )
    {
      if ( *(_QWORD *)(Root + 24) <= v6 + v4 )
      {
        v9 = *(_QWORD *)(Root + 8);
        if ( (qword_140009278 & 1) != 0 )
        {
          if ( !v9 )
          {
LABEL_64:
            v8 = 1;
            goto LABEL_11;
          }
          v9 ^= Root;
        }
        if ( !v9 )
        {
          goto LABEL_64;
        }
      }
      else
      {
        v9 = *(_QWORD *)Root;
        if ( (qword_140009278 & 1) != 0 )
        {
          if ( !v9 )
          {
            goto LABEL_10;
          }
          v9 ^= Root;
        }
        if ( !v9 )
        {
          goto LABEL_10;
        }
      }
      Root = v9;
    }
  }
  if ( CiSchedulerDeadlineQueue.Root )
  {
    Root = (unsigned __int64)&CiSchedulerDeadlineQueue ^ (unsigned __int64)CiSchedulerDeadlineQueue.Root;
    goto LABEL_6;
  }
  Root = 0LL;
LABEL_10:
  v8 = 0;
LABEL_11:
  RtlRbInsertNodeEx(&CiSchedulerDeadlineQueue, (PRTL_BALANCED_NODE)Root, v8, &CiSchedulerDeadlineNode);
  if ( (qword_140009278 & 1) != 0 )
  {
    if ( qword_140009278 == 1LL )
    {
      goto LABEL_93;
    }
    v10 = qword_140009278 ^ ((unsigned __int64)&CiSchedulerDeadlineQueue.Root + 1);
  }
  else
  {
    v10 = qword_140009278;
  }
  if ( v10 )
  {
    if ( v10 != CiSchedulerTimerNode )
    {
      v11 = *(_QWORD *)(v10 + 24);
      if ( v6 > v11 )
      {
        v12 = 0LL;
      }
      else
      {
        v12 = v6 - v11;
        if ( v12 < -2000 )
        {
          v12 += 2000LL;
        }
      }
      CiSchedulerTimerNode = v10;
      ExSetTimer(CiSchedulerTimer, v12, 0LL, &CiSchedulerNoWakeTimerParams);
    }
    goto LABEL_19;
  }
LABEL_93:
  if ( CiSchedulerTimerNode != 1 )
  {
    CiSchedulerTimerNode = 1LL;
    ExCancelTimer(CiSchedulerTimer, 0LL);
  }
LABEL_19:
  unk_1400091C8 = 0LL;
  KeReleaseSpinLock(&CiSchedulerLock, 0);
  if ( byte_1400090D0 )
  {
    v33.Ptr = (ULONGLONG)&v27;
    v28 = v4;
    v34 = &v28;
    v27 = a1;
    *(_QWORD *)&v33.Size = 4LL;
    v35 = 4LL;
    EtwWrite(RegHandle, &CiSchedulerSleepEvent, 0LL, 2u, &v33);
  }
  v13 = _InterlockedExchange(&CiSchedulerWakeupReason, 0);
  if ( v13 )
  {
    goto LABEL_23;
  }
  while ( 1 )
  {
    CiSchedulerWaitStatus = KeWaitForSingleObject(CiSchedulerTimer, Executive, 0, 1u, 0LL);
LABEL_23:
    if ( CiSchedulerDeadlineQueue.Root )
    {
      break;
    }
LABEL_51:
    if ( byte_1400090D0 )
    {
      UserData.Ptr = (ULONGLONG)&v29;
      v29 = v13;
      *(_QWORD *)&UserData.Size = 4LL;
      EtwWrite(RegHandle, &CiSchedulerWakeupEvent, 0LL, 1u, &UserData);
    }
    v13 = 0;
  }
  v14 = 0;
  v15 = 0;
  QpcTimeStamp = 0LL;
  if ( CiSchedulerWaitStatus == 257 )
  {
    v16 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
  }
  else
  {
    v16 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  v17 = v16 + 2000;
  KeAcquireSpinLockRaiseToDpc(&CiSchedulerLock);
  unk_1400091C8 = KeGetCurrentThread();
  CiSchedulerTimerNode = 2LL;
  if ( (qword_140009278 & 1) != 0 )
  {
    if ( qword_140009278 == 1LL )
    {
      goto LABEL_41;
    }
    v18 = qword_140009278 ^ ((unsigned __int64)&CiSchedulerDeadlineQueue.Root + 1);
  }
  else
  {
    v18 = qword_140009278;
  }
  if ( !v18 )
  {
    goto LABEL_41;
  }
  while ( *(_QWORD *)(v18 + 24) <= v17 )
  {
    RtlRbRemoveNode(&CiSchedulerDeadlineQueue, (PRTL_BALANCED_NODE)v18);
    v19 = *(_DWORD *)(v18 + 32) == 1;
    *(_QWORD *)(v18 + 24) = 0LL;
    if ( v19 )
    {
      v14 |= 0x20u;
      if ( *(_BYTE *)(v18 + 36) )
      {
        *(_DWORD *)(v18 + 88) |= 0x10u;
        v20 = v18 - 96;
      }
      else
      {
        *(_DWORD *)(v18 + 128) |= 0x10u;
        v20 = v18 - 56;
        v26 = *(_DWORD *)(v18 + 128) | 0x20;
        *(_DWORD *)(v18 - 56 + 184) = v26;
        if ( (v26 & 1) != 0 )
        {
          v15 = 1;
        }
        ++CiTotalTasksDeadlineExpired;
      }
      CiSchedulerUpdateTaskIndexPriorities(v20);
      CiSchedulerRefreshTaskIndexQosProperties(v20);
      if ( byte_1400090D0 )
      {
        if ( *(_BYTE *)(v18 + 36) )
        {
          CiLogTaskIndexPreDeadlineExpired(v20);
        }
        else
        {
          CiLogTaskIndexDeadlineExpired(v20);
        }
      }
    }
    else
    {
      v14 |= 0x10u;
    }
    if ( (qword_140009278 & 1) != 0 )
    {
      if ( qword_140009278 == 1LL )
      {
        break;
      }
      v18 = qword_140009278 ^ ((unsigned __int64)&CiSchedulerDeadlineQueue.Root + 1);
    }
    else
    {
      v18 = qword_140009278;
    }
    if ( !v18 )
    {
      break;
    }
  }
  if ( (v14 & 0x20) != 0 )
  {
    if ( v15 )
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
  if ( (v14 & 0x10) == 0 )
  {
LABEL_41:
    v21 = v17 - 2000;
    if ( (qword_140009278 & 1) != 0 )
    {
      if ( qword_140009278 == 1LL )
      {
LABEL_91:
        if ( CiSchedulerTimerNode != 1 )
        {
          CiSchedulerTimerNode = 1LL;
          ExCancelTimer(CiSchedulerTimer, 0LL);
        }
        goto LABEL_49;
      }
      v22 = qword_140009278 ^ ((unsigned __int64)&CiSchedulerDeadlineQueue.Root + 1);
    }
    else
    {
      v22 = qword_140009278;
    }
    if ( v22 )
    {
      if ( v22 != CiSchedulerTimerNode )
      {
        v23 = *(_QWORD *)(v22 + 24);
        if ( v21 > v23 )
        {
          v24 = 0LL;
        }
        else
        {
          v24 = v21 - v23;
          if ( v24 < -2000 )
          {
            v24 += 2000LL;
          }
        }
        CiSchedulerTimerNode = v22;
        ExSetTimer(CiSchedulerTimer, v24, 0LL, &CiSchedulerNoWakeTimerParams);
      }
      goto LABEL_49;
    }
    goto LABEL_91;
  }
LABEL_49:
  unk_1400091C8 = 0LL;
  KeReleaseSpinLock(&CiSchedulerLock, 0);
  if ( v15 )
  {
    if ( byte_1400090D0 )
    {
      CiLogTurboEngaged();
    }
    PoLatencySensitivityHint(4LL);
  }
  result = (unsigned int)_InterlockedExchange(&CiSchedulerWakeupReason, 0);
  v13 |= result | v14;
  if ( (v13 & 0xFFFFFFDF) == 0 )
  {
    goto LABEL_51;
  }
  *a3 = v13;
  return result;
}
