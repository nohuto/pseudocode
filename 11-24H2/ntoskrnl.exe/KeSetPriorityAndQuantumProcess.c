/*
 * XREFs of KeSetPriorityAndQuantumProcess
 * Callers:
 *     NtSetInformationProcess
 *     PspSetProcessPriorityByClass
 *     PspSetProcessPriorityByClassIgnoreForegroundBoost
 * Callees:
 *     EtwTracePriority
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeFlushProcessWriteBuffers
 *     KeSetQuantumProcess
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiClearForegroundBoost
 *     KiComputeThreadPriority
 *     KiPriQueueThreadPriorityChanged
 *     KiProcessDeferredReadyList
 *     KiQueryQuantumReset
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetBasePriorityAndClearDecrement
 *     KiSetForegroundBoost
 *     KiSetPriorityThread
 *     KiUpdateTotalCyclesCurrentThread
 */

__int64 __fastcall KeSetPriorityAndQuantumProcess(__int64 a1, unsigned int a2, char a3, int a4, int a5)
{
  __int64 result; // rax
  int v7; // edx
  __int64 v9; // r15
  signed int v10; // edi
  int v11; // r14d
  int v12; // r12d
  char v13; // si
  __int64 CurrentIrql; // rax
  int v15; // eax
  _QWORD *v16; // r13
  _KTHREAD *v17; // rbx
  unsigned int v18; // edi
  int BasePriority; // r14d
  int v20; // edi
  char Saturation; // al
  char v22; // si
  unsigned __int64 updated; // rax
  struct _KPRCB *v24; // rcx
  unsigned __int64 CycleTime; // rdi
  signed __int32 *SchedulerAssist; // r8
  unsigned __int64 v27; // rcx
  char v28; // al
  volatile signed __int32 *p_Lock; // rcx
  signed __int32 v30; // eax
  signed __int32 v31; // ett
  _KTHREAD *v32; // rbx
  unsigned int v33; // edi
  int v34; // r8d
  int v35; // edi
  int v36; // edx
  char v37; // al
  unsigned __int64 v38; // rax
  struct _KPRCB *v39; // rcx
  unsigned __int64 v40; // rdi
  signed __int32 *v41; // r8
  signed __int32 v42; // eax
  signed __int32 v43; // ett
  unsigned __int64 v44; // rcx
  volatile signed __int32 *v45; // rcx
  int v46; // [rsp+30h] [rbp-48h] BYREF
  int Priority; // [rsp+34h] [rbp-44h]
  int v48; // [rsp+38h] [rbp-40h]
  int v49; // [rsp+3Ch] [rbp-3Ch]
  int v50; // [rsp+40h] [rbp-38h]
  struct _SINGLE_LIST_ENTRY v51; // [rsp+48h] [rbp-30h] BYREF
  struct _KPRCB *CurrentPrcb; // [rsp+50h] [rbp-28h]
  _KTHREAD *CurrentThread; // [rsp+58h] [rbp-20h]
  _QWORD *v54; // [rsp+60h] [rbp-18h]
  __int64 v55; // [rsp+68h] [rbp-10h]
  char v57; // [rsp+C8h] [rbp+50h]

  result = (unsigned int)*(char *)(a1 + 144);
  v7 = 0;
  v46 = 0;
  v9 = a1;
  if ( (_DWORD)result != a2 || a4 != a5 )
  {
    if ( (_UNKNOWN *)a1 == &KiInitialProcess )
    {
      return result;
    }
    v10 = 1;
    Priority = 0;
    if ( a2 )
    {
      v10 = a2;
    }
    v57 = 0;
    v51.Next = 0LL;
    v50 = WORD2(PerfGlobalGroupMask[0]) & 0x2000;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    CurrentIrql = KeGetCurrentIrql();
    v55 = CurrentIrql;
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v7) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v7);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    CurrentThread = CurrentPrcb->CurrentThread;
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v9 + 64));
    if ( a3 )
    {
      *(_BYTE *)(v9 + 145) = a3;
    }
    if ( a5 )
    {
      _interlockedbittestandset((volatile signed __int32 *)(v9 + 136), 0xDu);
    }
    else if ( a4 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(v9 + 136), 0xDu);
    }
    v15 = *(char *)(v9 + 144);
    v48 = v15;
    v49 = v10 - v15;
    *(_BYTE *)(v9 + 144) = v10;
    KeFlushProcessWriteBuffers(1);
    v16 = *(_QWORD **)(v9 + 48);
    v54 = (_QWORD *)(v9 + 48);
    if ( v16 == (_QWORD *)(v9 + 48) )
    {
LABEL_53:
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v9 + 64));
      KiProcessDeferredReadyList(CurrentPrcb, &v51, v55);
      return (unsigned int)v48;
    }
    if ( v10 < 16 )
    {
      while ( 1 )
      {
        v17 = (_KTHREAD *)(v16 - 95);
        if ( a3 )
        {
          v17->SchedulerApc.SpareByte1 = a3;
        }
        v18 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)&v17->ThreadLock, 0LL) )
        {
          do
          {
            if ( (++v18 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v18);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( v17->ThreadLock );
        }
        if ( a5 )
        {
          KiSetForegroundBoost((struct _KTHREAD *)(v16 - 95));
        }
        else if ( a4 )
        {
          KiClearForegroundBoost((struct _KTHREAD *)(v16 - 95));
        }
        BasePriority = v17->BasePriority;
        if ( BasePriority <= v48 || BasePriority < 16 )
        {
          break;
        }
        v17->ThreadLock = 0LL;
LABEL_51:
        v16 = (_QWORD *)*v16;
        if ( v16 == v54 )
        {
          goto LABEL_52;
        }
      }
      v20 = BasePriority + v49;
      if ( BasePriority + v49 >= 16 )
      {
        v20 = 15;
      }
      else if ( v20 <= 0 )
      {
        v20 = 1;
      }
      Saturation = v17->Saturation;
      v46 = v20;
      if ( Saturation )
      {
        if ( v48 < 16 )
        {
          v22 = 0;
          goto LABEL_49;
        }
        if ( Saturation <= 0 )
        {
          v46 = 1;
        }
        else
        {
          v46 = 15;
        }
      }
      if ( v17 != CurrentThread || CurrentPrcb->NestingLevel )
      {
        CycleTime = v17->CycleTime;
      }
      else
      {
        _disable();
        updated = KiUpdateTotalCyclesCurrentThread(CurrentPrcb, (__int64)(v16 - 95), 0LL);
        v24 = KeGetCurrentPrcb();
        CycleTime = updated;
        SchedulerAssist = (signed __int32 *)v24->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v30 = *SchedulerAssist;
          do
          {
            v31 = v30;
            v30 = _InterlockedCompareExchange(SchedulerAssist, v30 & 0xFFDFFFFF, v30);
          }
          while ( v31 != v30 );
          if ( (v30 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v24);
          }
        }
        _enable();
      }
      v27 = CycleTime + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset((struct _KTHREAD *)(v16 - 95));
      if ( (*((_DWORD *)&v17->0 + 1) & 0x20) != 0 )
      {
        _interlockedbittestandreset((volatile signed __int32 *)&v17->116 + 1, 5u);
      }
      v20 = v46;
      v22 = 0;
      v17->QuantumTarget = v27;
      if ( v20 != BasePriority )
      {
        KiSetBasePriorityAndClearDecrement((PKTHREAD)(v16 - 95), &v46);
        v22 = 1;
      }
      v12 = KiComputeThreadPriority((struct _KTHREAD *)(v16 - 95), 0, 0);
      if ( v12 != v17->Priority )
      {
        Priority = v17->Priority;
        v28 = KiSetPriorityThread((__int64)(v16 - 95), (__int64 *)&v51, v12);
        v12 = v17->Priority;
        v57 = v28;
      }
      if ( v22 )
      {
        p_Lock = &v17->Queue->Lock;
        if ( p_Lock && (*(_BYTE *)p_Lock & 0x7F) == 0x15 )
        {
          KiPriQueueThreadPriorityChanged(p_Lock, (PKTHREAD)(v16 - 95));
          v20 = v46;
LABEL_50:
          if ( v50 )
          {
            if ( v57 )
            {
              v57 = 0;
              EtwTracePriority((__int64)(v16 - 95), 0x530u, Priority, v12, 0LL);
            }
            if ( v22 && BasePriority != v20 )
            {
              EtwTracePriority((__int64)(v16 - 95), 0x531u, BasePriority, v20, &v46);
            }
          }
          goto LABEL_51;
        }
        v20 = v46;
      }
