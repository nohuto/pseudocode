/*
 * XREFs of CiSchedulerTaskIndexYield
 * Callers:
 *     CiDispatchFastIoDeviceControl
 * Callees:
 *     __security_check_cookie
 *     CiLogSchedulerEvent
 *     CiSchedulerRefreshTaskIndexQosProperties
 */

void __fastcall CiSchedulerTaskIndexYield(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // esi
  unsigned int v4; // ebx
  ULONG64 v6; // rbp
  _RTL_BALANCED_NODE *v7; // r9
  unsigned __int64 Root; // rdx
  BOOLEAN v9; // r8
  unsigned __int64 v10; // rax
  _RTL_BALANCED_NODE *v11; // r10
  unsigned __int64 v12; // rdx
  BOOLEAN v13; // r8
  unsigned __int64 v14; // rax
  __int64 *i; // rbx
  __int64 v16; // rax
  unsigned __int8 v17; // dl
  unsigned int v18; // r12d
  unsigned __int64 v19; // r14
  unsigned __int64 v20; // rax
  LONGLONG v21; // rbp
  int v22; // eax
  unsigned int v23; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v24; // [rsp+38h] [rbp-70h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+40h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-60h] BYREF
  unsigned int *v27; // [rsp+58h] [rbp-50h]
  __int64 v28; // [rsp+60h] [rbp-48h]
  unsigned int *v29; // [rsp+68h] [rbp-40h]
  __int64 v30; // [rsp+70h] [rbp-38h]

  QpcTimeStamp = 0LL;
  v3 = a2;
  if ( a2 < CiSchedulerTimerResolution )
  {
    v3 = CiSchedulerTimerResolution;
  }
  v4 = a3;
  if ( a3 != -1 )
  {
    if ( a3 < CiSchedulerTimerResolution )
    {
      v4 = CiSchedulerTimerResolution;
    }
    if ( v4 >= v3 )
    {
      v4 = -1;
    }
  }
  if ( byte_1400090D0 )
  {
    v24 = v4;
    UserData.Ptr = a1 + 144;
    v23 = v3;
    v27 = &v23;
    *(_QWORD *)&UserData.Size = 4LL;
    v29 = &v24;
    v28 = 4LL;
    v30 = 4LL;
    EtwWrite(RegHandle, &CiTaskIndexYieldEvent, 0LL, 3u, &UserData);
  }
  v6 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
  KeAcquireSpinLockRaiseToDpc(&CiSchedulerLock);
  unk_1400091C8 = KeGetCurrentThread();
  *(_DWORD *)(a1 + 184) |= 8u;
  if ( *(_QWORD *)(a1 + 80) )
  {
    *(_QWORD *)(a1 + 80) = 0LL;
    if ( *(_BYTE *)(a1 + 92) )
    {
      *(_BYTE *)(a1 + 92) = 0;
    }
    RtlRbRemoveNode(&CiSchedulerDeadlineQueue, (PRTL_BALANCED_NODE)(a1 + 56));
    if ( CiSchedulerTimerNode == a1 + 56 )
    {
      CiSchedulerTimerNode = 2LL;
    }
  }
  *(_BYTE *)(a1 + 92) = 0;
  v7 = (_RTL_BALANCED_NODE *)(v6 + v3);
  *(_QWORD *)(a1 + 80) = v7;
  Root = (unsigned __int64)CiSchedulerDeadlineQueue.Root;
  if ( (qword_140009278 & 1) != 0 )
  {
    if ( !CiSchedulerDeadlineQueue.Root )
    {
      Root = 0LL;
      v9 = 0;
      goto LABEL_20;
    }
    Root = (unsigned __int64)&CiSchedulerDeadlineQueue ^ (unsigned __int64)CiSchedulerDeadlineQueue.Root;
  }
  v9 = 0;
  if ( Root )
  {
    while ( 1 )
    {
      if ( *(_QWORD *)(Root + 24) <= (unsigned __int64)v7 )
      {
        v10 = *(_QWORD *)(Root + 8);
        if ( (qword_140009278 & 1) != 0 )
        {
          if ( !v10 )
          {
LABEL_66:
            v9 = 1;
            break;
          }
          v10 ^= Root;
        }
        if ( !v10 )
        {
          goto LABEL_66;
        }
      }
      else
      {
        v10 = *(_QWORD *)Root;
        if ( (qword_140009278 & 1) != 0 )
        {
          if ( !v10 )
          {
            break;
          }
          v10 ^= Root;
        }
        if ( !v10 )
        {
          break;
        }
      }
      Root = v10;
    }
  }
LABEL_20:
  RtlRbInsertNodeEx(&CiSchedulerDeadlineQueue, (PRTL_BALANCED_NODE)Root, v9, (PRTL_BALANCED_NODE)(a1 + 56));
  if ( *(_BYTE *)(a1 + 132) && *(_QWORD *)(a1 + 120) )
  {
    *(_QWORD *)(a1 + 120) = 0LL;
    if ( *(_BYTE *)(a1 + 132) )
    {
      *(_BYTE *)(a1 + 132) = 0;
    }
    RtlRbRemoveNode(&CiSchedulerDeadlineQueue, (PRTL_BALANCED_NODE)(a1 + 96));
    if ( CiSchedulerTimerNode == a1 + 96 )
    {
      CiSchedulerTimerNode = 2LL;
    }
  }
  if ( v4 == -1 )
  {
    *(_BYTE *)(a1 + 132) = 0;
  }
  else
  {
    v11 = (_RTL_BALANCED_NODE *)(v6 + v4);
    *(_BYTE *)(a1 + 132) = 1;
    *(_QWORD *)(a1 + 120) = v11;
    v12 = (unsigned __int64)CiSchedulerDeadlineQueue.Root;
    if ( (qword_140009278 & 1) == 0 )
    {
      goto LABEL_28;
    }
    if ( CiSchedulerDeadlineQueue.Root )
    {
      v12 = (unsigned __int64)&CiSchedulerDeadlineQueue ^ (unsigned __int64)CiSchedulerDeadlineQueue.Root;
LABEL_28:
      v13 = 0;
      if ( !v12 )
      {
        goto LABEL_32;
      }
      while ( 1 )
      {
        if ( *(_QWORD *)(v12 + 24) <= (unsigned __int64)v11 )
        {
          v14 = *(_QWORD *)(v12 + 8);
          if ( (qword_140009278 & 1) != 0 )
          {
            if ( !v14 )
            {
LABEL_68:
              v13 = 1;
              goto LABEL_32;
            }
            v14 ^= v12;
          }
          if ( !v14 )
          {
            goto LABEL_68;
          }
        }
        else
        {
          v14 = *(_QWORD *)v12;
          if ( (qword_140009278 & 1) != 0 )
          {
            if ( !v14 )
            {
              goto LABEL_32;
            }
            v14 ^= v12;
          }
          if ( !v14 )
          {
            goto LABEL_32;
          }
        }
        v12 = v14;
      }
    }
    v12 = 0LL;
    v13 = 0;
LABEL_32:
    RtlRbInsertNodeEx(&CiSchedulerDeadlineQueue, (PRTL_BALANCED_NODE)v12, v13, (PRTL_BALANCED_NODE)(a1 + 96));
  }
  for ( i = *(__int64 **)(a1 + 32); i != (__int64 *)(a1 + 32); i = (__int64 *)*i )
  {
    if ( (*((_BYTE *)i + 68) & 1) == 0 )
    {
      if ( CiThreadsMovedUp )
      {
        v16 = *(i - 1);
        if ( *(_QWORD *)(v16 + 120) || !*(_BYTE *)(v16 + 132) && *(_QWORD *)(v16 + 80) )
        {
          v17 = *(_BYTE *)(*(i - 2) + 40);
          if ( v17 > *((_BYTE *)i + 24) )
          {
            v17 = *((_BYTE *)i + 24);
          }
        }
        else
        {
          v17 = *((_BYTE *)i + 24);
        }
      }
      else
      {
        v17 = *((_BYTE *)i + 26);
      }
      v18 = v17;
      if ( *((unsigned __int8 *)i + 27) != v17 )
      {
        *((_BYTE *)i + 27) = v17;
        if ( byte_1400090D0 )
        {
          CiLogSchedulerEvent((__int64)(i - 10), v17);
        }
        KeSetActualBasePriorityThread(i[2], v18);
      }
    }
  }
  if ( (qword_140009278 & 1) != 0 )
  {
    if ( qword_140009278 == 1LL )
    {
      goto LABEL_87;
    }
    v19 = qword_140009278 ^ ((unsigned __int64)&CiSchedulerDeadlineQueue.Root + 1);
  }
  else
  {
    v19 = qword_140009278;
  }
  if ( v19 )
  {
    if ( v19 != CiSchedulerTimerNode )
    {
      v20 = *(_QWORD *)(v19 + 24);
      if ( v6 > v20 )
      {
        v21 = 0LL;
      }
      else
      {
        v21 = v6 - v20;
        if ( v21 < -2000 )
        {
          v21 += 2000LL;
        }
      }
      CiSchedulerTimerNode = v19;
      ExSetTimer(CiSchedulerTimer, v21, 0LL, &CiSchedulerNoWakeTimerParams);
    }
    goto LABEL_52;
  }
LABEL_87:
  if ( CiSchedulerTimerNode != 1 )
  {
    CiSchedulerTimerNode = 1LL;
    ExCancelTimer(CiSchedulerTimer, 0LL);
  }
LABEL_52:
  v22 = *(_DWORD *)(a1 + 184);
  if ( (v22 & 0x20) != 0 )
  {
    v22 &= ~0x20u;
    --CiTotalTasksDeadlineExpired;
    *(_DWORD *)(a1 + 184) = v22;
  }
  if ( (v22 & 0x10) != 0 )
  {
    *(_DWORD *)(a1 + 184) = v22 & 0xFFFFFFEF;
  }
  CiSchedulerRefreshTaskIndexQosProperties(a1);
  unk_1400091C8 = 0LL;
  KeReleaseSpinLock(&CiSchedulerLock, 0);
}
