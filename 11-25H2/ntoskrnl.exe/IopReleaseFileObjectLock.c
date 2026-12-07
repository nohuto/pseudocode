/*
 * XREFs of IopReleaseFileObjectLock
 * Callers:
 *     IopAllocateAndPopulateWriteIrp
 *     IopAllocateIrpCleanup
 *     IopCloseFile
 *     IopExceptionCleanupEx
 *     IopFlushBuffersFile
 *     IopGetSetSecurityObject
 *     IopQueryXxxInformation
 *     IopReadFile
 *     IopSynchronousServiceTail
 *     IopValidateAndGetWriteParameters
 *     IopWriteFile
 *     IopXxxControlFile
 *     IoSetInformation
 *     NtLockFile
 *     NtQueryEaFile
 *     NtQueryInformationFile
 *     NtQueryVolumeInformationFile
 *     NtSetInformationFile
 *     NtUnlockFile
 * Callees:
 *     ExQueueWorkItem
 *     HvlNotifyLongSpinWait
 *     KeAbPreWakeupThread
 *     KeAreInterruptsEnabled
 *     KeBugCheckEx
 *     KeInsertQueueDpc
 *     KeLeaveCriticalRegionThread
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KiTryUnwaitThread
 *     ObGetCurrentIrql
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 */

