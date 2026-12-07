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
 *     KiComputeThreadPriority
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetPriorityThread
 *     KiUpdateTotalCyclesCurrentThread
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 */

__int64 __fastcall PspRevertContainerImpersonation(ULONG_PTR BugCheckParameter1)
{
  ULONG_PTR v1; // rdi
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
  ULONG_PTR v14; // r10
  char v15; // al
  unsigned __int8 CurrentIrql; // r14
  struct _KPRCB *CurrentPrcb; // rsi
  struct _KPRCB *v18; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned int v20; // ebp
  __int64 v21; // rcx
  unsigned __int8 v22; // al
  char v23; // al
  unsigned int v24; // edx
  int v25; // eax
  unsigned __int32 v26; // eax
  __int64 v27; // rdx
  unsigned __int32 v28; // ett
  unsigned __int8 v29[4]; // [rsp+40h] [rbp-78h] BYREF
  int v30; // [rsp+44h] [rbp-74h] BYREF
  int v31; // [rsp+48h] [rbp-70h] BYREF
  __int64 v32[2]; // [rsp+50h] [rbp-68h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-58h] BYREF
  int *v34; // [rsp+70h] [rbp-48h]
  __int64 v35; // [rsp+78h] [rbp-40h]
  __int64 retaddr; // [rsp+B8h] [rbp+0h]

  v1 = *(_QWORD *)(BugCheckParameter1 + 1616);
  if ( !v1 )
  {
    return 3221225473LL;
  }
  _m_prefetchw((const void *)(BugCheckParameter1 + 1440));
  v4 = *(_DWORD *)(BugCheckParameter1 + 1440);
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter1 + 1440), v4 & 0xFEFFFFFF, v4);
  }
  while ( v5 != v4 );
  if ( (v4 & 0x1000000) != 0 && (*(_DWORD *)(BugCheckParameter1 + 120) & 0x200) != 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    _disable();
    KiUpdateTotalCyclesCurrentThread(CurrentPrcb, BugCheckParameter1, 0LL);
    v18 = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)v18->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v26 = *SchedulerAssist;
      do
      {
        v27 = v26;
        LODWORD(v27) = v26 & 0xFFDFFFFF;
        v28 = v26;
        v26 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v26 & 0xFFDFFFFF, v26);
      }
      while ( v28 != v26 );
      if ( (v26 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(v18, v27, SchedulerAssist);
      }
    }
    _enable();
    v20 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentPrcb->PrcbLock, 0LL) )
    {
      do
      {
        if ( (++v20 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v20);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( CurrentPrcb->PrcbLock );
    }
    _interlockedbittestandreset((volatile signed __int32 *)BugCheckParameter1, 0x12u);
    *(_QWORD *)(BugCheckParameter1 + 104) = 0LL;
    _interlockedbittestandreset((volatile signed __int32 *)(BugCheckParameter1 + 120), 9u);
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
  *(_QWORD *)(BugCheckParameter1 + 1616) = 0LL;
  if ( (KeGetCurrentThread()->MiscFlags & 4) != 0 )
  {
    *(_DWORD *)(BugCheckParameter1 + 116) |= 0x10000u;
  }
  else
  {
    v29[0] = 0;
    v32[0] = 0LL;
    KiAcquireThreadLockRaiseToDpc(BugCheckParameter1, v29);
    v14 = *(char *)(BugCheckParameter1 + 795);
    *(_BYTE *)(BugCheckParameter1 + 795) = 32;
    v15 = *(_BYTE *)(v14 + BugCheckParameter1 + 824);
    if ( !v15 )
    {
      KeBugCheckEx(0x157u, BugCheckParameter1, v14, 2uLL, 0LL);
    }
    v23 = v15 - 1;
    *(_BYTE *)(v14 + BugCheckParameter1 + 824) = v23;
    if ( !v23 )
    {
      v24 = *(_DWORD *)(BugCheckParameter1 + 856) ^ (1 << v14);
      *(_DWORD *)(BugCheckParameter1 + 856) = v24;
      if ( v24 < 1 << v14 && *(char *)(BugCheckParameter1 + 195) <= 31 )
      {
        v25 = KiComputeThreadPriority(BugCheckParameter1, 0, 0);
        if ( v25 < *(char *)(BugCheckParameter1 + 195) )
        {
          KiSetPriorityThread(BugCheckParameter1, v32, v25);
        }
      }
    }
    *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
    KiProcessDeferredReadyList(KeGetCurrentPrcb(), v32, v29[0]);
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
      && (v21 = *(_QWORD *)(EtwpPsProvRegHandle + 40), *(_DWORD *)(v21 + 96))
      && ((v22 = *(_BYTE *)(v21 + 100), v22 >= 4u) || !v22)
      && (*(_QWORD *)(v21 + 112) & 0x8000000000002000uLL) != 0
      && (*(_QWORD *)(v21 + 120) & 0x8000000000002000uLL) == *(_QWORD *)(v21 + 120) )
    {
      v30 = *(_DWORD *)(v1 + 1296);
      *(_QWORD *)&UserData.Size = 4LL;
      UserData.Ptr = (ULONGLONG)&v30;
      v34 = &v31;
      v31 = 0;
      v35 = 4LL;
      EtwWriteEx(EtwpPsProvRegHandle, &ThreadWorkOnBehalfUpdate, 0LL, 1u, 0LL, 0LL, 2u, &UserData);
    }
  }
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(v1 - 48);
  }
  v10 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 - 48), 0xFFFFFFFFFFFFFFFFuLL);
  v11 = v10 <= 1;
  v12 = v10 - 1;
  if ( v11 )
  {
    if ( *(_QWORD *)(v1 - 40) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v1 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v1 - 48) >> 8)],
        v1,
        3uLL,
        *(_QWORD *)(v1 - 40));
    }
    if ( v12 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, v1, 4uLL, v12);
    }
    ObpDeferObjectDeletion(v1 - 48);
  }
  return 0LL;
}
