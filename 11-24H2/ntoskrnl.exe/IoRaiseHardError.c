/*
 * XREFs of IoRaiseHardError
 * Callers:
 *     DifIoRaiseHardErrorWrapper
 * Callees:
 *     __security_check_cookie
 *     ExAcquireRundownProtection
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     ExReleaseRundownProtection_0
 *     IofCompleteRequest
 *     IopGetThreadActiveConsoleId
 *     KeInitializeApc
 *     KeInsertQueueApc
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     PsGetSessionId
 */

void __stdcall IoRaiseHardError(PIRP Irp, PVPB Vpb, PDEVICE_OBJECT RealDeviceObject)
{
  PVPB v4; // r15
  bool v6; // si
  PETHREAD Thread; // r14
  ULONG ThreadActiveConsoleId; // eax
  __int64 v9; // rdx
  int SessionId; // eax
  int v11; // r8d
  char v12; // cl
  _WORK_QUEUE_ITEM *Pool2; // rax
  bool v14; // si
  _EX_RUNDOWN_REF *p_WaitStatus; // r15
  _DWORD *Teb; // r13
  _KPROCESS *Process; // rsi
  char v18; // r14
  int v19; // eax
  __int16 v20; // cx
  PVOID v22; // rsi
  _OWORD v23[3]; // [rsp+58h] [rbp-60h] BYREF

  v4 = Vpb;
  v6 = 0;
  Thread = Irp->Tail.Overlay.Thread;
  if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 0x10) != 0
    || (ThreadActiveConsoleId = IopGetThreadActiveConsoleId(Irp->Tail.Overlay.Thread),
        SessionId = PsGetSessionId((__int64)Thread->Process, v9, ThreadActiveConsoleId),
        SessionId != v11) )
  {
    if ( (Irp->Flags & 0x40) == 0 )
    {
      goto LABEL_26;
    }
    goto LABEL_25;
  }
  if ( (Irp->Flags & 0x3FF1FFFF) == 0x43 || Irp->Tail.Overlay.CurrentStackLocation->MajorFunction == 18 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    v6 = KeGetCurrentThread()->WaitBlock[3].SpareLong != 0;
  }
  if ( v12 )
  {
    if ( !v6 )
    {
      goto LABEL_7;
    }
LABEL_10:
    if ( (Thread->MiscFlags & 0x400) == 0 )
    {
      v14 = 1;
      p_WaitStatus = (_EX_RUNDOWN_REF *)&Thread[1].WaitStatus;
      if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)&Thread[1].WaitStatus) )
      {
        memset(v23, 0, sizeof(v23));
        Teb = Thread->Teb;
        Process = Thread->Process;
        if ( Process == KeGetCurrentThread()->ApcState.Process )
        {
          v18 = 0;
        }
        else
        {
          v18 = 1;
          KiStackAttachProcess(Process, 0, (__int64)v23);
        }
        v19 = Teb[1452];
        if ( Process[1].ReadyTime )
        {
          v20 = WORD2(Process[3].PerProcessorCycleTimes);
          if ( v20 == 332 || v20 == 452 )
          {
            v19 |= Teb[3018];
          }
        }
        v14 = (v19 & 0x10) != 0;
        if ( v18 )
        {
          KiUnstackDetachProcess((__int64)v23, 0);
        }
        ExReleaseRundownProtection_0(p_WaitStatus);
      }
      if ( v14 )
      {
LABEL_25:
        Irp->IoStatus.Information = 0LL;
LABEL_26:
        IofCompleteRequest(Irp, 1);
        return;
      }
      v4 = Vpb;
    }
LABEL_7:
    Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'rEoI');
    if ( Pool2 )
    {
      Pool2->WorkerRoutine = (void (__fastcall *)(void *))IopStartApcHardError;
      Pool2->Parameter = Pool2;
      Pool2->List.Flink = 0LL;
      Pool2[1].List.Flink = (struct _LIST_ENTRY *)Irp;
      Pool2[1].List.Blink = (struct _LIST_ENTRY *)v4;
      Pool2[1].WorkerRoutine = (void (__fastcall *)(void *))RealDeviceObject;
      ExQueueWorkItem(Pool2, CriticalWorkQueue);
      return;
    }
    goto LABEL_26;
  }
  if ( v6 )
  {
    goto LABEL_10;
  }
  v22 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'CPAK');
  if ( !v22 )
  {
    goto LABEL_26;
  }
  KeInitializeApc(
    (__int64)v22,
    (__int64)Thread,
    Irp->ApcEnvironment,
    (__int64)PspUserApcKernelRoutine,
    (__int64)IopAbortRequest,
    (__int64)IopRaiseHardError,
    0,
    (__int64)Irp);
  KeInsertQueueApc((__int64)v22, (__int64)v4, (__int64)RealDeviceObject, 0LL);
}
