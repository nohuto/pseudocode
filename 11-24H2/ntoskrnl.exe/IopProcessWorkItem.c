/*
 * XREFs of IopProcessWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwTraceThreadWorkItem
 *     EtwTraceThreadWorkOnBehalfUpdate
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     IoReleaseRemoveLockEx
 *     KeAdjustWobPriority
 *     KeApplyWobBamQos
 *     KeAreInterruptsEnabled
 *     KeBugCheckEx
 *     KeReleaseSpinLock
 *     KeSetThreadChargeOnlySchedulingGroup
 *     KiLowerIrqlProcessIrqlFlags
 *     ObfReferenceObjectWithTag
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 *     PnpDeviceCompletionRequestDestroyWorkItem
 *     PspRevertContainerImpersonation
 */

struct _KTHREAD *__fastcall IopProcessWorkItem(PIO_WORKITEM IoWorkItem, __int64 a2, ULONG a3)
{
  __int64 (__fastcall *Routine)(PIO_WORKITEM); // r12
  _IO_REMOVE_LOCK *IoObject; // r15
  int v6; // ebp
  __int64 v7; // rcx
  _ETHREAD *WorkOnBehalfThread; // rsi
  _QWORD *Context; // rdx
  _IO_REMOVE_LOCK *v10; // rcx
  signed __int64 v11; // rax
  bool v12; // cc
  signed __int64 BugCheckParameter4; // rax
  signed __int64 v14; // rdi
  signed __int64 v15; // rdi
  struct _KTHREAD *result; // rax
  struct _KTHREAD *CurrentThread; // r13
  ULONG_PTR Object; // rbp
  KIRQL v19; // r12
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  signed __int64 v22; // rax
  signed __int64 v23; // rax
  signed __int32 v24; // eax
  signed __int32 v25; // ett
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // [rsp+30h] [rbp-58h]
  __int64 (__fastcall *v29)(PIO_WORKITEM); // [rsp+38h] [rbp-50h]
  _GUID ActivityId; // [rsp+40h] [rbp-48h] BYREF
  __int64 retaddr; // [rsp+88h] [rbp+0h]

