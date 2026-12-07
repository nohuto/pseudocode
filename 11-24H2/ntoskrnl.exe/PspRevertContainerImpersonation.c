/*
 * XREFs of PspRevertContainerImpersonation
 * Callers:
 *     IopProcessWorkItem
 *     NtRevertContainerImpersonation
 *     NtWaitForWorkViaWorkerFactory
 *     PspExitThread
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiAcquireThreadLockRaiseToDpc
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiClearPriorityFloor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiUpdateTotalCyclesCurrentThread
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 */

__int64 __fastcall PspRevertContainerImpersonation(struct _KTHREAD *a1)
{
  volatile signed __int64 *Object; // rdi
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  unsigned __int8 v6; // bp
  unsigned int v7; // esi
  LONG i; // edx
  __int64 v9; // rcx
  signed __int64 v10; // rax
  bool v11; // cc
  signed __int64 v12; // rax
  unsigned __int8 v13; // al
  int WobPriority; // r8d
  unsigned __int8 CurrentIrql; // r14
  struct _KPRCB *CurrentPrcb; // rsi
  struct _KPRCB *v17; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned int v19; // ebp
  __int64 v20; // rcx
  unsigned __int8 v21; // al
  unsigned __int32 v22; // eax
  __int64 v23; // rdx
  unsigned __int32 v24; // ett
  unsigned __int8 v25[4]; // [rsp+40h] [rbp-78h] BYREF
  int v26; // [rsp+44h] [rbp-74h] BYREF
  int v27; // [rsp+48h] [rbp-70h] BYREF
  __int64 v28; // [rsp+50h] [rbp-68h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-58h] BYREF
  int *v30; // [rsp+70h] [rbp-48h]
  __int64 v31; // [rsp+78h] [rbp-40h]
  __int64 retaddr; // [rsp+B8h] [rbp+0h]

  Object = (volatile signed __int64 *)a1[1].WaitBlock[1].Object;
  if ( !Object )
  {
    return 3221225473LL;
  }
  _m_prefetchw(&a1[1].SwapListEntry + 1);
  v4 = *((_DWORD *)&a1[1].SwapListEntry + 2);
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)&a1[1].SwapListEntry + 2, v4 & 0xFEFFFFFF, v4);
  }
  while ( v5 != v4 );
  if ( (v4 & 0x1000000) != 0 && (*((_DWORD *)&a1->0 + 1) & 0x200) != 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    _disable();
    KiUpdateTotalCyclesCurrentThread(CurrentPrcb, (__int64)a1, 0LL);
    v17 = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)v17->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v22 = *SchedulerAssist;
      do
      {
        v23 = v22;
        LODWORD(v23) = v22 & 0xFFDFFFFF;
        v24 = v22;
        v22 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v22 & 0xFFDFFFFF, v22);
      }
      while ( v24 != v22 );
      if ( (v22 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(v17, v23, SchedulerAssist);
      }
    }
    _enable();
    v19 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentPrcb->PrcbLock, 0LL) )
    {
      do
      {
        if ( (++v19 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v19);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( CurrentPrcb->PrcbLock );
    }
    _interlockedbittestandreset(&a1->Header.Lock, 0x12u);
    a1->SchedulingGroup = 0LL;
    _interlockedbittestandreset((volatile signed __int32 *)&a1->116 + 1, 9u);
    _InterlockedAnd64((volatile signed __int64 *)&CurrentPrcb->PrcbLock, 0LL);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  v6 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(v6, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v7 = 0;
    if ( _interlockedbittestandset(&PspThreadWorkOnBehalfLock, 0x1Fu) )
    {
      v7 = ExpWaitForSpinLockExclusiveAndAcquire(&PspThreadWorkOnBehalfLock, v6);
    }
    for ( i = PspThreadWorkOnBehalfLock;
          (PspThreadWorkOnBehalfLock & 0xBFFFFFFF) != 0x80000000;
          i = PspThreadWorkOnBehalfLock )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr(&PspThreadWorkOnBehalfLock, 0x40000000u);
      }
      if ( (++v7 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v7);
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(&PspThreadWorkOnBehalfLock, v6);
  }
  a1[1].WaitBlock[1].Object = 0LL;
  if ( (KeGetCurrentThread()->MiscFlags & 4) != 0 )
  {
    a1->MiscFlags |= 0x10000u;
  }
  else
  {
    v25[0] = 0;
    v28 = 0LL;
    KiAcquireThreadLockRaiseToDpc((__int64)a1, v25);
    WobPriority = a1->WobPriority;
    a1->WobPriority = 32;
    KiClearPriorityFloor(a1, &v28, WobPriority, 1);
    a1->ThreadLock = 0LL;
    KiProcessDeferredReadyList(KeGetCurrentPrcb());
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    PspThreadWorkOnBehalfLock = 0;
  }
  else
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&PspThreadWorkOnBehalfLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
  }
  __writecr8(v6);
  if ( EtwpPsProvRegHandle )
  {
    if ( (v9 = *(_QWORD *)(EtwpPsProvRegHandle + 32), *(_DWORD *)(v9 + 96))
      && ((v13 = *(_BYTE *)(v9 + 100), v13 >= 4u) || !v13)
      && (*(_QWORD *)(v9 + 112) & 0x8000000000002000uLL) != 0
      && (*(_QWORD *)(v9 + 120) & 0x8000000000002000uLL) == *(_QWORD *)(v9 + 120)
      || *(_WORD *)(EtwpPsProvRegHandle + 102)
      && (v20 = *(_QWORD *)(EtwpPsProvRegHandle + 40), *(_DWORD *)(v20 + 96))
      && ((v21 = *(_BYTE *)(v20 + 100), v21 >= 4u) || !v21)
      && (*(_QWORD *)(v20 + 112) & 0x8000000000002000uLL) != 0
      && (*(_QWORD *)(v20 + 120) & 0x8000000000002000uLL) == *(_QWORD *)(v20 + 120) )
    {
      v26 = *((_DWORD *)Object + 324);
      *(_QWORD *)&UserData.Size = 4LL;
      UserData.Ptr = (ULONGLONG)&v26;
      v30 = &v27;
      v27 = 0;
      v31 = 4LL;
      EtwWriteEx(EtwpPsProvRegHandle, &ThreadWorkOnBehalfUpdate, 0LL, 1u, 0LL, 0LL, 2u, &UserData);
    }
  }
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((_DWORD)Object - 48);
  }
  v10 = _InterlockedExchangeAdd64(Object - 6, 0xFFFFFFFFFFFFFFFFuLL);
  v11 = v10 <= 1;
  v12 = v10 - 1;
  if ( v11 )
  {
    if ( *((_QWORD *)Object - 5) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *((unsigned __int8 *)Object - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)Object - 48) >> 8)],
        (ULONG_PTR)Object,
        3uLL,
        *((_QWORD *)Object - 5));
    }
    if ( v12 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)Object, 4uLL, v12);
    }
    ObpDeferObjectDeletion((signed __int64)(Object - 6));
  }
  return 0LL;
}
