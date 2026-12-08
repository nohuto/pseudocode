/*
 * XREFs of RunContext
 * Callers:
 *     DispatchCtxtQueue
 *     InsertReadyQueue
 * Callees:
 *     _guard_dispatch_icall
 *     ConPrintf
 *     Debugger
 *     DupObjData
 *     FreeContext
 *     HeapFree
 *     InvokePauseCallbacks
 *     LogSchedEvent
 *     ReleaseASLMutex
 *     RestartContext
 */

__int64 __fastcall RunContext(_QWORD *Entry)
{
  _QWORD *v1; // r13
  _QWORD *v3; // rax
  char v4; // bp
  bool v5; // zf
  __int64 v6; // rax
  __int64 v7; // rbx
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v9; // r11
  __int64 v10; // r9
  __int64 v11; // r10
  __int64 v12; // rdx
  int v13; // ebx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rdx
  void *v17; // r8
  int v18; // eax
  _QWORD *v19; // r14
  LONG (__fastcall *v20)(__int64, int, __int64); // rsi
  __int64 v21; // rbp
  __int64 v22; // r15
  __int64 v23; // r14
  struct _KTHREAD *v24; // r12
  __int64 v25; // r9
  __int64 v26; // r11
  __int64 v27; // r10
  _QWORD **v28; // rsi
  _QWORD *v29; // r9
  _QWORD *v30; // rcx
  _QWORD *v31; // rax
  struct _KTHREAD *v32; // r10
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v36; // rcx
  _QWORD *v37; // rax
  struct _KTHREAD *v38; // r11
  __int64 v39; // r9
  __int64 v40; // r10
  __int64 v41; // rdx
  char v42; // [rsp+60h] [rbp+8h]

  v1 = Entry + 49;
  if ( (_QWORD *)*v1 == v1 )
  {
    v3 = (_QWORD *)qword_14008C688;
    if ( *(__int64 **)qword_14008C688 != &RunningContextListHead )
    {
      goto LABEL_55;
    }
    *v1 = &RunningContextListHead;
    Entry[50] = v3;
    *v3 = v1;
    qword_14008C688 = (__int64)(Entry + 49);
    v42 = 0;
  }
  else
  {
    v42 = 1;
  }
  v4 = 0;
  v5 = (Entry[8] & 0x200) == 0;
  Entry[51] = KeGetCurrentThread();
  if ( !v5 )
  {
    gReadyQueue |= 0x200u;
  }
  v6 = Entry[13];
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 32);
  }
  else
  {
    v7 = Entry[9];
  }
  CurrentThread = KeGetCurrentThread();
  if ( (gDebugger & 0x8000) != 0 && qword_14008BD20 )
  {
    v9 = *((unsigned int *)Entry + 16);
    v10 = Entry[51];
    v11 = (unsigned int)gReadyQueue;
    v12 = 9LL * (_InterlockedExchangeAdd((_DWORD *)&qword_14008BD18 + 1, 1u) % (unsigned int)qword_14008BD18);
    *((_QWORD *)qword_14008BD20 + v12 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    *((_DWORD *)qword_14008BD20 + 2 * v12) = 1381322307;
    *((_QWORD *)qword_14008BD20 + v12 + 2) = CurrentThread;
    *((_QWORD *)qword_14008BD20 + v12 + 3) = v10;
    *((_QWORD *)qword_14008BD20 + v12 + 4) = Entry;
    *((_QWORD *)qword_14008BD20 + v12 + 5) = v11;
    *((_QWORD *)qword_14008BD20 + v12 + 6) = Entry;
    *((_QWORD *)qword_14008BD20 + v12 + 7) = v7;
    *((_QWORD *)qword_14008BD20 + v12 + 8) = v9;
  }
  do
  {
    v13 = 0;
    *((_DWORD *)Entry + 16) = Entry[8] & 0xFFFFFFE7 | 0x10;
    KeReleaseSpinLock(&SpinLock, byte_14008BB80);
    do
    {
      if ( !Entry[52] )
      {
        break;
      }
      if ( (gDebugger & 0x1000) != 0 )
      {
        ConPrintf("\nProcess AML Debugger Request.\n");
        _InterlockedAnd(&gDebugger, 0xFFFFEFFF);
        if ( (gdwfAMLIInit & 0x40) != 0 )
        {
          if ( (gDebugger & 4) != 0 )
          {
            ConPrintf("\nRe-entering AML debugger is not allowed.\nType 'g' to go back to the AML debugger.\n");
          }
          else
          {
            _InterlockedAnd(&gDebugger, 0xFFFFFFFD);
            _InterlockedOr(&gDebugger, 1u);
            Debugger(v36);
            _InterlockedAnd(&gDebugger, 0xFFFFFFFC);
          }
        }
      }
      v14 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD))(Entry[52] + 24LL))(
              Entry,
              Entry[52],
              (unsigned int)v13);
      v13 = v14;
      if ( v14 == 32772 )
      {
        break;
      }
    }
    while ( v14 != 0x8000 );
    byte_14008BB80 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    v15 = *((_DWORD *)Entry + 16);
    if ( (v15 & 0x80u) == 0 || v13 != 0x8000 )
    {
      v15 &= ~0x10u;
      *((_DWORD *)Entry + 16) = v15;
    }
  }
  while ( (v15 & 8) != 0 );
  if ( v13 == 32772 )
  {
    *((_DWORD *)Entry + 16) = v15 | 0x20;
  }
  else if ( v13 == 0x8000 )
  {
    if ( !Entry[13] )
    {
      *((_DWORD *)Entry + 16) = v15 & 0xFFFFFF7F;
    }
    v13 = 0;
  }
  else
  {
    KeReleaseSpinLock(&SpinLock, byte_14008BB80);
    if ( !v13 )
    {
      v16 = Entry[22];
      if ( v16 )
      {
        v13 = DupObjData(gpheapGlobal, v16, (__int64)(Entry + 16));
      }
    }
    v18 = *((_DWORD *)Entry + 16);
    if ( (v18 & 0x20) != 0 )
    {
      v19 = (_QWORD *)Entry[13];
      if ( v19 )
      {
        v20 = (LONG (__fastcall *)(__int64, int, __int64))v19[11];
        v21 = v19[4];
        v22 = v19[12];
        v23 = v19[13];
      }
      else
      {
        v20 = (LONG (__fastcall *)(__int64, int, __int64))Entry[21];
        v21 = Entry[9];
        v22 = Entry[22];
        v23 = Entry[23];
      }
      if ( v20 == EvalMethodComplete )
      {
        v38 = KeGetCurrentThread();
        if ( (gDebugger & 0x8000) != 0 && qword_14008BD20 )
        {
          v39 = Entry[51];
          v40 = (unsigned int)gReadyQueue;
          v41 = 9LL * (_InterlockedExchangeAdd((_DWORD *)&qword_14008BD18 + 1, 1u) % (unsigned int)qword_14008BD18);
          *((_QWORD *)qword_14008BD20 + v41 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *((_DWORD *)qword_14008BD20 + 2 * v41) = 1146048069;
          *((_QWORD *)qword_14008BD20 + v41 + 2) = v38;
          *((_QWORD *)qword_14008BD20 + v41 + 3) = v39;
          *((_QWORD *)qword_14008BD20 + v41 + 4) = Entry;
          *((_QWORD *)qword_14008BD20 + v41 + 5) = v40;
          *((_QWORD *)qword_14008BD20 + v41 + 6) = v21;
          *((_QWORD *)qword_14008BD20 + v41 + 7) = v13;
          *((_QWORD *)qword_14008BD20 + v41 + 8) = v23;
        }
        *(_DWORD *)v23 = v13;
        *(_QWORD *)(v23 + 8) = Entry;
        KeSetEvent((PRKEVENT)(v23 + 16), 0, 0);
      }
      else if ( v13 == 32771 )
      {
        RestartContext((__int64)Entry, 0);
      }
      else if ( v20 )
      {
        v24 = KeGetCurrentThread();
        if ( (gDebugger & 0x8000) != 0 && qword_14008BD20 )
        {
          v25 = Entry[51];
          v26 = (unsigned int)gReadyQueue;
          v27 = 9LL * (_InterlockedExchangeAdd((_DWORD *)&qword_14008BD18 + 1, 1u) % (unsigned int)qword_14008BD18);
          *((_QWORD *)qword_14008BD20 + v27 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          *((_DWORD *)qword_14008BD20 + 2 * v27) = 1095975746;
          *((_QWORD *)qword_14008BD20 + v27 + 2) = v24;
          *((_QWORD *)qword_14008BD20 + v27 + 3) = v25;
          *((_QWORD *)qword_14008BD20 + v27 + 4) = Entry;
          *((_QWORD *)qword_14008BD20 + v27 + 5) = v26;
          *((_QWORD *)qword_14008BD20 + v27 + 6) = v21;
          *((_QWORD *)qword_14008BD20 + v27 + 7) = v13;
          *((_QWORD *)qword_14008BD20 + v27 + 8) = v23;
        }
        ((void (__fastcall *)(__int64, _QWORD, __int64, __int64))v20)(v21 + 120, (unsigned int)v13, v22, v23);
      }
      v18 = *((_DWORD *)Entry + 16);
      if ( (v18 & 0x100) != 0 )
      {
        v13 = 32772;
      }
    }
    if ( (v18 & 0x200) != 0 )
    {
      gReadyQueue &= ~0x200u;
    }
    v28 = (_QWORD **)(Entry + 6);
    while ( 1 )
    {
      v29 = *v28;
      if ( *v28 == v28 )
      {
        break;
      }
      if ( *((_DWORD *)v29 - 6) == 1 )
      {
        ReleaseASLMutex((__int64)Entry, *(v29 - 1), 0);
      }
      else
      {
        if ( (_QWORD **)v29[1] != v28 )
        {
          goto LABEL_55;
        }
        v37 = (_QWORD *)*v29;
        if ( *(_QWORD **)(*v29 + 8LL) != v29 )
        {
          goto LABEL_55;
        }
        *v28 = v37;
        v37[1] = v28;
        HeapFree(v29 - 3, v16, v17);
      }
    }
    v4 = 1;
    byte_14008BB80 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  }
  if ( !v42 )
  {
    v30 = (_QWORD *)*v1;
    if ( *(_QWORD **)(*v1 + 8LL) == v1 )
    {
      v31 = (_QWORD *)Entry[50];
      if ( (_QWORD *)*v31 == v1 )
      {
        *v31 = v30;
        v30[1] = v31;
        Entry[50] = v1;
        *v1 = v1;
        Entry[51] = 0LL;
        goto LABEL_45;
      }
    }
LABEL_55:
    __fastfail(3u);
  }
LABEL_45:
  if ( v4 )
  {
    FreeContext((char *)Entry);
  }
  if ( (gReadyQueue & 4) != 0 && glistCtxtHead == (_UNKNOWN *)&glistCtxtHead )
  {
    gReadyQueue = gReadyQueue & 0xFFFFFFF3 | 8;
    if ( (__int64 *)qword_14008BBB0 != &qword_14008BBB0 )
    {
      InvokePauseCallbacks();
      LogSchedEvent(1346454338, 0LL, (__int64)Entry, v13, 0LL);
    }
  }
  v32 = KeGetCurrentThread();
  if ( (gDebugger & 0x8000) != 0 && qword_14008BD20 )
  {
    v33 = (unsigned int)gReadyQueue;
    v34 = 9LL * (_InterlockedExchangeAdd((_DWORD *)&qword_14008BD18 + 1, 1u) % (unsigned int)qword_14008BD18);
    *((_QWORD *)qword_14008BD20 + v34 + 1) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    *((_DWORD *)qword_14008BD20 + 2 * v34) = 1381322273;
    *((_QWORD *)qword_14008BD20 + v34 + 2) = v32;
    *((_QWORD *)qword_14008BD20 + v34 + 3) = 0LL;
    *((_QWORD *)qword_14008BD20 + v34 + 4) = 0LL;
    *((_QWORD *)qword_14008BD20 + v34 + 5) = v33;
    *((_QWORD *)qword_14008BD20 + v34 + 6) = Entry;
    *((_QWORD *)qword_14008BD20 + v34 + 7) = v13;
    *((_QWORD *)qword_14008BD20 + v34 + 8) = 0LL;
  }
  return (unsigned int)v13;
}