  Routine = (__int64 (__fastcall *)(PIO_WORKITEM))IoWorkItem->Routine;
  IoObject = (_IO_REMOVE_LOCK *)IoWorkItem->IoObject;
  v6 = 0;
  v28 = 0;
  ActivityId = 0LL;
  v29 = Routine;
  v7 = *(_QWORD *)&CPER_EMPTY_GUID.Data1 - *(_QWORD *)&IoWorkItem->ActivityId.Data1;
  if ( !v7 )
  {
    v7 = *(_QWORD *)CPER_EMPTY_GUID.Data4 - *(_QWORD *)IoWorkItem->ActivityId.Data4;
  }
  if ( v7 )
  {
    v6 = 1;
    v28 = 1;
    ActivityId = IoWorkItem->ActivityId;
    KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink = (struct _LIST_ENTRY *)&ActivityId;
  }
  WorkOnBehalfThread = IoWorkItem->WorkOnBehalfThread;
  if ( WorkOnBehalfThread )
  {
    CurrentThread = KeGetCurrentThread();
    Object = (ULONG_PTR)CurrentThread[1].WaitBlock[1].Object;
    ObfReferenceObjectWithTag(WorkOnBehalfThread, 'tnoC');
    if ( Object )
    {
      _m_prefetchw(&CurrentThread[1].SwapListEntry + 1);
      v24 = *((_DWORD *)&CurrentThread[1].SwapListEntry + 2);
      do
      {
        v25 = v24;
        v24 = _InterlockedCompareExchange(
                (volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2,
                v24 & 0xFEFFFFFF,
                v24);
      }
      while ( v25 != v24 );
      if ( (v24 & 0x1000000) != 0 )
      {
        KeSetThreadChargeOnlySchedulingGroup((__int64)CurrentThread, 0LL);
      }
    }
    v19 = ExAcquireSpinLockExclusive(&PspThreadWorkOnBehalfLock);
    CurrentThread[1].WaitBlock[1].Object = WorkOnBehalfThread;
    KeAdjustWobPriority(CurrentThread, WorkOnBehalfThread->Tcb.Priority);
    KeApplyWobBamQos((__int64)KeGetCurrentPrcb(), (__int64)CurrentThread, (__int64)WorkOnBehalfThread);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      PspThreadWorkOnBehalfLock = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&PspThreadWorkOnBehalfLock, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v19);
    }
    __writecr8(v19);
    v20 = WorkOnBehalfThread->Tcb.Process[1].Padding[3];
    if ( v20 )
    {
      v21 = *(_QWORD *)(v20 + 1248);
      if ( v21 )
      {
        if ( KeSetThreadChargeOnlySchedulingGroup((__int64)CurrentThread, v21) )
        {
          _InterlockedOr((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 0x1000000u);
        }
      }
    }
    EtwTraceThreadWorkOnBehalfUpdate(Object, (__int64)WorkOnBehalfThread);
    if ( Object )
    {
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(Object - 48, 0, 1u, 0x746E6F43u);
      }
      v22 = _InterlockedExchangeAdd64((volatile signed __int64 *)(Object - 48), 0xFFFFFFFFFFFFFFFFuLL);
      v12 = v22 <= 1;
      v23 = v22 - 1;
      if ( v12 )
      {
        if ( *(_QWORD *)(Object - 40) )
        {
          KeBugCheckEx(
            0x18u,
            ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(Object - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(Object - 48) >> 8)],
            Object,
            3uLL,
            *(_QWORD *)(Object - 40));
        }
        if ( v23 < 0 )
        {
          KeBugCheckEx(0x18u, 0LL, Object, 4uLL, v23);
        }
        ObpDeferObjectDeletion(Object - 48);
      }
    }
    WorkOnBehalfThread = IoWorkItem->WorkOnBehalfThread;
    v6 = v28;
    Routine = v29;
    IoWorkItem->WorkOnBehalfThread = 0LL;
  }
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x8000000) != 0 )
  {
    EtwTraceThreadWorkItem(Routine, 1344);
  }
  Context = IoWorkItem->Context;
  if ( !IoWorkItem->Type )
  {
    if ( *(_WORD *)&IoObject->Common.Removed == 3 )
    {
      v10 = IoObject;
      if ( (char *)Routine == (char *)IoReleaseRemoveLockEx )
      {
        IoReleaseRemoveLockEx(IoObject, Context, a3);
        goto LABEL_11;
      }
      if ( (char *)Routine == (char *)ExFreePoolWithTag )
      {
        goto LABEL_10;
      }
    }
    else
    {
      v10 = 0LL;
    }
LABEL_58:
    guard_dispatch_icall_no_overrides(v10);
    goto LABEL_11;
  }
  v10 = IoObject;
  if ( (char *)Routine == (char *)ExFreePoolWithTag )
  {
LABEL_10:
    ExFreePoolWithTag(v10, (ULONG)Context);
    goto LABEL_11;
  }
  if ( (char *)Routine == (char *)KeReleaseSpinLock )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)&IoObject->Common.Removed, (KIRQL)Context);
    goto LABEL_11;
  }
  if ( (char *)Routine != (char *)PnpDeviceCompletionRequestDestroyWorkItem )
  {
    goto LABEL_58;
  }
  PnpDeviceCompletionRequestDestroyWorkItem(IoObject, Context, IoWorkItem);
