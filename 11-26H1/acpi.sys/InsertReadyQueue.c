/*
 * XREFs of InsertReadyQueue
 * Callers:
 *     DequeueAndReadyContext
 *     RestartContext
 *     RestartCtxtPassive
 * Callees:
 *     AMLIDebugger
 *     AsyncCallBack
 *     ConPrintf
 *     LogSchedEvent
 *     OSQueueWorkItem
 *     RunContext
 */

__int64 __fastcall InsertReadyQueue(_KTIMER *Entry, char a2)
{
  __int64 v2; // rdi
  _LIST_ENTRY *Blink; // rax
  _LIST_ENTRY *Flink; // rbp
  struct _KTHREAD *CurrentThread; // r14
  _ULARGE_INTEGER DueTime; // r9
  __int64 v9; // r11
  __int64 v10; // r10
  __int64 v11; // rdx
  volatile int Lock; // eax
  volatile int v13; // ecx
  _LIST_ENTRY *v14; // rax
  _LIST_ENTRY *v15; // rdi
  struct _KTHREAD *v16; // rbp
  _ULARGE_INTEGER v17; // r9
  __int64 v18; // r11
  __int64 v19; // r10
  __int64 v20; // rdx
  volatile int v21; // eax
  _LIST_ENTRY *v22; // rdx
  _LIST_ENTRY *v24; // rax
  _LIST_ENTRY *v25; // rdi
  struct _KTHREAD *v26; // rbp
  _ULARGE_INTEGER v27; // r9
  __int64 v28; // r11
  __int64 v29; // r10
  __int64 v30; // rdx
  __int64 v31; // rcx
  _LIST_ENTRY *v32; // rax
  __int64 v33; // r9
  _LIST_ENTRY *v34; // rax
  __int64 v35; // r9
  volatile int v36; // r8d

  LODWORD(v2) = 0;
  if ( (gDebugger & 0x1000) != 0 )
  {
    ConPrintf("\nProcess AML Debugger Request.\n");
    _InterlockedAnd(&gDebugger, 0xFFFFEFFF);
    AMLIDebugger(v31);
  }
  Blink = Entry[1].TimerListEntry.Blink;
  if ( Blink )
  {
    Flink = Blink[2].Flink;
  }
  else
  {
    Flink = Entry[1].Header.WaitListHead.Flink;
  }
  CurrentThread = KeGetCurrentThread();
  if ( (gDebugger & 0x8000) != 0 && qword_14008BD20 )
  {
    DueTime = Entry[6].DueTime;
    v9 = *(_QWORD *)&Entry[1].Processor;
    v10 = (unsigned int)gReadyQueue;
    v11 = 9LL * (_InterlockedExchangeAdd((_DWORD *)&qword_14008BD18 + 1, 1u) % (unsigned int)qword_14008BD18);
    *((_QWORD *)qword_14008BD20 + v11 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    *((_DWORD *)qword_14008BD20 + 2 * v11) = 1229869905;
    *((_QWORD *)qword_14008BD20 + v11 + 2) = CurrentThread;
    *((_ULARGE_INTEGER *)qword_14008BD20 + v11 + 3) = DueTime;
    *((_QWORD *)qword_14008BD20 + v11 + 4) = Entry;
    *((_QWORD *)qword_14008BD20 + v11 + 5) = v10;
    *((_QWORD *)qword_14008BD20 + v11 + 6) = Entry;
    *((_QWORD *)qword_14008BD20 + v11 + 7) = Flink;
    *((_QWORD *)qword_14008BD20 + v11 + 8) = v9;
  }
  Lock = Entry[1].Header.Lock;
  if ( (Lock & 1) != 0 )
  {
    Entry[1].Header.LockNV = Lock & 0xFFFFFFFE;
    if ( !KeCancelTimer(Entry + 3) )
    {
      Entry[1].Header.LockNV |= 2u;
    }
  }
  v13 = Entry[1].Header.Lock;
  Entry[1].Header.LockNV = v13 | 8;
  if ( (v13 & 2) == 0 && (v13 & 0x90) != 0x10 )
  {
    if ( a2 )
    {
      KeReleaseSpinLock(&SpinLock, byte_14008BB80);
      AsyncCallBack(Entry, 0x8003u);
      byte_14008BB80 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
      return (unsigned int)v2;
    }
    if ( (gdwfAMLI & 4) != 0 )
    {
      if ( (gReadyQueue & 8) == 0 )
      {
LABEL_41:
        LODWORD(v2) = RunContext(Entry);
        return (unsigned int)v2;
      }
      v34 = Entry[1].TimerListEntry.Blink;
      if ( v34 )
      {
        v35 = (__int64)v34[2].Flink;
      }
      else
      {
        v35 = (__int64)Entry[1].Header.WaitListHead.Flink;
      }
      LogSchedEvent(1363367000, (__int64)Entry, (__int64)Entry, v35, *(_QWORD *)&Entry[1].Processor);
      v36 = Entry[1].Header.Lock;
      if ( (v36 & 0x40) != 0 )
      {
        goto LABEL_23;
      }
      Entry[1].Header.LockNV = v36 | 0x40;
      v22 = (_LIST_ENTRY *)qword_14008BB70;
      if ( *(__int64 **)qword_14008BB70 == &qword_14008BB68 )
      {
        goto LABEL_22;
      }
    }
    else
    {
      if ( (v13 & 0x80u) != 0 && (struct _KTHREAD *)Entry[6].DueTime.QuadPart == KeGetCurrentThread() )
      {
        v32 = Entry[1].TimerListEntry.Blink;
        if ( v32 )
        {
          v33 = (__int64)v32[2].Flink;
        }
        else
        {
          v33 = (__int64)Entry[1].Header.WaitListHead.Flink;
        }
        LogSchedEvent(1313166164, (__int64)Entry, (__int64)Entry, v33, *(_QWORD *)&Entry[1].Processor);
        goto LABEL_41;
      }
      if ( (__int64 *)RunningContextListHead == &RunningContextListHead && (gReadyQueue & 8) == 0 )
      {
        v24 = Entry[1].TimerListEntry.Blink;
        if ( v24 )
        {
          v25 = v24[2].Flink;
        }
        else
        {
          v25 = Entry[1].Header.WaitListHead.Flink;
        }
        v26 = KeGetCurrentThread();
        if ( (gDebugger & 0x8000) != 0 && qword_14008BD20 )
        {
          v27 = Entry[6].DueTime;
          v28 = *(_QWORD *)&Entry[1].Processor;
          v29 = (unsigned int)gReadyQueue;
          v30 = 9LL * (_InterlockedExchangeAdd((_DWORD *)&qword_14008BD18 + 1, 1u) % (unsigned int)qword_14008BD18);
          *((_QWORD *)qword_14008BD20 + v30 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *((_DWORD *)qword_14008BD20 + 2 * v30) = 1163280716;
          *((_QWORD *)qword_14008BD20 + v30 + 2) = v26;
          *((_ULARGE_INTEGER *)qword_14008BD20 + v30 + 3) = v27;
          *((_QWORD *)qword_14008BD20 + v30 + 4) = Entry;
          *((_QWORD *)qword_14008BD20 + v30 + 5) = v29;
          *((_QWORD *)qword_14008BD20 + v30 + 6) = Entry;
          *((_QWORD *)qword_14008BD20 + v30 + 7) = v25;
          *((_QWORD *)qword_14008BD20 + v30 + 8) = v28;
        }
        v2 = (int)RunContext(Entry);
        if ( (__int64 *)qword_14008BB68 != &qword_14008BB68 && (gReadyQueue & 2) == 0 )
        {
          LogSchedEvent(1263092555, 0LL, v2, 0LL, 0LL);
          gReadyQueue |= 2u;
          OSQueueWorkItem(&qword_14008BB88);
        }
        return (unsigned int)v2;
      }
      v14 = Entry[1].TimerListEntry.Blink;
      if ( v14 )
      {
        v15 = v14[2].Flink;
      }
      else
      {
        v15 = Entry[1].Header.WaitListHead.Flink;
      }
      v16 = KeGetCurrentThread();
      if ( (gDebugger & 0x8000) != 0 && qword_14008BD20 )
      {
        v17 = Entry[6].DueTime;
        v18 = *(_QWORD *)&Entry[1].Processor;
        v19 = (unsigned int)gReadyQueue;
        v20 = 9LL * (_InterlockedExchangeAdd((_DWORD *)&qword_14008BD18 + 1, 1u) % (unsigned int)qword_14008BD18);
        *((_QWORD *)qword_14008BD20 + v20 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *((_DWORD *)qword_14008BD20 + 2 * v20) = 1363367000;
        *((_QWORD *)qword_14008BD20 + v20 + 2) = v16;
        *((_ULARGE_INTEGER *)qword_14008BD20 + v20 + 3) = v17;
        *((_QWORD *)qword_14008BD20 + v20 + 4) = Entry;
        *((_QWORD *)qword_14008BD20 + v20 + 5) = v19;
        *((_QWORD *)qword_14008BD20 + v20 + 6) = Entry;
        *((_QWORD *)qword_14008BD20 + v20 + 7) = v15;
        *((_QWORD *)qword_14008BD20 + v20 + 8) = v18;
      }
      v21 = Entry[1].Header.Lock;
      if ( (v21 & 0x40) != 0 )
      {
LABEL_23:
        Entry[1].Header.LockNV |= 0x20u;
        LODWORD(v2) = 32772;
        return (unsigned int)v2;
      }
      Entry[1].Header.LockNV = v21 | 0x40;
      v22 = (_LIST_ENTRY *)qword_14008BB70;
      if ( *(__int64 **)qword_14008BB70 == &qword_14008BB68 )
      {
LABEL_22:
        Entry->TimerListEntry.Flink = (_LIST_ENTRY *)&qword_14008BB68;
        Entry->TimerListEntry.Blink = v22;
        v22->Flink = &Entry->TimerListEntry;
        qword_14008BB70 = (__int64)&Entry->TimerListEntry;
        goto LABEL_23;
      }
    }
    __fastfail(3u);
  }
  return (unsigned int)v2;
}