__int64 __fastcall IopReleaseFileObjectLock(ULONG_PTR BugCheckParameter2)
{
  ULONG_PTR v1; // rbx
  char Priority; // r15
  unsigned __int8 CurrentIrql; // r12
  struct _KPRCB *CurrentPrcb; // rbp
  unsigned int v6; // esi
  _QWORD *v7; // rsi
  _QWORD *v8; // rdx
  __int64 v9; // rax
  _QWORD *v10; // rcx
  struct _KTHREAD *CurrentThread; // r10
  _KLOCK_ENTRIES *KernelAbEntries; // r8
  unsigned int i; // edx
  _KLOCK_ENTRY *v15; // rcx
  char v16; // cl
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  struct _KPRCB *v18; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  signed __int64 v20; // rbx
  signed __int64 v21; // rax
  bool v22; // cc
  signed __int64 BugCheckParameter4; // rax
  __int64 v25; // rcx
  unsigned __int32 v26; // eax
  __int64 v27; // rdx
  unsigned __int32 v28; // ett
  signed __int64 v29; // rcx
  signed __int64 j; // rax
  __int64 v31; // [rsp+80h] [rbp+18h] BYREF

  v1 = BugCheckParameter2 + 128;
  v31 = 0LL;
  Priority = KeGetCurrentThread()->Priority;
  _InterlockedExchange((volatile __int32 *)(BugCheckParameter2 + 116), 0);
  if ( *(_DWORD *)(BugCheckParameter2 + 112) )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v6 = 0;
    if ( _interlockedbittestandset((volatile signed __int32 *)v1, 7u) )
    {
      do
      {
        if ( (++v6 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v6);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( (*(_DWORD *)v1 & 0x80u) != 0 || _interlockedbittestandset((volatile signed __int32 *)v1, 7u) );
    }
    v7 = *(_QWORD **)(v1 + 8);
    *(_DWORD *)(v1 + 4) = 1;
    while ( 1 )
    {
      if ( v7 == (_QWORD *)(v1 + 8) )
      {
LABEL_11:
        _InterlockedAnd((volatile signed __int32 *)v1, 0xFFFFFF7F);
        if ( Priority )
        {
          Next = CurrentPrcb->DeferredReadyListHead.Next;
          if ( Next )
          {
            KeAbPreWakeupThread((__int64)&Next[-27], v1);
          }
        }
        KiExitDispatcher(CurrentPrcb, CurrentIrql);
        break;
      }
      v8 = (_QWORD *)*v7;
      v9 = (__int64)v7;
      v7 = v8;
      v10 = *(_QWORD **)(v9 + 8);
      if ( v8[1] != v9 || *v10 != v9 )
      {
        __fastfail(3u);
      }
      *v10 = v8;
      v8[1] = v10;
      v16 = *(_BYTE *)(v9 + 16);
      switch ( v16 )
      {
        case 1:
          if ( (unsigned __int8)KiTryUnwaitThread((__int64)CurrentPrcb, v9, *(unsigned __int16 *)(v9 + 18), &v31) )
          {
            goto LABEL_10;
          }
          break;
        case 2:
          *(_BYTE *)(v9 + 17) = 5;
          KiInsertQueueInternal(*(_QWORD *)(v9 + 24), (__int64 *)v9);
LABEL_10:
          if ( (*(_DWORD *)(v1 + 4))-- == 1 )
          {
            goto LABEL_11;
          }
          break;
        case 4:
          *(_BYTE *)(v9 + 17) = 5;
          *(_DWORD *)(v1 + 4) = 0;
          KeInsertQueueDpc(*(PRKDPC *)(v9 + 24), (PVOID)v1, (PVOID)v9);
          break;
        default:
          KiTryUnwaitThread((__int64)CurrentPrcb, v9, 256LL, 0LL);
          break;
      }
    }
  }
  CurrentThread = KeGetCurrentThread();
  _disable();
  KernelAbEntries = CurrentThread->KernelAbEntries;
  for ( i = 0; i < KernelAbEntries->EntryCount; ++i )
  {
    v15 = &KernelAbEntries->Entries[i];
    if ( (*(_QWORD *)&v15->LockState.0 & 0x7FFFFFFFFFFFFFFCLL) == (v1 & 0x7FFFFFFFFFFFFFFCLL)
      && v15->AcquiredByte
      && (*(_QWORD *)&v15->LockState.0 & 1) == 0 )
    {
      v15->AcquiredByte = 0;
      KiAbEntryFreeAndEnableInterrupts(v15, CurrentThread, v1, 1LL, 0LL);
      goto LABEL_36;
    }
  }
  if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x10000) == 0 )
  {
    KeBugCheckEx(0x162u, (ULONG_PTR)CurrentThread, v1, 0LL, 0LL);
  }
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
LABEL_36:
  v20 = BugCheckParameter2 - 48;
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(BugCheckParameter2 - 48);
  }
  v21 = _InterlockedExchangeAdd64((volatile signed __int64 *)v20, 0xFFFFFFFFFFFFFFFFuLL);
  v22 = v21 <= 1;
  BugCheckParameter4 = v21 - 1;
  if ( v22 )
  {
    if ( *(_QWORD *)(v20 + 8) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v20 + 24) ^ (unsigned __int64)BYTE1(v20)],
        BugCheckParameter2,
        1uLL,
        *(_QWORD *)(v20 + 8));
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 2uLL, BugCheckParameter4);
    }
    if ( KeGetCurrentThread()->SpecialApcDisable || !KeAreInterruptsEnabled() || KeGetCurrentIrql() )
    {
      _m_prefetchw(&ObpRemoveObjectList);
      v29 = ObpRemoveObjectList;
      *(_QWORD *)(v20 + 8) = ObpRemoveObjectList;
      for ( j = _InterlockedCompareExchange64(&ObpRemoveObjectList, v20, v29);
            j != v29;
            j = _InterlockedCompareExchange64(&ObpRemoveObjectList, v20, j) )
      {
        v29 = j;
        *(_QWORD *)(v20 + 8) = j;
      }
      if ( !v29 )
      {
        if ( ObGetCurrentIrql() > 2u )
        {
          KeInsertQueueDpc(&ObpRemoveObjectDpc, 0LL, 0LL);
        }
        else
        {
          ExQueueWorkItem(&ObpRemoveObjectWorkItem, CriticalWorkQueue);
        }
      }
    }
    else
    {
      if ( (*(_BYTE *)(v20 + 26) & 0x40) != 0 )
      {
        v25 = *(_QWORD *)(v20 - ObpInfoMaskToOffset[*(_BYTE *)(v20 + 26) & 0x7F]);
        if ( *(_BYTE *)(v25 + 24) )
        {
          ObpHandleRevocationBlockRemoveObject(v25);
        }
      }
      if ( ObpTraceFlags )
      {
        ObpDeregisterObject(BugCheckParameter2 - 48);
      }
      ObpRemoveObjectRoutine(BugCheckParameter2 - 48, 0LL);
    }
  }
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}
