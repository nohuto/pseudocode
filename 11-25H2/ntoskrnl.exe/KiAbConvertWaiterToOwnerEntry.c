/*
 * XREFs of KiAbConvertWaiterToOwnerEntry
 * Callers:
 *     ExfTryToWakePushLock
 *     ExpCommitWakeFastResource
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExpReleaseFastResourceShared
 *     ExpWakePushLock
 *     ExReleaseFastResource
 *     KeAbPreWakeupThread
 *     KeWakeWaitChain
 * Callees:
 *     EtwTraceAutoBoostConvertWaiterToOwner
 *     EtwTraceAutoBoostProcessLockEntry
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     IoBoostThreadIoPriority
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAbCpuBoostOwners
 *     KiAbDetermineMaxWaiterPriority
 *     KiAbDetermineMinOwnerCpuPriority
 *     KiAbEntryGetCpuPriorityKey
 *     KiAbEntryGetLockedHeadEntry
 *     KiAbEntryUpdateOwnerTreePosition
 *     KiAbEntryUpdateWaiterTreePosition
 *     KiAbIoBoostOwners
 *     KiAbOwnerComputeCpuPriorityKey
 *     KiAbPropagateBoosts
 *     KiAbSetMinimumThreadPriority
 *     KiAbThreadRemoveBoostsSlow
 *     KiAbTryDecrementIoWaiterCounts
 *     KiAbTryIncrementIoWaiterCounts
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReadyDeferredReadyList
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObReferenceObjectSafeWithTag
 *     PsBoostThreadOutstandingIoQoS
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 */