LABEL_11:
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x8000000) != 0 )
  {
    EtwTraceThreadWorkItem(Routine, 1345);
  }
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((__int64)&IoObject[-2].Common.RemoveEvent.Header.WaitListHead, 0, 1u, 0x746C6644u);
  }
  v11 = _InterlockedExchangeAdd64(
          (volatile signed __int64 *)&IoObject[-2].Common.RemoveEvent.Header.WaitListHead,
          0xFFFFFFFFFFFFFFFFuLL);
  v12 = v11 <= 1;
  BugCheckParameter4 = v11 - 1;
  if ( v12 )
  {
    if ( IoObject[-2].Common.RemoveEvent.Header.WaitListHead.Blink )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ IoObject[-1].Common.RemoveEvent.Header.Type ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)IoObject - 48) >> 8)],
        (ULONG_PTR)IoObject,
        1uLL,
        (ULONG_PTR)IoObject[-2].Common.RemoveEvent.Header.WaitListHead.Blink);
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)IoObject, 2uLL, BugCheckParameter4);
    }
    if ( KeGetCurrentThread()->SpecialApcDisable || !KeAreInterruptsEnabled() || KeGetCurrentIrql() )
    {
      ObpDeferObjectDeletion((signed __int64)&IoObject[-2].Common.RemoveEvent.Header.WaitListHead);
    }
    else
    {
      if ( (IoObject[-1].Common.RemoveEvent.Header.Size & 0x40) != 0 )
      {
        v26 = *(__int64 *)((char *)&IoObject[-2].Common.RemoveEvent.Header.WaitListHead.Flink
                         - ObpInfoMaskToOffset[IoObject[-1].Common.RemoveEvent.Header.Size & 0x7F]);
        if ( *(_BYTE *)(v26 + 24) )
        {
          ObpHandleRevocationBlockRemoveObject(v26);
        }
      }
      if ( ObpTraceFlags )
      {
        ObpDeregisterObject((__int64)&IoObject[-2].Common.RemoveEvent.Header.WaitListHead);
      }
      ObpRemoveObjectRoutine((__int64)&IoObject[-2].Common.RemoveEvent.Header.WaitListHead, 0);
    }
  }
  if ( v6 )
  {
    KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink = 0LL;
  }
  if ( WorkOnBehalfThread )
  {
    PspRevertContainerImpersonation((__int64)KeGetCurrentThread());
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo((__int64)&WorkOnBehalfThread[-1].UpdateTebApc.SystemArgument2, 0, 1u, 0x746C6644u);
    }
    v14 = _InterlockedExchangeAdd64(
            (volatile signed __int64 *)&WorkOnBehalfThread[-1].UpdateTebApc.SystemArgument2,
            0xFFFFFFFFFFFFFFFFuLL);
    v12 = v14 <= 1;
    v15 = v14 - 1;
    if ( v12 )
    {
      if ( *(_QWORD *)&WorkOnBehalfThread[-1].UpdateTebApcFill5[80] )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ LOBYTE(WorkOnBehalfThread[-1].ThreadIndex) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)WorkOnBehalfThread - 48) >> 8)],
          (ULONG_PTR)WorkOnBehalfThread,
          1uLL,
          *(_QWORD *)&WorkOnBehalfThread[-1].UpdateTebApcFill5[80]);
      }
      if ( v15 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)WorkOnBehalfThread, 2uLL, v15);
      }
      if ( KeGetCurrentThread()->SpecialApcDisable || !KeAreInterruptsEnabled() || KeGetCurrentIrql() )
      {
        ObpDeferObjectDeletion((signed __int64)&WorkOnBehalfThread[-1].UpdateTebApc.SystemArgument2);
      }
      else
      {
        if ( (BYTE2(WorkOnBehalfThread[-1].ThreadIndex) & 0x40) != 0 )
        {
          v27 = *(__int64 *)((char *)&WorkOnBehalfThread[-1].UpdateTebApc.SystemArgument2
                           - ObpInfoMaskToOffset[BYTE2(WorkOnBehalfThread[-1].ThreadIndex) & 0x7F]);
          if ( *(_BYTE *)(v27 + 24) )
          {
            ObpHandleRevocationBlockRemoveObject(v27);
          }
        }
        if ( ObpTraceFlags )
        {
          ObpDeregisterObject((__int64)&WorkOnBehalfThread[-1].UpdateTebApc.SystemArgument2);
        }
        ObpRemoveObjectRoutine((__int64)&WorkOnBehalfThread[-1].UpdateTebApc.SystemArgument2, 0);
      }
    }
  }
  result = KeGetCurrentThread();
  if ( result->WaitBlock[3].SpareLong )
  {
    KeBugCheckEx(
      1u,
      (ULONG_PTR)Routine,
      KeGetCurrentThread()->ApcStateIndex,
      KeGetCurrentThread()->CombinedApcDisable,
      0LL);
  }
  return result;
}
