/*
 * XREFs of IopInitActivityIdIrp
 * Callers:
 *     IopAllocateBackpocketIrp
 *     IopAllocateIrpPrivate
 *     IopAllocateIrpWithExtension
 *     IopAllocateReserveIrp
 *     IovAllocateIrp
 * Callees:
 *     __security_check_cookie
 *     EtwActivityIdControl
 *     EtwWriteEx
 *     IopIsActivityTracingEventEnabled
 *     IoSetActivityIdIrp
 *     PnpIsSafeToExamineUserModeTeb
 */

int __fastcall IopInitActivityIdIrp(PIRP Irp)
{
  bool v2; // r14
  const GUID *RelatedActivityId; // rsi
  const EVENT_DESCRIPTOR *v4; // rdi
  struct _KTHREAD *CurrentThread; // r13
  bool IsActivityTracingEventEnabled; // al
  __int64 v7; // rax
  _WORD *v8; // rax
  char v10; // [rsp+40h] [rbp-68h]
  GUID v11; // [rsp+60h] [rbp-48h] BYREF
  GUID ActivityId; // [rsp+70h] [rbp-38h] BYREF

  ActivityId = 0LL;
  v11 = 0LL;
  v2 = 0;
  RelatedActivityId = 0LL;
  v4 = 0LL;
  CurrentThread = KeGetCurrentThread();
  if ( (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0 )
  {
    if ( CurrentThread[1].WaitBlock[1].WaitListEntry.Flink )
    {
      IsActivityTracingEventEnabled = IopIsActivityTracingEventEnabled(&IoTrace_KernelIo_AllocateIrp);
      if ( IsActivityTracingEventEnabled )
      {
        RelatedActivityId = (const GUID *)CurrentThread[1].WaitBlock[1].WaitListEntry.Flink;
      }
      else
      {
        ActivityId = (GUID)*CurrentThread[1].WaitBlock[1].WaitListEntry.Flink;
      }
      v2 = !IsActivityTracingEventEnabled;
      v4 = (const EVENT_DESCRIPTOR *)((unsigned __int64)&IoTrace_KernelIo_AllocateIrp & -(__int64)IsActivityTracingEventEnabled);
    }
    else if ( PnpIsSafeToExamineUserModeTeb() && (Irp->AllocationFlags & 0x21) != 0x21 )
    {
      v10 = 0;
      if ( KeGetPcr()->NtTib.$76FC8431A866B50E8B968593572CC1C1::$B633B086DB830FA46B4077A774856750::Self )
      {
        v11 = *(GUID *)&KeGetPcr()->NtTib.$76FC8431A866B50E8B968593572CC1C1::$B633B086DB830FA46B4077A774856750::Self[105].SubSystemTib;
        v10 = 1;
      }
      if ( v10 )
      {
        v7 = *(_QWORD *)&CPER_EMPTY_GUID.Data1 - *(_QWORD *)&v11.Data1;
        if ( *(_QWORD *)&CPER_EMPTY_GUID.Data1 == *(_QWORD *)&v11.Data1 )
        {
          v7 = *(_QWORD *)CPER_EMPTY_GUID.Data4 - *(_QWORD *)v11.Data4;
        }
        if ( v7 )
        {
          if ( IopIsActivityTracingEventEnabled(&IoTrace_UserInitiatedIo) )
          {
            RelatedActivityId = &v11;
            v4 = &IoTrace_UserInitiatedIo;
          }
          else
          {
            ActivityId = v11;
            v2 = 1;
          }
        }
      }
    }
  }
  if ( !v2 )
  {
    EtwActivityIdControl(3u, &ActivityId);
  }
  LODWORD(v8) = IoSetActivityIdIrp(Irp, &ActivityId);
  if ( (int)v8 >= 0 )
  {
    v8 = (_WORD *)*((_QWORD *)&Irp->Tail.CompletionKey + 10);
    *v8 |= 2u;
    if ( RelatedActivityId )
    {
      LODWORD(v8) = EtwWriteEx(IoTraceHandle, v4, 0LL, 0, &ActivityId, RelatedActivityId, 0, 0LL);
    }
  }
  return (int)v8;
}