void __fastcall KiAbConvertWaiterToOwnerEntry(ULONG_PTR a1, __int64 a2, int a3)
{
  __int64 v3; // r12
  __int64 v4; // r12
  __int64 v5; // rsi
  int v6; // edi
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  LONG *v9; // r15
  __int64 v10; // r14
  __int64 v11; // r8
  __int64 CurrentIrql; // r13
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  __int64 v16; // rbx
  int v17; // r8d
  char v18; // al
  __int64 v19; // rbx
  char v20; // r9
  __int64 v21; // rdx
  BOOLEAN v22; // r8
  __int64 v23; // rax
  struct _KPRCB *CurrentPrcb; // r15
  __int64 v25; // r12
  _SINGLE_LIST_ENTRY *p_AbSelfIoBoostsList; // r13
  __int64 v27; // r12
  _QWORD *LockedHeadEntry; // rax
  __int64 v29; // r14
  int v30; // ebx
  int v31; // r10d
  signed __int8 CpuPriorityKey; // r15
  char v33; // r15
  KSPIN_LOCK *v34; // r14
  struct _SINGLE_LIST_ENTRY v35; // [rsp+30h] [rbp-49h] BYREF
  struct _KPRCB *v36; // [rsp+38h] [rbp-41h]
  _SINGLE_LIST_ENTRY v37; // [rsp+40h] [rbp-39h] BYREF
  __int64 v38; // [rsp+48h] [rbp-31h]
  __int64 v39; // [rsp+50h] [rbp-29h]
  _KLOCK_QUEUE_HANDLE v40; // [rsp+58h] [rbp-21h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-9h] BYREF
  int v43; // [rsp+E8h] [rbp+6Fh] BYREF
  int v44; // [rsp+F0h] [rbp+77h]
  int v45; // [rsp+F8h] [rbp+7Fh] BYREF

  v44 = a3;
  v3 = *(_QWORD *)a2;
  v35.Next = 0LL;
  v4 = v3 & 0x7FFFFFFFFFFFFFFCLL;
  v39 = v4;
  v5 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0;
  if ( v4 && *(char *)(a2 + 8) >= 0 )
  {
    v4 |= 0x8000000000000000uLL;
    v39 = v4;
  }
  v7 = *(_QWORD *)a2 & 0x7FFFFFFFFFFFFFFCLL;
  if ( *(char *)(a2 + 8) < 0 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(a2 - 88LL * (*(_BYTE *)(a2 + 8) & 0x3F) - 16) + 544LL);
    a2 = (unsigned int)(v7 >> 4) % *(_DWORD *)(v11 + 96);
    v10 = *(_QWORD *)(v11 + 88) + 24 * a2;
    v9 = (LONG *)(v10 + 16);
  }
  else
  {
    v8 = ((v7 >> 4) & 0x3FF) << 6;
    v9 = (LONG *)((char *)&KiAbTreeArray + v8 + 16);
    v10 = (__int64)&KiAbTreeArray + v8;
  }
  CurrentIrql = KeGetCurrentIrql();
  v38 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  ExAcquireSpinLockSharedAtDpcLevel(v9);
  v13 = *(_QWORD *)v10;
  if ( (*(_BYTE *)(v10 + 8) & 1) != 0 && v13 )
  {
    v13 ^= v10;
  }
  if ( !v13 )
  {
    goto LABEL_23;
  }
  do
  {
    v14 = *(_QWORD *)(v13 - 16) & 0x7FFFFFFFFFFFFFFCLL;
    if ( v14 >= v7 )
    {
      if ( v14 <= v7 )
      {
        break;
      }
      v15 = *(_QWORD *)v13;
    }
    else
    {
      v15 = *(_QWORD *)(v13 + 8);
    }
    if ( (*(_BYTE *)(v10 + 8) & 1) != 0 && v15 )
    {
      v13 ^= v15;
    }
    else
    {
      v13 = v15;
    }
  }
  while ( v13 );
  if ( !v13 )
  {
LABEL_23:
    *(_BYTE *)(v5 + 9) = 0;
    ExReleaseSpinLockSharedFromDpcLevel(v9);
    goto LABEL_83;
  }
  v16 = v13 - 16;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v13 - 16 + 72), &LockHandle);
  ExReleaseSpinLockSharedFromDpcLevel(v9);
  if ( *(__int64 *)v5 >= 0 )
  {
    *(_BYTE *)(v5 + 9) = 0;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v6 = 1;
    goto LABEL_83;
  }
  _InterlockedAdd16((volatile signed __int16 *)(a1 + 792), 0xFFu);
  KiAbTryDecrementIoWaiterCounts(v5, v16);
  if ( v16 == v5 )
  {
    *(_BYTE *)(v5 + 9) = 0;
    v6 = 2;
  }
  else
  {
    RtlRbRemoveNode((PRTL_RB_TREE)(v16 + 56), (PRTL_BALANCED_NODE)(v5 + 16));
    v17 = *(_DWORD *)(v5 + 80);
    *(_DWORD *)(v5 + 80) = 0;
    *(_BYTE *)(v5 + 9) = 0;
    if ( v17 )
    {
      KiAbThreadRemoveBoostsSlow(a1, v4, v17, (__int64 *)&v35);
    }
    v18 = KiAbOwnerComputeCpuPriorityKey(v5);
    v19 = v16 + 40;
    *(_BYTE *)(v5 + 40) = v18;
    v20 = v18;
    v21 = *(_QWORD *)v19;
    if ( (*(_BYTE *)(v19 + 8) & 1) != 0 && v21 )
    {
      v21 ^= v19;
    }
    v22 = 0;
    if ( v21 )
    {
      while ( 1 )
      {
        if ( *(char *)(v21 + 24) <= v20 )
        {
          v23 = *(_QWORD *)(v21 + 8);
          if ( (*(_BYTE *)(v19 + 8) & 1) != 0 )
          {
            if ( !v23 )
            {
              goto LABEL_45;
            }
            v23 ^= v21;
          }
          if ( !v23 )
          {
LABEL_45:
            v22 = 1;
            break;
          }
        }
        else
        {
          v23 = *(_QWORD *)v21;
          if ( (*(_BYTE *)(v19 + 8) & 1) != 0 )
          {
            if ( !v23 )
            {
              break;
            }
            v23 ^= v21;
          }
          if ( !v23 )
          {
            break;
          }
        }
        v21 = v23;
      }
    }
    RtlRbInsertNodeEx((PRTL_RB_TREE)v19, (PRTL_BALANCED_NODE)v21, v22, (PRTL_BALANCED_NODE)(v5 + 16));
  }
  *(_BYTE *)(v5 + 8) &= ~0x40u;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  CurrentPrcb = KeGetCurrentPrcb();
  v25 = *(_QWORD *)v5;
  v36 = CurrentPrcb;
  v37.Next = 0LL;
  p_AbSelfIoBoostsList = &CurrentPrcb->AbSelfIoBoostsList;
  v43 = 0;
  v45 = 0;
  memset(&v40, 0, sizeof(v40));
  v27 = v25 & 0x7FFFFFFFFFFFFFFCLL;
  if ( v27 && *(char *)(v5 + 8) >= 0 )
  {
    v27 |= 0x8000000000000000uLL;
  }
  LockedHeadEntry = KiAbEntryGetLockedHeadEntry(v5, 0LL, &v40);
  v29 = (__int64)LockedHeadEntry;
  if ( LockedHeadEntry )
  {
    if ( !*(_BYTE *)(v5 + 9) )
    {
      v30 = 384;
      if ( (_QWORD *)v5 != LockedHeadEntry )
      {
        KiAbEntryUpdateOwnerTreePosition(v5, (__int64)LockedHeadEntry);
        v30 = 400;
      }
      KiAbDetermineMaxWaiterPriority(v29, (__int64)&v43);
      if ( !v43 )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v40);
        v30 |= 1u;
        goto LABEL_76;
      }
      if ( (unsigned int)KiAbSetMinimumThreadPriority(
                           v5,
                           (char *)&v43,
                           (__int64 *)&v35,
                           &v37,
                           &CurrentPrcb->AbSelfIoBoostsList.Next,
                           &v45)
        && v5 != v29 )
      {
        KiAbEntryUpdateOwnerTreePosition(v5, v29);
        v30 |= 0x20u;
      }
      goto LABEL_68;
    }
    v30 = 392;
    if ( (_QWORD *)v5 != LockedHeadEntry )
    {
      KiAbEntryUpdateWaiterTreePosition(v5, (__int64)LockedHeadEntry);
      v30 = 424;
    }
    KiAbDetermineMinOwnerCpuPriority(v29, (char *)&v43);
    KiAbTryIncrementIoWaiterCounts((_BYTE *)v5, v29);
    CpuPriorityKey = KiAbEntryGetCpuPriorityKey(v5);
    if ( (char)v43 < CpuPriorityKey )
    {
      if ( !v31 )
      {
LABEL_60:
        KiAbCpuBoostOwners(v29, CpuPriorityKey, (__int64 *)&v35, &v37, p_AbSelfIoBoostsList);
LABEL_68:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v40);
        v33 = v45;
        if ( v45 )
        {
          v34 = *(KSPIN_LOCK **)(v5 - 88LL * (*(_BYTE *)(v5 + 8) & 0x3F) - 16);
          if ( ObReferenceObjectSafeWithTag(v34, 'tlfD') )
          {
            if ( (v33 & 1) != 0 )
            {
              IoBoostThreadIoPriority(v34, 2, 0x80000000);
            }
            if ( (v33 & 2) != 0 )
            {
              PsBoostThreadOutstandingIoQoS((__int64)v34);
            }
            ObDereferenceObjectDeferDeleteWithTag(v34, 'tlfD');
          }
        }
        goto LABEL_75;
      }
    }
    else if ( !v31 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v40);
      v30 |= 2u;
