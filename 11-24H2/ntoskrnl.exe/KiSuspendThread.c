/*
 * XREFs of KiSuspendThread
 * Callers:
 *     KeSuspendThread
 *     KeSuspendThreadOld
 *     KiAdjustThreadTimer
 *     KiFreezeSingleThread
 * Callees:
 *     Feature_SuspendThread2__private_IsEnabledNoReportingNoInline
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiCancelTimer
 *     KiDecrementProcessStackCount
 *     KiInsertQueueApc
 *     KiRequestApcInterruptSynchronously
 *     KiSignalThread
 *     KiSignalThreadForApc
 */

char __fastcall KiSuspendThread(struct _KTHREAD *a1, __int64 a2, char a3)
{
  char v4; // di
  char v7; // r14
  int MiscFlags; // eax
  int v9; // ecx
  int v10; // ecx
  __int64 WaitBlockCount; // rax
  _KWAIT_BLOCK *WaitBlockList; // rcx
  _KWAIT_BLOCK *v13; // r14
  volatile UCHAR *p_BlockState; // rsi
  volatile signed __int32 *v15; // rbp
  __int64 v16; // rcx
  volatile UCHAR **v17; // rax
  _ULARGE_INTEGER DueTime; // rcx
  _KWAIT_STATUS_REGISTER v19; // al
  char result; // al
  int v21; // [rsp+50h] [rbp+8h] BYREF
  int v22; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  v21 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v21);
    }
    while ( a1->ThreadLock );
  }
  if ( (a1->MiscFlags & 0x4000) != 0 )
  {
    v4 = 1;
    if ( a1->SuspendEvent.Header.SignalState )
    {
      a1->SuspendEvent.Header.SignalState = 0;
      v7 = 0;
      if ( !a1->SchedulerApc.Inserted )
      {
        a1->SchedulerApc.Inserted = 1;
        v7 = 1;
        KiInsertQueueApc((__int64)&a1->648);
      }
      if ( KiDisableLightWeightSuspend
        || a1->WaitBlockFill6[68] != 5
        || (a1->WaitRegister.Flags & 7) != 1
        || a1->WaitBlock[3].SpareLong
        || a1->WaitIrql
        || a1->ApcState.InProgressFlags
        || a1->ApcStateIndex
        || a1->WaitBlockList->BlockState != 5 && a1->WaitBlockList->WaitType != 1 )
      {
        if ( v7 )
        {
          KiSignalThreadForApc((struct _KPRCB *)a2, (__int64)&a1->648, 2, a3 != 0 ? 2 : 0);
        }
      }
      else
      {
        MiscFlags = a1->MiscFlags;
        v9 = MiscFlags ^ (a1->WaitMode << 18);
        a1->WaitRegister.Flags = 3;
        a1->ApcState.KernelApcPending = 1;
        v10 = MiscFlags ^ v9 & 0x40000;
        WaitBlockCount = a1->WaitBlockCount;
        a1->MiscFlags = v10;
        WaitBlockList = a1->WaitBlockList;
        a1->ThreadLock = 0LL;
        v13 = &WaitBlockList[WaitBlockCount];
        p_BlockState = &WaitBlockList->BlockState;
        do
        {
          if ( *p_BlockState < 5u )
          {
            v15 = *(volatile signed __int32 **)(p_BlockState + 15);
            KiAcquireKobjectLockSafe(v15);
            if ( *p_BlockState == 4 )
            {
              v16 = *(_QWORD *)(p_BlockState - 17);
              if ( *(volatile UCHAR **)(v16 + 8) != p_BlockState - 17
                || (v17 = *(volatile UCHAR ***)(p_BlockState - 9), *v17 != p_BlockState - 17) )
              {
                __fastfail(3u);
              }
              *v17 = (volatile UCHAR *)v16;
              *(_QWORD *)(v16 + 8) = v17;
            }
            _InterlockedAnd(v15, 0xFFFFFF7F);
            *p_BlockState = 6;
          }
          p_BlockState += 48;
        }
        while ( p_BlockState - 17 != (volatile UCHAR *)v13 );
        if ( (a1->MiscFlags & 0x200) != 0 )
        {
          if ( (unsigned __int8)KiCancelTimer((__int64)&a1->Timer, 1) )
          {
            DueTime = a1->Timer.DueTime;
            if ( DueTime.QuadPart > *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
            {
              if ( (a1->Timer.Header.Signalling & 1) != 0 )
              {
                a1->Timer.DueTime.QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart
                                           + a1->Timer.DueTime.QuadPart
                                           - *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
              }
              else
              {
                a1->Timer.DueTime.QuadPart = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - DueTime.QuadPart;
              }
            }
            else
            {
              a1->Timer.DueTime.QuadPart = 0LL;
            }
          }
          else
          {
            a1->Timer.DueTime.QuadPart = 0LL;
            a1->WaitBlockFill7[161] = 4;
            a1->Timer.Header.WaitListHead.Flink = &a1->WaitBlock[3].WaitListEntry;
            a1->Timer.Header.WaitListHead.Blink = &a1->WaitBlock[3].WaitListEntry;
          }
        }
        if ( (*((_DWORD *)&a1->0 + 1) & 0x4000) != 0
          && !_interlockedbittestandset((volatile signed __int32 *)&a1->116 + 1, 0x14u) )
        {
          KiDecrementProcessStackCount((__int64)a1->ApcState.Process);
        }
        v22 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->ThreadLock, 0LL) )
        {
          do
          {
            KeYieldProcessorEx(&v22);
          }
          while ( a1->ThreadLock );
        }
        v19.Flags = a1->WaitRegister.Flags & 0xF8 | 4;
        a1->MiscFlags = (a1->MiscFlags & 0xFFFDFFFF ^ ((a1->MiscFlags & 0x200) << 8)) & 0xFFFFFDFF;
        a1->WaitRegister = v19;
        if ( (v19.Flags & 0x20) != 0 )
        {
          KiSignalThread((struct _KPRCB *)a2, (__int64)a1, 256LL, 0LL);
        }
      }
    }
    else if ( (unsigned int)Feature_SuspendThread2__private_IsEnabledNoReportingNoInline()
           && a3
           && KeGetCurrentThread() != a1
           && a1->WaitBlockFill6[68] == 2 )
    {
      KiRequestApcInterruptSynchronously(a1->NextProcessor & 0x7FFFFFFF);
    }
  }
  result = v4;
  a1->ThreadLock = 0LL;
  return result;
}
