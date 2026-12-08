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
  int SessionId; // eax
  int v9; // r8d
  char v10; // cl
  _WORK_QUEUE_ITEM *Pool2; // rax
  bool v12; // si
  _EX_RUNDOWN_REF *p_WaitStatus; // r15
  _DWORD *Teb; // r13
  _KPROCESS *Process; // rsi
  char v16; // r14
  int v17; // eax
  __int16 v18; // cx
  PVOID v20; // rsi
  _OWORD v21[3]; // [rsp+58h] [rbp-60h] BYREF

  v4 = Vpb;
  v6 = 0;
  Thread = Irp->Tail.Overlay.Thread;
  if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 0x10) != 0
    || (IopGetThreadActiveConsoleId(Irp->Tail.Overlay.Thread),
        SessionId = PsGetSessionId((__int64)Thread->Process),
        SessionId != v9) )
  {
    if ( (Irp->Flags & 0x40) == 0 )
    {
      goto LABEL_26;
    }
    goto LABEL_25;
  }
  if ( (Irp->Flags & 0x3FF1FFFF) == 0x43 || Irp->Tail.Overlay.CurrentStackLocation->MajorFunction == 18 )
  {
    v10 = 1;
  }
  else
  {
    v10 = 0;
    v6 = KeGetCurrentThread()->WaitBlock[3].SpareLong != 0;
  }
  if ( v10 )
  {
    if ( !v6 )
    {
      goto LABEL_7;
    }
LABEL_10:
    if ( (Thread->MiscFlags & 0x400) == 0 )
    {
      v12 = 1;
      p_WaitStatus = (_EX_RUNDOWN_REF *)&Thread[1].WaitStatus;
      if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)&Thread[1].WaitStatus) )
      {
        memset(v21, 0, sizeof(v21));
        Teb = Thread->Teb;
        Process = Thread->Process;
        if ( Process == KeGetCurrentThread()->ApcState.Process )
        {
          v16 = 0;
        }
        else
        {
          v16 = 1;
          KiStackAttachProcess(Process, 0, (__int64)v21);
        }
        v17 = Teb[1452];
        if ( Process[1].ReadyTime )
        {
          v18 = WORD2(Process[3].PerProcessorCycleTimes);
          if ( v18 == 332 || v18 == 452 )
          {
            v17 |= Teb[3018];
          }
        }
        v12 = (v17 & 0x10) != 0;
        if ( v16 )
        {
          KiUnstackDetachProcess((__int64)v21, 0);
        }
        ExReleaseRundownProtection_0(p_WaitStatus);
      }
      if ( v12 )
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
  v20 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'CPAK');
  if ( !v20 )
  {
    goto LABEL_26;
  }
  KeInitializeApc(
    (__int64)v20,
    (__int64)Thread,
    Irp->ApcEnvironment,
    (__int64)PspUserApcKernelRoutine,
    (__int64)IopAbortRequest,
    (__int64)IopRaiseHardError,
    0,
    (__int64)Irp);
  KeInsertQueueApc((__int64)v20, (__int64)v4, (__int64)RealDeviceObject, 0LL);
}