LABEL_75:
      CurrentPrcb = v36;
      goto LABEL_76;
    }
    KiAbIoBoostOwners(v29, v31, (__int64 *)&v35, &v37, p_AbSelfIoBoostsList);
    goto LABEL_60;
  }
  v30 = 384;
LABEL_76:
  if ( (WORD2(xmmword_140FC7B50) & 0x1000) != 0 )
  {
    EtwTraceAutoBoostProcessLockEntry(*(_QWORD *)(v5 - 88LL * (*(_BYTE *)(v5 + 8) & 0x3F) - 16), v27, v30);
  }
  KiAbPropagateBoosts(&v37, p_AbSelfIoBoostsList, (__int64 *)&v35);
  if ( v35.Next )
  {
    if ( !v44 )
    {
      KiProcessDeferredReadyList(CurrentPrcb, (__int64 *)&v35, v38);
      goto LABEL_86;
    }
    KiReadyDeferredReadyList(CurrentPrcb, &v35);
  }
  LOBYTE(CurrentIrql) = v38;
LABEL_83:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8((unsigned __int8)CurrentIrql);
LABEL_86:
  if ( (WORD2(xmmword_140FC7B50) & 0x1000) != 0 )
  {
    EtwTraceAutoBoostConvertWaiterToOwner(a1, v39, v6);
  }
}
