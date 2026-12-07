/*
 * XREFs of CiSchedulerProcessDeadlines
 * Callers:
 *     CiSchedulerDeepSleep
 * Callees:
 *     CiLogTaskIndexDeadlineExpired
 *     CiLogTaskIndexPreDeadlineExpired
 *     CiLogTurboEngaged
 *     CiSchedulerRefreshTaskIndexQosProperties
 *     CiSchedulerUpdateTaskIndexPriorities
 */

char __fastcall CiSchedulerProcessDeadlines(_DWORD *a1)
{
  char result; // al
  int v3; // ebp
  int v4; // r13d
  ULONG64 v5; // rsi
  unsigned __int64 v6; // rbx
  bool v7; // zf
  char v8; // cl
  __int64 v9; // rax
  __int64 v10; // rbx
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rax
  LONGLONG v13; // rsi
  int v14; // eax
  unsigned __int64 QpcTimeStamp; // [rsp+70h] [rbp+18h] BYREF
  _BYTE *v16; // [rsp+78h] [rbp+20h]

  result = (char)CiSchedulerDeadlineQueue.Root;
  if ( !CiSchedulerDeadlineQueue.Root )
  {
    return result;
  }
  v3 = 0;
  v4 = 0;
  QpcTimeStamp = 0LL;
  if ( CiSchedulerWaitStatus == 257 )
  {
    v5 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
  }
  else
  {
    v5 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  KeAcquireSpinLockRaiseToDpc(&CiSchedulerLock);
  unk_1400091C8 = KeGetCurrentThread();
  CiSchedulerTimerNode = 2LL;
  if ( (qword_140009278 & 1) != 0 )
  {
    if ( qword_140009278 == 1LL )
    {
      goto LABEL_21;
    }
    v6 = qword_140009278 ^ ((unsigned __int64)&CiSchedulerDeadlineQueue.Root + 1);
  }
  else
  {
    v6 = qword_140009278;
  }
  if ( v6 )
  {
    while ( *(_QWORD *)(v6 + 24) <= v5 + 2000 )
    {
      RtlRbRemoveNode(&CiSchedulerDeadlineQueue, (PRTL_BALANCED_NODE)v6);
      v7 = *(_DWORD *)(v6 + 32) == 1;
      *(_QWORD *)(v6 + 24) = 0LL;
      if ( v7 )
      {
        v8 = *(_BYTE *)(v6 + 36);
        v16 = (_BYTE *)(v6 + 36);
        v3 |= 0x20u;
        v9 = 96LL;
        if ( !v8 )
        {
          v9 = 56LL;
        }
        v10 = v6 - v9;
        if ( v8 )
        {
          *(_DWORD *)(v10 + 184) |= 0x10u;
        }
        else
        {
          v14 = *(_DWORD *)(v10 + 184) | 0x30;
          *(_DWORD *)(v10 + 184) = v14;
          if ( (v14 & 1) != 0 )
          {
            v4 = 1;
          }
          ++CiTotalTasksDeadlineExpired;
        }
        CiSchedulerUpdateTaskIndexPriorities(v10);
        CiSchedulerRefreshTaskIndexQosProperties(v10);
        if ( byte_1400090D0 )
        {
          if ( *v16 )
          {
            CiLogTaskIndexPreDeadlineExpired(v10);
          }
          else
          {
            CiLogTaskIndexDeadlineExpired(v10);
          }
        }
      }
      else
      {
        v3 |= 0x10u;
      }
      if ( (qword_140009278 & 1) != 0 )
      {
        if ( qword_140009278 == 1LL )
        {
          break;
        }
        v6 = qword_140009278 ^ ((unsigned __int64)&CiSchedulerDeadlineQueue.Root + 1);
      }
      else
      {
        v6 = qword_140009278;
      }
      if ( !v6 )
      {
        break;
      }
    }
    if ( (v3 & 0x20) != 0 )
    {
      if ( v4 )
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
    if ( (v3 & 0x10) != 0 )
    {
      goto LABEL_29;
    }
  }
LABEL_21:
  if ( (qword_140009278 & 1) != 0 )
  {
    if ( qword_140009278 == 1LL )
    {
LABEL_54:
      if ( CiSchedulerTimerNode != 1 )
      {
        CiSchedulerTimerNode = 1LL;
        ExCancelTimer(CiSchedulerTimer, 0LL);
      }
      goto LABEL_29;
    }
    v11 = qword_140009278 ^ ((unsigned __int64)&CiSchedulerDeadlineQueue.Root + 1);
  }
  else
  {
    v11 = qword_140009278;
  }
  if ( !v11 )
  {
    goto LABEL_54;
  }
  if ( v11 != CiSchedulerTimerNode )
  {
    v12 = *(_QWORD *)(v11 + 24);
    if ( v5 > v12 )
    {
      v13 = 0LL;
    }
    else
    {
      v13 = v5 - v12;
      if ( v13 < -2000 )
      {
        v13 += 2000LL;
      }
    }
    CiSchedulerTimerNode = v11;
    ExSetTimer(CiSchedulerTimer, v13, 0LL, &CiSchedulerNoWakeTimerParams);
  }
LABEL_29:
  unk_1400091C8 = 0LL;
  KeReleaseSpinLock(&CiSchedulerLock, 0);
  if ( v4 )
  {
    if ( byte_1400090D0 )
    {
      CiLogTurboEngaged();
    }
    PoLatencySensitivityHint(4LL);
  }
  *a1 |= _InterlockedExchange(&CiSchedulerWakeupReason, 0) | v3;
  return (*a1 & 0xFFFFFFDF) != 0;
}
