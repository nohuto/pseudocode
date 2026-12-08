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

// local variable allocation has failed, the output may be wrong!
struct _KTHREAD *__fastcall IopProcessWorkItem(__int64 a1, __int64 a2, ULONG a3)
{
  __int64 (__fastcall *v3)(); // r12
  _IO_REMOVE_LOCK *v5; // r15
  int v6; // ebp
  __int64 v7; // rcx
  ULONG_PTR v8; // rsi
  _QWORD *v9; // rdx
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
  __int64 v20; // rcx
  __int64 v21; // rdx
  signed __int64 v22; // rax
  signed __int64 v23; // rax
  signed __int32 v24; // eax
  signed __int32 v25; // ett
  __int64 v26; // rcx
  __int64 v27; // rcx
  int v28; // [rsp+30h] [rbp-58h]
  __int64 (__fastcall *v29)(); // [rsp+38h] [rbp-50h]
  __int128 v30; // [rsp+40h] [rbp-48h] BYREF
  __int64 retaddr; // [rsp+88h] [rbp+0h]

  v3 = *(__int64 (__fastcall **)())(a1 + 32);
  v5 = *(_IO_REMOVE_LOCK **)(a1 + 40);
  v6 = 0;
  v28 = 0;
  v30 = 0LL;
  v29 = v3;
  v7 = *(_QWORD *)&CPER_EMPTY_GUID.Data1 - *(_QWORD *)(a1 + 68);
  if ( !v7 )
  {
    v7 = *(_QWORD *)CPER_EMPTY_GUID.Data4 - *(_QWORD *)(a1 + 76);
  }
  if ( v7 )
  {
    v6 = 1;
    v28 = 1;
    v30 = *(_OWORD *)(a1 + 68);
    KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink = (struct _LIST_ENTRY *)&v30;
  }
  v8 = *(_QWORD *)(a1 + 56);
  if ( v8 )
  {
    CurrentThread = KeGetCurrentThread();
    Object = (ULONG_PTR)CurrentThread[1].WaitBlock[1].Object;
    ObfReferenceObjectWithTag((PVOID)v8, 'tnoC');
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
        KeSetThreadChargeOnlySchedulingGroup(CurrentThread, 0LL);
      }
    }
    v19 = ExAcquireSpinLockExclusive(&PspThreadWorkOnBehalfLock);
    CurrentThread[1].WaitBlock[1].Object = (PVOID)v8;
    KeAdjustWobPriority((__int64)CurrentThread, *(char *)(v8 + 195));
    KeApplyWobBamQos(KeGetCurrentPrcb(), CurrentThread, v8);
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
    v20 = *(_QWORD *)(*(_QWORD *)(v8 + 544) + 672LL);
    if ( v20 )
    {
      v21 = *(_QWORD *)(v20 + 1248);
      if ( v21 )
      {
        if ( KeSetThreadChargeOnlySchedulingGroup(CurrentThread, v21) )
        {
          _InterlockedOr((volatile signed __int32 *)&CurrentThread[1].SwapListEntry + 2, 0x1000000u);
        }
      }
    }
    EtwTraceThreadWorkOnBehalfUpdate(Object, v8);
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
    v8 = *(_QWORD *)(a1 + 56);
    v6 = v28;
    v3 = v29;
    *(_QWORD *)(a1 + 56) = 0LL;
  }
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x8000000) != 0 )
  {
    EtwTraceThreadWorkItem(v3, 1344);
  }
  v9 = *(_QWORD **)(a1 + 48);
  if ( !*(_DWORD *)(a1 + 64) )
  {
    if ( *(_WORD *)&v5->Common.Removed == 3 )
    {
      v10 = v5;
      if ( (char *)v3 == (char *)IoReleaseRemoveLockEx )
      {
        IoReleaseRemoveLockEx(v5, v9, a3);
        goto LABEL_11;
      }
      if ( (char *)v3 == (char *)ExFreePoolWithTag )
      {
        goto LABEL_10;
      }
    }
    else
    {
      v10 = 0LL;
    }
LABEL_58:
    guard_dispatch_icall_no_overrides((__int64)v10, v9, *(_QWORD *)&a3);
    goto LABEL_11;
  }
  *(_QWORD *)&a3 = a1;
  v10 = v5;
  if ( (char *)v3 == (char *)ExFreePoolWithTag )
  {
LABEL_10:
    ExFreePoolWithTag(v10, (ULONG)v9);
    goto LABEL_11;
  }
  if ( (char *)v3 == (char *)KeReleaseSpinLock )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)&v5->Common.Removed, (KIRQL)v9);
    goto LABEL_11;
  }
  if ( (char *)v3 != (char *)PnpDeviceCompletionRequestDestroyWorkItem )
  {
    goto LABEL_58;
  }
  PnpDeviceCompletionRequestDestroyWorkItem((__int64)v5, v9, (_IO_WORKITEM *)a1);
