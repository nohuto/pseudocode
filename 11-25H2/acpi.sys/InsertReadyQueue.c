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

__int64 __fastcall InsertReadyQueue(__int64 a1, char a2)
{
  __int64 v2; // rdi
  __int64 v5; // rax
  __int64 v6; // r8
  struct _KTHREAD *CurrentThread; // r11
  __int64 v8; // r9
  __int64 v9; // r10
  __int64 v10; // r14
  __int64 v11; // rdx
  int v12; // eax
  int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // r8
  struct _KTHREAD *v16; // r11
  __int64 v17; // r9
  __int64 v18; // r10
  __int64 v19; // rdi
  __int64 v20; // rdx
  int v21; // eax
  _QWORD *v22; // rcx
  _QWORD *v23; // rdx
  __int64 v25; // rax
  __int64 v26; // r8
  struct _KTHREAD *v27; // r11
  __int64 v28; // r9
  __int64 v29; // r10
  __int64 v30; // rdi
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // r9
  __int64 v35; // rax
  __int64 v36; // r9
  int v37; // eax

  LODWORD(v2) = 0;
  if ( (gDebugger & 0x1000) != 0 )
  {
    ConPrintf("\nProcess AML Debugger Request.\n");
    _InterlockedAnd(&gDebugger, 0xFFFFEFFF);
    AMLIDebugger(v32);
  }
  v5 = *(_QWORD *)(a1 + 104);
  if ( v5 )
  {
    v6 = *(_QWORD *)(v5 + 32);
  }
  else
  {
    v6 = *(_QWORD *)(a1 + 72);
  }
  CurrentThread = KeGetCurrentThread();
  v8 = *(_QWORD *)(a1 + 120);
  v9 = *(_QWORD *)(a1 + 408);
  v10 = (unsigned int)gReadyQueue;
  if ( (gDebugger & 0x8000) != 0 && qword_140089640 )
  {
    v11 = 72LL * (_InterlockedExchangeAdd((_DWORD *)&qword_140089638 + 1, 1u) % (unsigned int)qword_140089638);
    *(_QWORD *)((char *)qword_140089640 + v11 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    *(_DWORD *)((char *)qword_140089640 + v11) = 1229869905;
    *(_QWORD *)((char *)qword_140089640 + v11 + 16) = CurrentThread;
    *(_QWORD *)((char *)qword_140089640 + v11 + 24) = v9;
    *(_QWORD *)((char *)qword_140089640 + v11 + 32) = a1;
    *(_QWORD *)((char *)qword_140089640 + v11 + 40) = v10;
    *(_QWORD *)((char *)qword_140089640 + v11 + 48) = a1;
    *(_QWORD *)((char *)qword_140089640 + v11 + 56) = v6;
    *(_QWORD *)((char *)qword_140089640 + v11 + 64) = v8;
  }
  v12 = *(_DWORD *)(a1 + 64);
  if ( (v12 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 64) = v12 & 0xFFFFFFFE;
    if ( !KeCancelTimer((PKTIMER)(a1 + 192)) )
    {
      *(_DWORD *)(a1 + 64) |= 2u;
    }
  }
  v13 = *(_DWORD *)(a1 + 64);
  *(_DWORD *)(a1 + 64) = v13 | 8;
  if ( (v13 & 2) == 0 && (v13 & 0x90) != 0x10 )
  {
    if ( a2 )
    {
      KeReleaseSpinLock(&SpinLock, NewIrql);
      AsyncCallBack((_QWORD *)a1, 0x8003u);
      NewIrql = KeAcquireSpinLockRaiseToDpc(&SpinLock);
      return (unsigned int)v2;
    }
    if ( (gdwfAMLI & 4) != 0 )
    {
      if ( (gReadyQueue & 8) == 0 )
      {
LABEL_41:
        LODWORD(v2) = RunContext((_QWORD *)a1);
        return (unsigned int)v2;
      }
      v35 = *(_QWORD *)(a1 + 104);
      if ( v35 )
      {
        v36 = *(_QWORD *)(v35 + 32);
      }
      else
      {
        v36 = *(_QWORD *)(a1 + 72);
      }
      LogSchedEvent(1363367000, a1, a1, v36, *(_QWORD *)(a1 + 120));
      v37 = *(_DWORD *)(a1 + 64);
      if ( (v37 & 0x40) != 0 )
      {
        goto LABEL_23;
      }
      v22 = (_QWORD *)(a1 + 32);
      *(_DWORD *)(a1 + 64) = v37 | 0x40;
      v23 = (_QWORD *)qword_140088F70;
      if ( *(__int64 **)qword_140088F70 == &qword_140088F68 )
      {
        goto LABEL_22;
      }
    }
    else
    {
      if ( (v13 & 0x80u) != 0 && *(struct _KTHREAD **)(a1 + 408) == KeGetCurrentThread() )
      {
        v33 = *(_QWORD *)(a1 + 104);
        if ( v33 )
        {
          v34 = *(_QWORD *)(v33 + 32);
        }
        else
        {
          v34 = *(_QWORD *)(a1 + 72);
        }
        LogSchedEvent(1313166164, a1, a1, v34, *(_QWORD *)(a1 + 120));
        goto LABEL_41;
      }
      if ( (__int64 *)RunningContextListHead == &RunningContextListHead && (gReadyQueue & 8) == 0 )
      {
        v25 = *(_QWORD *)(a1 + 104);
        if ( v25 )
        {
          v26 = *(_QWORD *)(v25 + 32);
        }
        else
        {
          v26 = *(_QWORD *)(a1 + 72);
        }
        v27 = KeGetCurrentThread();
        v28 = *(_QWORD *)(a1 + 120);
        v29 = *(_QWORD *)(a1 + 408);
        v30 = (unsigned int)gReadyQueue;
        if ( (gDebugger & 0x8000) != 0 && qword_140089640 )
        {
          v31 = 72LL * (_InterlockedExchangeAdd((_DWORD *)&qword_140089638 + 1, 1u) % (unsigned int)qword_140089638);
          *(_QWORD *)((char *)qword_140089640 + v31 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *(_DWORD *)((char *)qword_140089640 + v31) = 1163280716;
          *(_QWORD *)((char *)qword_140089640 + v31 + 16) = v27;
          *(_QWORD *)((char *)qword_140089640 + v31 + 24) = v29;
          *(_QWORD *)((char *)qword_140089640 + v31 + 32) = a1;
          *(_QWORD *)((char *)qword_140089640 + v31 + 40) = v30;
          *(_QWORD *)((char *)qword_140089640 + v31 + 48) = a1;
          *(_QWORD *)((char *)qword_140089640 + v31 + 56) = v26;
          *(_QWORD *)((char *)qword_140089640 + v31 + 64) = v28;
        }
        v2 = (int)RunContext((_QWORD *)a1);
        if ( (__int64 *)qword_140088F68 != &qword_140088F68 && (gReadyQueue & 2) == 0 )
        {
          LogSchedEvent(1263092555, 0LL, v2, 0LL, 0LL);
          gReadyQueue |= 2u;
          OSQueueWorkItem(&qword_140088F88);
        }
        return (unsigned int)v2;
      }
      v14 = *(_QWORD *)(a1 + 104);
      if ( v14 )
      {
        v15 = *(_QWORD *)(v14 + 32);
      }
      else
      {
        v15 = *(_QWORD *)(a1 + 72);
      }
      v16 = KeGetCurrentThread();
      v17 = *(_QWORD *)(a1 + 120);
      v18 = *(_QWORD *)(a1 + 408);
      v19 = (unsigned int)gReadyQueue;
      if ( (gDebugger & 0x8000) != 0 && qword_140089640 )
      {
        v20 = 72LL * (_InterlockedExchangeAdd((_DWORD *)&qword_140089638 + 1, 1u) % (unsigned int)qword_140089638);
        *(_QWORD *)((char *)qword_140089640 + v20 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *(_DWORD *)((char *)qword_140089640 + v20) = 1363367000;
        *(_QWORD *)((char *)qword_140089640 + v20 + 16) = v16;
        *(_QWORD *)((char *)qword_140089640 + v20 + 24) = v18;
        *(_QWORD *)((char *)qword_140089640 + v20 + 32) = a1;
        *(_QWORD *)((char *)qword_140089640 + v20 + 40) = v19;
        *(_QWORD *)((char *)qword_140089640 + v20 + 48) = a1;
        *(_QWORD *)((char *)qword_140089640 + v20 + 56) = v15;
        *(_QWORD *)((char *)qword_140089640 + v20 + 64) = v17;
      }
      v21 = *(_DWORD *)(a1 + 64);
      if ( (v21 & 0x40) != 0 )
      {
LABEL_23:
        *(_DWORD *)(a1 + 64) |= 0x20u;
        LODWORD(v2) = 32772;
        return (unsigned int)v2;
      }
      v22 = (_QWORD *)(a1 + 32);
      *(_DWORD *)(a1 + 64) = v21 | 0x40;
      v23 = (_QWORD *)qword_140088F70;
      if ( *(__int64 **)qword_140088F70 == &qword_140088F68 )
      {
LABEL_22:
        *v22 = &qword_140088F68;
        v22[1] = v23;
        *v23 = v22;
        qword_140088F70 = (__int64)v22;
        goto LABEL_23;
      }
    }
    __fastfail(3u);
  }
  return (unsigned int)v2;
}
