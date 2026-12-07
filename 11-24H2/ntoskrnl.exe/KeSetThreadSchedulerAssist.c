/*
 * XREFs of KeSetThreadSchedulerAssist
 * Callers:
 *     VmSetThreadSchedulerAssist
 * Callees:
 *     EtwTraceXSchedulerPriorityKickReceive
 *     KeCheckAndApplyBamQos
 *     KeSetActualBasePriorityThread
 *     KeSetPriorityThread
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAcquireThreadLockRaiseToDpc
 *     KiAcquireThreadStateLockForWrite
 *     KiClearPriorityFloor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiReleaseThreadStateLock
 *     KiUpdateThreadQosGroupingSummaries
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 */

void __fastcall KeSetThreadSchedulerAssist(PKTHREAD Thread, void *a2, int a3)
{
  _DWORD *SchedulerAssist; // rdi
  struct _KPRCB *CurrentPrcb; // rsi
  int v6; // edi
  unsigned __int64 ProcessorCount; // rcx
  int v8; // ecx
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rax
  __int64 *Prcbs; // rdi
  __int64 v11; // r14
  __int64 v12; // rcx
  volatile signed __int64 *v13; // rax
  _DWORD *v14; // rcx
  unsigned __int64 v15; // rcx
  __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  struct _KPRCB *v17; // [rsp+38h] [rbp-38h] BYREF
  volatile __int64 *v18; // [rsp+40h] [rbp-30h] BYREF
  struct _KPRCB *v19; // [rsp+48h] [rbp-28h] BYREF
  __int128 v20; // [rsp+50h] [rbp-20h] BYREF
  __int128 v21; // [rsp+60h] [rbp-10h] BYREF
  unsigned __int8 v22; // [rsp+B0h] [rbp+40h] BYREF
  struct _SINGLE_LIST_ENTRY v23; // [rsp+B8h] [rbp+48h] BYREF

  v22 = 0;
  v17 = 0LL;
  v23.Next = 0LL;
  v18 = 0LL;
  v16 = 0LL;
  switch ( a3 )
  {
    case 0:
      if ( a2 )
      {
        Thread->SchedulerAssist = a2;
        Thread->SchedulerAssistPriorityFloor = 32;
        _interlockedbittestandset((volatile signed __int32 *)&Thread->116 + 1, 0x16u);
        _interlockedbittestandset(&Thread->Header.Lock, 0x16u);
        KeSetActualBasePriorityThread((ULONG_PTR)Thread, 1);
      }
      else if ( (*((_DWORD *)&Thread->0 + 1) & 0x400000) != 0 )
      {
        KiAcquireThreadLockRaiseToDpc((__int64)Thread, &v22);
        if ( Thread->SchedulerAssistPriorityFloor != 32 )
        {
          KiClearPriorityFloor(Thread, (__int64 *)&v23, SLOBYTE(Thread->SchedulerAssistPriorityFloor), 1);
          Thread->SchedulerAssistPriorityFloor = 32;
        }
        v20 = 0LL;
        KiAcquireThreadStateLockForWrite(
          (__int64)Thread,
          (__int64 *)&v17,
          (unsigned __int64 *)&v16,
          &v18,
          (volatile signed __int64 **)&v20);
        _interlockedbittestandreset((volatile signed __int32 *)&Thread->116 + 1, 0x16u);
        Thread->SchedulerAssist = 0LL;
        _interlockedbittestandreset(&Thread->Header.Lock, 0x16u);
        KiReleaseThreadStateLock(v15, (__int64)v17, &v16, v18, (volatile signed __int64 **)&v20);
        Thread->ThreadLock = 0LL;
        KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v23, v22);
        KeSetPriorityThread(Thread, Thread->BasePriority);
      }
      return;
    case 1:
      SchedulerAssist = Thread->SchedulerAssist;
      if ( !SchedulerAssist )
      {
        return;
      }
      KiAcquireThreadLockRaiseToDpc((__int64)Thread, &v22);
      CurrentPrcb = KeGetCurrentPrcb();
      v6 = SchedulerAssist[1];
      if ( v6 >= 7 )
      {
        goto LABEL_22;
      }
      Thread->BamQosLevelFromAssistPage = v6;
      if ( v6 )
      {
        v14 = Thread->SchedulerAssist;
        if ( v14 )
        {
          if ( v14[7] || v14[8] || (v14[5] & 0x4000) != 0 || (*v14 & 0x200000) != 0 )
          {
            v6 = 0;
          }
        }
      }
      if ( v6 == (unsigned __int8)Thread->BamQosLevel )
      {
        goto LABEL_22;
      }
      v21 = 0LL;
      v17 = CurrentPrcb;
      KiAcquirePrcbLocksForIsolationUnit((__int64)CurrentPrcb, 1, (unsigned __int64 *)&v16);
      Thread->BamQosLevel = v6;
      if ( !CurrentPrcb->NextThread )
      {
        v8 = *((_DWORD *)&Thread->0 + 1) >> 1;
        v19 = CurrentPrcb;
        ProcessorCount = v8 & 1;
        if ( (_DWORD)ProcessorCount )
        {
          if ( (_DWORD)ProcessorCount != 1 )
          {
            goto LABEL_21;
          }
          CoreControlBlock = CurrentPrcb->CoreControlBlock;
          ProcessorCount = CoreControlBlock->ProcessorCount;
          Prcbs = (__int64 *)CoreControlBlock->Prcbs;
          if ( !CoreControlBlock->ProcessorCount )
          {
            goto LABEL_21;
          }
        }
        else
        {
          Prcbs = (__int64 *)&v19;
          LODWORD(ProcessorCount) = 1;
        }
        v11 = (unsigned int)ProcessorCount;
        do
        {
          v12 = *Prcbs;
          *(_BYTE *)(*(_QWORD *)(*Prcbs + 56) + 64LL) ^= (Thread->BamQosLevel ^ *(_BYTE *)(*(_QWORD *)(*Prcbs + 56)
                                                                                         + 64LL)) & 7;
          KiUpdateThreadQosGroupingSummaries(v12);
          ++Prcbs;
          --v11;
        }
        while ( v11 );
      }
LABEL_21:
      KiReleaseThreadStateLock(ProcessorCount, (__int64)CurrentPrcb, &v16, 0LL, (volatile signed __int64 **)&v21);
LABEL_22:
      Thread->ThreadLock = 0LL;
      KeCheckAndApplyBamQos((__int64)CurrentPrcb, (__int64)Thread);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v22);
      }
      __writecr8(v22);
      return;
    case 2:
    case 3:
      if ( (BYTE4(xmmword_140FC7B10) & 0x20) != 0 )
      {
        EtwTraceXSchedulerPriorityKickReceive((__int64)Thread, a3);
      }
      KiAcquireThreadLockRaiseToDpc((__int64)Thread, &v22);
LABEL_8:
      KiUpdateVpBackingThreadPriorityFromTopLevel((ULONG_PTR)Thread, (__int64 *)&v23, 0);
LABEL_9:
      Thread->ThreadLock = 0LL;
      KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v23, v22);
      return;
    case 4:
      KiAcquireThreadLockRaiseToDpc((__int64)Thread, &v22);
      v13 = (volatile signed __int64 *)Thread->SchedulerAssist;
      if ( !v13 )
      {
        goto LABEL_9;
      }
      _InterlockedIncrement64(v13 + 5);
      if ( *((_QWORD *)v13 + 5) == *((_QWORD *)v13 + 6) || Thread->WaitBlockFill6[68] != 1 )
      {
        goto LABEL_9;
      }
      goto LABEL_8;
  }
}
