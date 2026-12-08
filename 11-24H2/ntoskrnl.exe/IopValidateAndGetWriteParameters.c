/*
 * XREFs of IopValidateAndGetWriteParameters
 * Callers:
 *     IopPopulateCopyWriteWorkerData
 *     IopWriteFile
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     IopExceptionFilter
 *     IopReleaseFileObjectLock
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeResetEvent
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     PsReferenceSiloContext
 */

__int64 __fastcall IopValidateAndGetWriteParameters(
        struct _KTHREAD **a1,
        void *a2,
        struct _KTHREAD **a3,
        _DWORD *a4,
        char a5)
{
  struct _KTHREAD *v8; // rax
  int v9; // edx
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v11; // r8
  bool v12; // al
  struct _LIST_ENTRY *Blink; // rcx
  struct _LIST_ENTRY *v14; // rcx
  struct _KTHREAD *Flink; // rcx
  _KWAIT_BLOCK *WaitBlockList; // rax
  struct _KTHREAD **v17; // rax
  struct _KTHREAD *i; // rax
  struct _KTHREAD *v19; // rax
  struct _KTHREAD **v20; // rdx
  unsigned __int64 v21; // rcx
  __int64 v22; // rdx
  unsigned __int64 v23; // r8
  _KPROCESS *Process; // rcx
  __int16 v25; // ax
  struct _KTHREAD *Lock; // rcx
  int v27; // edi
  int v28; // eax
  struct _KTHREAD *v30; // rdi
  int v31; // esi
  unsigned __int8 v32; // r14
  struct _KTHREAD *v33; // rax
  char *v34; // rax
  struct _KTHREAD **v35; // rdx
  struct _KTHREAD *v36; // rdx
  KPROCESSOR_MODE v37; // r9
  _KEVENT *v38; // rcx
  struct _KTHREAD *v39; // r9
  unsigned int Dpc_low; // edx
  struct _KTHREAD **v41; // r8
  unsigned int v42; // r10d
  int v43; // ecx
  int v44; // eax
  struct _KTHREAD *v45; // rcx
  PVOID Object; // [rsp+60h] [rbp+8h] BYREF

  Object = a1;
  if ( a1[12] && (a1[6] || a2 || a1[2]->ApcState.ApcListHead[1].Blink) )
  {
    goto LABEL_92;
  }
  v8 = a1[15];
  if ( v8 )
  {
    if ( *(_QWORD *)&v8->Header.Lock && *(_DWORD *)(*(_QWORD *)&v8->Header.Lock + 40LL) < *((_DWORD *)a1 + 18) )
    {
      goto LABEL_92;
    }
  }
  v9 = *((_DWORD *)a1 + 28);
  if ( (v9 & 1) != 0 && (a1[2]->CurrentRunTime & 8) == 0 )
  {
    v27 = -1073740587;
    goto LABEL_93;
  }
  CurrentThread = KeGetCurrentThread();
  *a1 = CurrentThread;
  *((_BYTE *)a1 + 8) = CurrentThread->PreviousMode;
  v11 = a1[2];
  v12 = (v11->CurrentRunTime & 2) != 0 && v9 >= 0;
  *((_BYTE *)a1 + 9) = v12;
  *((_BYTE *)a1 + 10) = (v9 & 0x40000000) == 0;
  Blink = v11->Header.WaitListHead.Blink;
  if ( (!Blink || (Flink = (struct _KTHREAD *)Blink->Blink) == 0LL)
    && ((v11->CurrentRunTime & 0x800) != 0
     || (v14 = v11->Header.WaitListHead.Flink[3].Blink) == 0LL
     || (Flink = (struct _KTHREAD *)v14->Blink) == 0LL) )
  {
    Flink = (struct _KTHREAD *)v11->Header.WaitListHead.Flink;
  }
  if ( !Flink->SListFaultAddress )
  {
    goto LABEL_15;
  }
  WaitBlockList = v11->WaitBlockList;
  if ( !WaitBlockList || (v17 = *(struct _KTHREAD ***)&WaitBlockList->WaitType) == 0LL || (v19 = *v17) == 0LL )
  {
LABEL_13:
    for ( i = (struct _KTHREAD *)Flink->SListFaultAddress; i; i = (struct _KTHREAD *)i->SListFaultAddress )
    {
      Flink = i;
    }
LABEL_15:
    v19 = Flink;
    goto LABEL_16;
  }
  v36 = Flink;
  while ( v36 != v19 )
  {
    v36 = (struct _KTHREAD *)v36->SListFaultAddress;
    if ( !v36 )
    {
      goto LABEL_13;
    }
  }
LABEL_16:
  v20 = a1 + 3;
  a1[3] = v19;
  if ( !*((_BYTE *)a1 + 8) || a1[12] )
  {
    if ( a3 )
    {
      a1[10] = *a3;
      v20 = a1 + 3;
    }
    if ( a4 )
    {
      *((_DWORD *)a1 + 22) = *a4;
    }
  }
  else
  {
    v21 = (unsigned __int64)a1[7];
    v22 = 0x7FFFFFFF0000LL;
    if ( v21 >= 0x7FFFFFFF0000LL )
    {
      v21 = 0x7FFFFFFF0000LL;
    }
    *(_DWORD *)v21 = *(_DWORD *)v21;
    v23 = (unsigned __int64)a1[5];
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process[1].ReadyTime )
    {
      v25 = WORD2(Process[3].PerProcessorCycleTimes);
      if ( (v25 == 332 || v25 == 452) && !*((_BYTE *)a1 + 9) )
      {
        Lock = (struct _KTHREAD *)(unsigned int)a1[7]->Header.Lock;
        Lock->Header.LockNV = Lock->Header.LockNV;
        a1[7] = Lock;
        a1[5] = (struct _KTHREAD *)(v23 | 1);
      }
    }
    if ( a1[2]->ApcState.ApcListHead[1].Blink && ((unsigned __int64)a1[5] & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v27 = -1073741811;
      goto LABEL_47;
    }
    if ( a3 )
    {
      if ( ((unsigned __int8)a3 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      a1[10] = *a3;
    }
    if ( a4 )
    {
      if ( (unsigned __int64)a4 < 0x7FFFFFFF0000LL )
      {
        v22 = (__int64)a4;
      }
      *((_DWORD *)a1 + 22) = *(_DWORD *)v22;
    }
    v20 = a1 + 3;
  }
  if ( *((_BYTE *)a1 + 8) && (a1[2]->CurrentRunTime & 8) != 0 )
  {
    if ( (v39 = *v20, Dpc_low = LOWORD((*v20)->Timer.Dpc), v41 = a1 + 9, (_WORD)Dpc_low)
      && (v42 = Dpc_low, ((Dpc_low - 1) & *(_DWORD *)v41) != 0)
      || (v42 = Dpc_low, (LODWORD(v39->ApcState.ApcListHead[0].Flink) & (unsigned __int64)a1[8]) != 0) )
    {
      if ( (_WORD)Dpc_low && *(_DWORD *)v41 % v42
        || (LODWORD(v39->ApcState.ApcListHead[0].Flink) & (unsigned __int64)a1[8]) != 0 )
      {
        goto LABEL_92;
      }
    }
    if ( a3 )
    {
      v43 = *((_DWORD *)a1 + 20);
      if ( (v43 != -1 || *((_DWORD *)a1 + 21) != -1) && (v43 != -2 || *((_DWORD *)a1 + 21) != -1 || !*((_BYTE *)a1 + 9)) )
      {
        v44 = LOWORD(v39->Timer.Dpc);
        if ( (_WORD)v44 )
        {
          if ( ((v44 - 1) & v43) != 0 )
          {
            goto LABEL_92;
          }
        }
      }
    }
  }
  if ( (a5 & 6) == 4 )
  {
    a1[10] = (struct _KTHREAD *)-1LL;
  }
  if ( a2 )
  {
    v37 = *((_BYTE *)a1 + 8);
    Object = 0LL;
    v27 = ObReferenceObjectByHandle(a2, 2u, (POBJECT_TYPE)ExEventObjectType, v37, &Object, 0LL);
    v38 = (_KEVENT *)Object;
    a1[4] = (struct _KTHREAD *)Object;
    if ( v27 < 0 )
    {
      goto LABEL_47;
    }
    KeResetEvent(v38);
  }
  else
  {
    v27 = 0;
  }
  if ( *((_BYTE *)a1 + 9) )
  {
    v30 = a1[2];
    v31 = v30->CurrentRunTime & 4;
    v32 = *((_BYTE *)a1 + 8);
    v33 = KeGetCurrentThread();
    --v33->KernelApcDisable;
    v34 = (char *)KeAbPreAcquire((__int64)&v30->SystemCallNumber, 0LL);
    LOBYTE(Object) = 0;
    if ( _InterlockedExchange((volatile __int32 *)&v30->116, 1) )
    {
      v27 = IopWaitAndAcquireFileObjectLock(&v30->Header.Lock, v32, v31 != 0, v34, &Object);
    }
    else
    {
      if ( v34 )
      {
        v34[10] = 1;
      }
      PsReferenceSiloContext(v30);
      v27 = 0;
    }
    if ( (_BYTE)Object )
    {
LABEL_47:
      if ( v27 >= 0 )
      {
        return (unsigned int)v27;
      }
      goto LABEL_93;
    }
    v35 = a1 + 10;
    if ( !a3 && !*(_DWORD *)v35 || *(_DWORD *)v35 == -2 && *((_DWORD *)a1 + 21) == -1 )
    {
      *v35 = (struct _KTHREAD *)a1[2]->SchedulingGroup;
    }
  }
  else if ( !a3 && (a1[2]->CurrentRunTime & 0x280) == 0 )
  {
    goto LABEL_92;
  }
  v28 = *((_DWORD *)a1 + 21);
  if ( v28 >= 0 || v28 == -1 && *((_DWORD *)a1 + 20) == -1 )
  {
    goto LABEL_47;
  }
  if ( !*((_BYTE *)a1 + 9) )
  {
LABEL_92:
    v27 = -1073741811;
    goto LABEL_93;
  }
  IopReleaseFileObjectLock((ULONG_PTR)a1[2]);
  v27 = -1073741811;
LABEL_93:
  v45 = a1[4];
  if ( v45 )
  {
    ObfDereferenceObjectWithTag(v45, 'tlfD');
    a1[4] = 0LL;
  }
  ObfDereferenceObjectWithTag(a1[2], 'tlfD');
  a1[2] = 0LL;
  return (unsigned int)v27;
}