LABEL_49:
      v17->ThreadLock = 0LL;
      goto LABEL_50;
    }
    while ( 1 )
    {
      v32 = (_KTHREAD *)(v16 - 95);
      if ( a3 )
      {
        v32->SchedulerApc.SpareByte1 = a3;
      }
      v33 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&v32->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v33 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v33);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( v32->ThreadLock );
      }
      v34 = 16;
      v35 = v49 + v32->BasePriority;
      v36 = 31;
      if ( v35 >= 16 )
      {
        if ( v35 > 31 )
        {
          v35 = 31;
        }
        v46 = v35;
      }
      else
      {
        v35 = 16;
        v46 = 16;
      }
      if ( a5 )
      {
        KiSetForegroundBoost((struct _KTHREAD *)(v16 - 95));
        v36 = 31;
        v34 = 16;
      }
      else if ( a4 )
      {
        KiClearForegroundBoost((struct _KTHREAD *)(v16 - 95));
      }
      v37 = v32->Saturation;
      if ( v37 )
      {
        if ( v48 >= v34 )
        {
          goto LABEL_81;
        }
        if ( v37 <= 0 )
        {
          v46 = v34;
        }
        else
        {
          v46 = v36;
        }
      }
      v11 = v32->BasePriority;
      if ( v32 != CurrentThread || CurrentPrcb->NestingLevel )
      {
        v40 = v32->CycleTime;
      }
      else
      {
        _disable();
        v38 = KiUpdateTotalCyclesCurrentThread(CurrentPrcb, (__int64)(v16 - 95), 0LL);
        v39 = KeGetCurrentPrcb();
        v40 = v38;
        v41 = (signed __int32 *)v39->SchedulerAssist;
        if ( v41 )
        {
          _m_prefetchw(v41);
          v42 = *v41;
          do
          {
            v43 = v42;
            v42 = _InterlockedCompareExchange(v41, v42 & 0xFFDFFFFF, v42);
          }
          while ( v43 != v42 );
          if ( (v42 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v39);
          }
        }
        _enable();
      }
      v44 = v40 + KiCyclesPerClockQuantum * (unsigned int)KiQueryQuantumReset((struct _KTHREAD *)(v16 - 95));
      if ( (*((_DWORD *)&v32->0 + 1) & 0x20) != 0 )
      {
        _interlockedbittestandreset((volatile signed __int32 *)&v32->116 + 1, 5u);
      }
      v32->QuantumTarget = v44;
      KiSetBasePriorityAndClearDecrement((PKTHREAD)(v16 - 95), &v46);
      v12 = KiComputeThreadPriority((struct _KTHREAD *)(v16 - 95), 0, 0);
      Priority = v32->Priority;
      v13 = 1;
      if ( KiSetPriorityThread((__int64)(v16 - 95), (__int64 *)&v51, v12) )
      {
        v12 = v32->Priority;
        v57 = 1;
      }
      v45 = &v32->Queue->Lock;
      if ( v45 && (*(_BYTE *)v45 & 0x7F) == 0x15 )
      {
        KiPriQueueThreadPriorityChanged(v45, (PKTHREAD)(v16 - 95));
        v35 = v46;
        goto LABEL_82;
      }
      v35 = v46;
LABEL_81:
      v32->ThreadLock = 0LL;
LABEL_82:
      if ( v50 )
      {
        if ( v57 )
        {
          v57 = 0;
          EtwTracePriority((__int64)(v16 - 95), 0x530u, Priority, v12, 0LL);
        }
        if ( v13 )
        {
          v13 = 0;
          if ( v11 != v35 )
          {
            EtwTracePriority((__int64)(v16 - 95), 0x531u, v11, v35, &v46);
          }
        }
      }
      v16 = (_QWORD *)*v16;
      if ( v16 == v54 )
      {
LABEL_52:
        v9 = a1;
        goto LABEL_53;
      }
    }
  }
  if ( a3 )
  {
    KeSetQuantumProcess((struct _KPROCESS *)a1, a3);
  }
  return a2;
}
