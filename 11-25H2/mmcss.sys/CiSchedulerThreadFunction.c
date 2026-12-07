/*
 * XREFs of CiSchedulerThreadFunction
 * Callers:
 *     <none>
 * Callees:
 *     CiLogSchedulerWakeup
 *     CiSchedulerDeepSleep
 *     CiSchedulerRemoveDeadline
 *     CiSchedulerSetPriority
 *     CiSchedulerWait
 *     WPP_SF_
 */

void __fastcall CiSchedulerThreadFunction(_KEVENT *StartContext)
{
  _QWORD *v2; // rbp
  struct _KTHREAD *CurrentThread; // rax
  char v4; // di
  int v5; // r14d
  __int64 v6; // rcx
  unsigned int v7; // r15d
  _QWORD *v8; // rbx
  _QWORD *v9; // rsi
  __int64 i; // rdi
  char v11; // bl
  unsigned __int8 v12; // al
  bool v13; // zf
  int v14; // eax
  unsigned int v15; // eax
  _QWORD *v16; // rax
  __int64 v17; // rdx
  __int64 *v18; // rdx
  __int32 v19; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  if ( byte_1400090D0 )
  {
    CiLogSchedulerWakeup(1);
  }
  CurrentThread = KeGetCurrentThread();
  v4 = 1;
  CiThreadsMovedUp = 1;
  CiSchedulerThread = CurrentThread;
  CiSchedulerInLazyMode = 0;
  KeSetActualBasePriorityThread((__int64)CurrentThread, 27LL);
  KeSetEvent(StartContext, 0, 0);
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_e00c2d44edf236fb41cafbc4576a8546_Traceguids);
  }
  v19 = 0;
  do
  {
    v5 = 0;
    KeAcquireSpinLockRaiseToDpc(&CiSchedulerLock);
    v7 = 0;
    v8 = (_QWORD *)CiScheduledTaskIndexListHead;
    unk_1400091C8 = KeGetCurrentThread();
    for ( CiThreadsMovedUp = v4; v8 != &CiScheduledTaskIndexListHead; v8 = (_QWORD *)*v8 )
    {
      v2 = v8 - 2;
      v9 = (_QWORD *)v8[2];
      for ( i = (__int64)(v8 + 2); v9 != (_QWORD *)i; v7 = v15 )
      {
        v12 = CiSchedulerSetPriority((__int64)(v9 - 10));
        v9 = (_QWORD *)*v9;
        v6 = v12;
        v13 = v12 == 0;
        v14 = v5 + 1;
        if ( v13 )
        {
          v14 = v5;
        }
        v5 = v14;
        v15 = v7 + 1;
        if ( v13 )
        {
          v15 = v7;
        }
      }
    }
    if ( CiThreadsMovedUp && v7 > 1 )
    {
      v6 = v2[4];
      v16 = v2 + 4;
      if ( *(_QWORD **)(v6 + 8) != v2 + 4
        || (v17 = *(_QWORD *)v6, *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6)
        || (*v16 = v17, *(_QWORD *)(v17 + 8) = v16, v18 = (__int64 *)v2[5], (_QWORD *)*v18 != v16) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v6 = v16;
      *(_QWORD *)(v6 + 8) = v18;
      *v18 = v6;
      v2[5] = v6;
    }
    if ( v5 )
    {
      v4 = CiSchedulerWait(v6, &v19);
    }
    else
    {
      v4 = 1;
      CiThreadsMovedUp = 1;
      CiSchedulerInLazyMode = 1;
      CiSchedulerRemoveDeadline(&CiSchedulerDeadlineNode);
      unk_1400091C8 = 0LL;
      KeReleaseSpinLock(&CiSchedulerLock, 0);
      CiSchedulerDeepSleep(&v19);
    }
    v11 = v19;
    if ( byte_1400090D0 )
    {
      CiLogSchedulerWakeup(v19);
    }
  }
  while ( (v11 & 8) == 0 );
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x10u, (__int64)&WPP_e00c2d44edf236fb41cafbc4576a8546_Traceguids);
  }
  PsTerminateSystemThread(0);
}
