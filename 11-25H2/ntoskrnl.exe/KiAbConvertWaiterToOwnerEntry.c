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
  __int64 v16; // rdx
  __int64 v17; // rbx
  int v18; // r8d
  char v19; // al
  __int64 v20; // rbx
  char v21; // r9
  __int64 v22; // rdx
  BOOLEAN v23; // r8
  __int64 v24; // rax
  struct _KPRCB *CurrentPrcb; // r15
  __int64 v26; // r12
  _SINGLE_LIST_ENTRY *p_AbSelfIoBoostsList; // r13
  __int64 v28; // r12
  _QWORD *LockedHeadEntry; // rax
  __int64 v30; // r14
  int v31; // ebx
  int v32; // r10d
  signed __int8 CpuPriorityKey; // r15
  char v34; // r15
  KSPIN_LOCK *v35; // r14
  __int64 v36; // r8
  __int64 v37; // [rsp+30h] [rbp-49h] BYREF
  struct _KPRCB *v38; // [rsp+38h] [rbp-41h]
  __int64 v39; // [rsp+40h] [rbp-39h] BYREF
  __int64 v40; // [rsp+48h] [rbp-31h]
  unsigned __int64 v41; // [rsp+50h] [rbp-29h]
  _KLOCK_QUEUE_HANDLE v42; // [rsp+58h] [rbp-21h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-9h] BYREF
  int v45; // [rsp+E8h] [rbp+6Fh] BYREF
  int v46; // [rsp+F0h] [rbp+77h]
  int v47; // [rsp+F8h] [rbp+7Fh] BYREF

  v46 = a3;
  v3 = *(_QWORD *)a2;
  v37 = 0LL;
  v4 = v3 & 0x7FFFFFFFFFFFFFFCLL;
  v41 = v4;
  v5 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = 0;
  if ( v4 && *(char *)(a2 + 8) >= 0 )
  {
    v41 = v4 | 0x8000000000000000uLL;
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
  v40 = CurrentIrql;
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
  v17 = v13 - 16;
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
  KiAbTryDecrementIoWaiterCounts(v5, v17);
  if ( v17 == v5 )
  {
    *(_BYTE *)(v5 + 9) = 0;
    v6 = 2;
  }
  else
  {
    RtlRbRemoveNode((PRTL_RB_TREE)(v17 + 56), (PRTL_BALANCED_NODE)(v5 + 16));
    v18 = *(_DWORD *)(v5 + 80);
    *(_DWORD *)(v5 + 80) = 0;
    *(_BYTE *)(v5 + 9) = 0;
    if ( v18 )
    {
      KiAbThreadRemoveBoostsSlow(a1);
    }
    v19 = KiAbOwnerComputeCpuPriorityKey(v5);
    v20 = v17 + 40;
    *(_BYTE *)(v5 + 40) = v19;
    v21 = v19;
    v22 = *(_QWORD *)v20;
    if ( (*(_BYTE *)(v20 + 8) & 1) != 0 && v22 )
    {
      v22 ^= v20;
    }
    v23 = 0;
    if ( v22 )
    {
      while ( 1 )
      {
        if ( *(char *)(v22 + 24) <= v21 )
        {
          v24 = *(_QWORD *)(v22 + 8);
          if ( (*(_BYTE *)(v20 + 8) & 1) != 0 )
          {
            if ( !v24 )
            {
              goto LABEL_45;
            }
            v24 ^= v22;
          }
          if ( !v24 )
          {
LABEL_45:
            v23 = 1;
            break;
          }
        }
        else
        {
          v24 = *(_QWORD *)v22;
          if ( (*(_BYTE *)(v20 + 8) & 1) != 0 )
          {
            if ( !v24 )
            {
              break;
            }
            v24 ^= v22;
          }
          if ( !v24 )
          {
            break;
          }
        }
        v22 = v24;
      }
    }
    RtlRbInsertNodeEx((PRTL_RB_TREE)v20, (PRTL_BALANCED_NODE)v22, v23, (PRTL_BALANCED_NODE)(v5 + 16));
  }
  *(_BYTE *)(v5 + 8) &= ~0x40u;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  CurrentPrcb = KeGetCurrentPrcb();
  v26 = *(_QWORD *)v5;
  v38 = CurrentPrcb;
  v39 = 0LL;
  p_AbSelfIoBoostsList = &CurrentPrcb->AbSelfIoBoostsList;
  v45 = 0;
  v47 = 0;
  memset(&v42, 0, sizeof(v42));
  v28 = v26 & 0x7FFFFFFFFFFFFFFCLL;
  if ( v28 && *(char *)(v5 + 8) >= 0 )
  {
    v28 |= 0x8000000000000000uLL;
  }
  LockedHeadEntry = KiAbEntryGetLockedHeadEntry(v5, 0LL, &v42);
  v30 = (__int64)LockedHeadEntry;
  if ( LockedHeadEntry )
  {
    if ( !*(_BYTE *)(v5 + 9) )
    {
      v31 = 384;
      if ( (_QWORD *)v5 != LockedHeadEntry )
      {
        KiAbEntryUpdateOwnerTreePosition(v5, (__int64)LockedHeadEntry);
        v31 = 400;
      }
      KiAbDetermineMaxWaiterPriority(v30, (__int64)&v45);
      if ( !v45 )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
        v31 |= 1u;
        goto LABEL_76;
      }
      if ( (unsigned int)KiAbSetMinimumThreadPriority(
                           v5,
                           (char *)&v45,
                           &v37,
                           &v39,
                           &CurrentPrcb->AbSelfIoBoostsList.Next,
                           &v47)
        && v5 != v30 )
      {
        KiAbEntryUpdateOwnerTreePosition(v5, v30);
        v31 |= 0x20u;
      }
      goto LABEL_68;
    }
    v31 = 392;
    if ( (_QWORD *)v5 != LockedHeadEntry )
    {
      KiAbEntryUpdateWaiterTreePosition(v5, (__int64)LockedHeadEntry);
      v31 = 424;
    }
    KiAbDetermineMinOwnerCpuPriority(v30, (char *)&v45);
    KiAbTryIncrementIoWaiterCounts((_BYTE *)v5, v30);
    CpuPriorityKey = KiAbEntryGetCpuPriorityKey(v5);
    if ( (char)v45 < CpuPriorityKey )
    {
      if ( !v32 )
      {
LABEL_60:
        KiAbCpuBoostOwners(v30, CpuPriorityKey, &v37, &v39, p_AbSelfIoBoostsList);
LABEL_68:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
        v34 = v47;
        if ( v47 )
        {
          v35 = *(KSPIN_LOCK **)(v5 - 88LL * (*(_BYTE *)(v5 + 8) & 0x3F) - 16);
          if ( ObReferenceObjectSafeWithTag(v35, 'tlfD') )
          {
            if ( (v34 & 1) != 0 )
            {
              IoBoostThreadIoPriority(v35, 2, 0x80000000);
            }
            if ( (v34 & 2) != 0 )
            {
              PsBoostThreadOutstandingIoQoS((__int64)v35);
            }
            ObDereferenceObjectDeferDeleteWithTag(v35, 'tlfD');
          }
        }
        goto LABEL_75;
      }
    }
    else if ( !v32 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v42);
      v31 |= 2u;
LABEL_75:
      CurrentPrcb = v38;
      goto LABEL_76;
    }
    KiAbIoBoostOwners(v30, v32, &v37, &v39, p_AbSelfIoBoostsList);
    goto LABEL_60;
  }
  v31 = 384;
LABEL_76:
  if ( (WORD2(xmmword_140FC7B50) & 0x1000) != 0 )
  {
    EtwTraceAutoBoostProcessLockEntry(*(_QWORD *)(v5 - 88LL * (*(_BYTE *)(v5 + 8) & 0x3F) - 16), v28, v31);
  }
  KiAbPropagateBoosts(&v39, p_AbSelfIoBoostsList, &v37);
  if ( v37 )
  {
    if ( !v46 )
    {
      LOBYTE(v36) = v40;
      KiProcessDeferredReadyList(CurrentPrcb, &v37, v36);
      goto LABEL_86;
    }
    KiReadyDeferredReadyList(CurrentPrcb, &v37);
  }
  LOBYTE(CurrentIrql) = v40;
LABEL_83:
  if ( KiIrqlFlags )
  {
    LOBYTE(v16) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
  }
  __writecr8((unsigned __int8)CurrentIrql);
LABEL_86:
  if ( (WORD2(xmmword_140FC7B50) & 0x1000) != 0 )
  {
    EtwTraceAutoBoostConvertWaiterToOwner(a1, v41, v6);
  }
}