LABEL_11:
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x8000000) != 0 )
  {
    EtwTraceThreadWorkItem(v3, 1345);
  }
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((__int64)&v5[-2].Common.RemoveEvent.Header.WaitListHead, 0, 1u, 0x746C6644u);
  }
  v11 = _InterlockedExchangeAdd64(
          (volatile signed __int64 *)&v5[-2].Common.RemoveEvent.Header.WaitListHead,
          0xFFFFFFFFFFFFFFFFuLL);
  v12 = v11 <= 1;
  BugCheckParameter4 = v11 - 1;
  if ( v12 )
  {
    if ( v5[-2].Common.RemoveEvent.Header.WaitListHead.Blink )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ v5[-1].Common.RemoveEvent.Header.Type ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)v5 - 48) >> 8)],
        (ULONG_PTR)v5,
        1uLL,
        (ULONG_PTR)v5[-2].Common.RemoveEvent.Header.WaitListHead.Blink);
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)v5, 2uLL, BugCheckParameter4);
    }
    if ( KeGetCurrentThread()->SpecialApcDisable || !KeAreInterruptsEnabled() || KeGetCurrentIrql() )
    {
      ObpDeferObjectDeletion((signed __int64)&v5[-2].Common.RemoveEvent.Header.WaitListHead);
    }
    else
    {
      if ( (v5[-1].Common.RemoveEvent.Header.Size & 0x40) != 0 )
      {
        v26 = *(__int64 *)((char *)&v5[-2].Common.RemoveEvent.Header.WaitListHead.Flink
                         - ObpInfoMaskToOffset[v5[-1].Common.RemoveEvent.Header.Size & 0x7F]);
        if ( *(_BYTE *)(v26 + 24) )
        {
          ObpHandleRevocationBlockRemoveObject(v26);
        }
      }
      if ( ObpTraceFlags )
      {
        ObpDeregisterObject((__int64)&v5[-2].Common.RemoveEvent.Header.WaitListHead);
      }
      ObpRemoveObjectRoutine((__int64)&v5[-2].Common.RemoveEvent.Header.WaitListHead, 0);
    }
  }
  if ( v6 )
  {
    KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink = 0LL;
  }
  if ( v8 )
  {
    PspRevertContainerImpersonation((ULONG_PTR)KeGetCurrentThread());
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(v8 - 48, 0, 1u, 0x746C6644u);
    }
    v14 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 - 48), 0xFFFFFFFFFFFFFFFFuLL);
    v12 = v14 <= 1;
    v15 = v14 - 1;
    if ( v12 )
    {
      if ( *(_QWORD *)(v8 - 40) )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v8 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v8 - 48) >> 8)],
          v8,
          1uLL,
          *(_QWORD *)(v8 - 40));
      }
      if ( v15 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, v8, 2uLL, v15);
      }
      if ( KeGetCurrentThread()->SpecialApcDisable || !KeAreInterruptsEnabled() || KeGetCurrentIrql() )
      {
        ObpDeferObjectDeletion(v8 - 48);
      }
      else
      {
        if ( (*(_BYTE *)(v8 - 22) & 0x40) != 0 )
        {
          v27 = *(_QWORD *)(v8 - 48 - ObpInfoMaskToOffset[*(_BYTE *)(v8 - 22) & 0x7F]);
          if ( *(_BYTE *)(v27 + 24) )
          {
            ObpHandleRevocationBlockRemoveObject(v27);
          }
        }
        if ( ObpTraceFlags )
        {
          ObpDeregisterObject(v8 - 48);
        }
        ObpRemoveObjectRoutine(v8 - 48, 0);
      }
    }
  }
  result = KeGetCurrentThread();
  if ( result->WaitBlock[3].SpareLong )
  {
    KeBugCheckEx(1u, (ULONG_PTR)v3, KeGetCurrentThread()->ApcStateIndex, KeGetCurrentThread()->CombinedApcDisable, 0LL);
  }
  return result;
}
