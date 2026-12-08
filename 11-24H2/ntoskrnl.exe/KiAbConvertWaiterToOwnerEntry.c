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
 *     KiAbDetermineMinOwnerCpuPriority
 *     KiAbEntryGetCpuPriorityKey
 *     KiAbEntryGetLockedHeadEntry
 *     KiAbEntryUpdateOwnerTreePosition
 *     KiAbEntryUpdateWaiterTreePosition
 *     KiAbIoBoostOwners
 *     KiAbOwnerComputeCpuPriorityKey
 *     KiAbProcessThreadLocks
 *     KiAbQueueAutoBoostDpc
 *     KiAbSetMinimumThreadPriority
 *     KiAbThreadInsertList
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

void __fastcall KiAbConvertWaiterToOwnerEntry(struct _KTHREAD *a1, __int64 a2, int a3)
{
  __int64 v3; // r12
  __int64 v4; // r12
  struct _KTHREAD *v5; // r13
  __int64 v6; // rsi
  int v7; // edi
  unsigned __int64 v8; // rbx
  __int64 v9; // rax
  LONG *v10; // r15
  __int64 v11; // r14
  __int64 CurrentIrql; // rax
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  __int64 v16; // rbx
  struct _KPRCB *CurrentPrcb; // r13
  __int64 v18; // r12
  __int64 v19; // r12
  _QWORD *LockedHeadEntry; // rax
  __int64 v21; // r14
  int v22; // ebx
  char v23; // cl
  int v24; // edx
  __int64 v25; // r8
  char v26; // al
  char v27; // r8
  __int64 v28; // r8
  unsigned __int8 v29; // bl
  int v30; // r10d
  signed __int8 CpuPriorityKey; // r15
  char v32; // r14
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  int v34; // r8d
  char v35; // al
  __int64 v36; // rbx
  char v37; // r9
  __int64 v38; // rdx
  BOOLEAN v39; // r8
  __int64 v40; // rax
  _SINGLE_LIST_ENTRY *v41; // r13
  struct _SINGLE_LIST_ENTRY *v42; // rbx
  char v43; // dl
  char v44; // cl
  KSPIN_LOCK *v45; // r15
  signed __int32 v46[8]; // [rsp+0h] [rbp-79h] BYREF
  struct _SINGLE_LIST_ENTRY v47; // [rsp+30h] [rbp-49h] BYREF
  _SINGLE_LIST_ENTRY v48; // [rsp+38h] [rbp-41h] BYREF
  __int64 v49; // [rsp+40h] [rbp-39h]
  __int64 v50; // [rsp+48h] [rbp-31h]
  _SINGLE_LIST_ENTRY *p_AbSelfIoBoostsList; // [rsp+50h] [rbp-29h]
  struct _KPRCB *v52; // [rsp+58h] [rbp-21h]
  _KLOCK_QUEUE_HANDLE v53; // [rsp+60h] [rbp-19h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-1h] BYREF
  int v56; // [rsp+E8h] [rbp+6Fh] BYREF
  int v57; // [rsp+F0h] [rbp+77h]
  int v58; // [rsp+F8h] [rbp+7Fh] BYREF

  v57 = a3;
  v3 = *(_QWORD *)a2;
  v47.Next = 0LL;
  v4 = v3 & 0x7FFFFFFFFFFFFFFCLL;
  v5 = a1;
  v49 = v4;
  v6 = a2;
  v7 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v4 && *(char *)(a2 + 8) >= 0 )
  {
    v4 |= 0x8000000000000000uLL;
    v49 = v4;
  }
  v8 = *(_QWORD *)a2 & 0x7FFFFFFFFFFFFFFCLL;
  if ( *(char *)(a2 + 8) < 0 )
  {
    v28 = *(_QWORD *)(*(_QWORD *)(a2 - 88LL * (*(_BYTE *)(a2 + 8) & 0x3F) - 16) + 544LL);
    a2 = (unsigned int)(v8 >> 4) % *(_DWORD *)(v28 + 96);
    v11 = *(_QWORD *)(v28 + 88) + 24 * a2;
    v10 = (LONG *)(v11 + 16);
  }
  else
  {
    v9 = ((v8 >> 4) & 0x3FF) << 6;
    v10 = (LONG *)((char *)&KiAbTreeArray + v9 + 16);
    v11 = (__int64)&KiAbTreeArray + v9;
  }
  CurrentIrql = KeGetCurrentIrql();
  v50 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  ExAcquireSpinLockSharedAtDpcLevel(v10);
  v13 = *(_QWORD *)v11;
  if ( (*(_BYTE *)(v11 + 8) & 1) != 0 && v13 )
  {
    v13 ^= v11;
  }
  if ( !v13 )
  {
    goto LABEL_39;
  }
  do
  {
    v14 = *(_QWORD *)(v13 - 16) & 0x7FFFFFFFFFFFFFFCLL;
    if ( v14 < v8 )
    {
      v15 = *(_QWORD *)(v13 + 8);
    }
    else
    {
      if ( v14 <= v8 )
      {
        break;
      }
      v15 = *(_QWORD *)v13;
    }
    if ( (*(_BYTE *)(v11 + 8) & 1) != 0 && v15 )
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
LABEL_39:
    *(_BYTE *)(v6 + 9) = 0;
    ExReleaseSpinLockSharedFromDpcLevel(v10);
    goto LABEL_40;
  }
  v16 = v13 - 16;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v13 - 16 + 72), &LockHandle);
  ExReleaseSpinLockSharedFromDpcLevel(v10);
  if ( *(__int64 *)v6 >= 0 )
  {
    *(_BYTE *)(v6 + 9) = 0;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v7 = 1;
    goto LABEL_40;
  }
  _InterlockedAdd16((volatile signed __int16 *)&a1->792, 0xFFu);
  KiAbTryDecrementIoWaiterCounts(v6, v16);
  if ( v16 == v6 )
  {
    *(_BYTE *)(v6 + 9) = 0;
    v7 = 2;
  }
  else
  {
    RtlRbRemoveNode((PRTL_RB_TREE)(v16 + 56), (PRTL_BALANCED_NODE)(v6 + 16));
    v34 = *(_DWORD *)(v6 + 80);
    *(_DWORD *)(v6 + 80) = 0;
    *(_BYTE *)(v6 + 9) = 0;
    if ( v34 )
    {
      KiAbThreadRemoveBoostsSlow(a1, v4, v34, (__int64 *)&v47);
    }
    v35 = KiAbOwnerComputeCpuPriorityKey(v6);
    v36 = v16 + 40;
    *(_BYTE *)(v6 + 40) = v35;
    v37 = v35;
    v38 = *(_QWORD *)v36;
    if ( (*(_BYTE *)(v36 + 8) & 1) != 0 && v38 )
    {
      v38 ^= v36;
    }
    v39 = 0;
    if ( v38 )
    {
      while ( 1 )
      {
        if ( *(char *)(v38 + 24) <= v37 )
        {
          v40 = *(_QWORD *)(v38 + 8);
          if ( (*(_BYTE *)(v36 + 8) & 1) != 0 )
          {
            if ( !v40 )
            {
              goto LABEL_73;
            }
            v40 ^= v38;
          }
          if ( !v40 )
          {
LABEL_73:
            v39 = 1;
            break;
          }
        }
        else
        {
          v40 = *(_QWORD *)v38;
          if ( (*(_BYTE *)(v36 + 8) & 1) != 0 )
          {
            if ( !v40 )
            {
              break;
            }
            v40 ^= v38;
          }
          if ( !v40 )
          {
            break;
          }
        }
        v38 = v40;
      }
    }
    RtlRbInsertNodeEx((PRTL_RB_TREE)v36, (PRTL_BALANCED_NODE)v38, v39, (PRTL_BALANCED_NODE)(v6 + 16));
  }
  *(_BYTE *)(v6 + 8) &= ~0x40u;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  CurrentPrcb = KeGetCurrentPrcb();
  v52 = CurrentPrcb;
  if ( !KiAbpInlinePreWakeupPriorityBoosting )
  {
    if ( (unsigned int)KiAbThreadInsertList(a1, &CurrentPrcb->AbSelfIoBoostsList.Next, &a1->IoSelfBoostsEntry.Next) )
    {
      KiAbQueueAutoBoostDpc((_KDPC *)CurrentPrcb);
      v7 |= 8u;
    }
    goto LABEL_58;
  }
  v48.Next = 0LL;
  v18 = *(_QWORD *)v6;
  v56 = 0;
  v58 = 0;
  p_AbSelfIoBoostsList = &CurrentPrcb->AbSelfIoBoostsList;
  memset(&v53, 0, sizeof(v53));
  v19 = v18 & 0x7FFFFFFFFFFFFFFCLL;
  if ( v19 && *(char *)(v6 + 8) >= 0 )
  {
    v19 |= 0x8000000000000000uLL;
  }
  LockedHeadEntry = KiAbEntryGetLockedHeadEntry(v6, 0LL, &v53);
  v21 = (__int64)LockedHeadEntry;
  if ( !LockedHeadEntry )
  {
    v22 = 384;
    goto LABEL_54;
  }
  if ( *(_BYTE *)(v6 + 9) )
  {
    v22 = 392;
    if ( (_QWORD *)v6 != LockedHeadEntry )
    {
      KiAbEntryUpdateWaiterTreePosition(v6, (__int64)LockedHeadEntry);
      v22 = 424;
    }
    KiAbDetermineMinOwnerCpuPriority(v21, (char *)&v56);
    KiAbTryIncrementIoWaiterCounts((_BYTE *)v6, v21);
    CpuPriorityKey = KiAbEntryGetCpuPriorityKey(v6);
    if ( (char)v56 < CpuPriorityKey )
    {
      if ( !v30 )
      {
LABEL_52:
        KiAbCpuBoostOwners(v21, CpuPriorityKey, (__int64 *)&v47, &v48, &CurrentPrcb->AbSelfIoBoostsList.Next);
LABEL_53:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v53);
        v32 = v58;
        if ( v58 )
        {
          v45 = *(KSPIN_LOCK **)(v6 - 88LL * (*(_BYTE *)(v6 + 8) & 0x3F) - 16);
          if ( ObReferenceObjectSafeWithTag(v45, 'tlfD') )
          {
            if ( (v32 & 1) != 0 )
            {
              IoBoostThreadIoPriority(v45, 2, 0x80000000);
            }
            if ( (v32 & 2) != 0 )
            {
              PsBoostThreadOutstandingIoQoS((__int64)v45);
            }
            ObDereferenceObjectDeferDeleteWithTag(v45, 'tlfD');
          }
        }
        goto LABEL_54;
      }
    }
    else if ( !v30 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v53);
      v22 |= 2u;
      goto LABEL_54;
    }
    KiAbIoBoostOwners(v21, v30, (__int64 *)&v47, &v48, &CurrentPrcb->AbSelfIoBoostsList.Next);
    goto LABEL_52;
  }
  v22 = 384;
  if ( (_QWORD *)v6 != LockedHeadEntry )
  {
    KiAbEntryUpdateOwnerTreePosition(v6, (__int64)LockedHeadEntry);
    v22 = 400;
  }
  v56 = 0;
  v23 = 0;
  v24 = *(_DWORD *)(v21 + 84);
  v25 = *(_QWORD *)(v21 + 64);
  if ( (_BYTE)v24 )
  {
    v23 = 2;
  }
  v26 = BYTE2(v56);
  BYTE1(v56) = v23;
  if ( (v24 & 0x7F00) != 0 )
  {
    v26 = 1;
  }
  BYTE2(v56) = v26;
  if ( v25 )
  {
    v27 = *(_BYTE *)(v25 + 24);
    LOBYTE(v56) = v27;
  }
  else
  {
    v27 = v56;
  }
  if ( *(_BYTE *)(v21 + 9) )
  {
    v43 = *(_BYTE *)(*(_QWORD *)(v21 - 88LL * (*(_BYTE *)(v21 + 8) & 0x3F) - 16) + 195LL);
    v44 = v27;
    if ( v43 > 30 )
    {
      v43 = 30;
    }
    if ( v43 > v27 )
    {
      v44 = v43;
    }
    LOBYTE(v56) = v44;
  }
  if ( v56 )
  {
    if ( (unsigned int)KiAbSetMinimumThreadPriority(
                         v6,
                         (char *)&v56,
                         (__int64 *)&v47,
                         &v48,
                         &CurrentPrcb->AbSelfIoBoostsList.Next,
                         &v58)
      && v6 != v21 )
    {
      KiAbEntryUpdateOwnerTreePosition(v6, v21);
      v22 |= 0x20u;
    }
    goto LABEL_53;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v53);
  v22 |= 1u;
LABEL_54:
  if ( (WORD2(xmmword_140FC7B10) & 0x1000) != 0 )
  {
    EtwTraceAutoBoostProcessLockEntry(*(_QWORD *)(v6 - 88LL * (*(_BYTE *)(v6 + 8) & 0x3F) - 16), v19, v22);
  }
  Next = v48.Next;
  if ( v48.Next )
  {
    v41 = p_AbSelfIoBoostsList;
    do
    {
      v42 = Next - 101;
      v48.Next = Next->Next;
      Next->Next = (struct _SINGLE_LIST_ENTRY *)1;
      _InterlockedOr(v46, 0);
      if ( LOBYTE(Next[-2].Next) )
      {
        KiAbProcessThreadLocks((__int64)&Next[-101], 4, (__int64 *)&v47, &v48, v41);
      }
      _InterlockedDecrement16((volatile signed __int16 *)&v42[108].Next + 2);
      Next = v48.Next;
    }
    while ( v48.Next );
    CurrentPrcb = v52;
  }
  v4 = v49;
LABEL_58:
  if ( v47.Next )
  {
    if ( !v57 )
    {
      KiProcessDeferredReadyList(CurrentPrcb, &v47, v50);
      v5 = a1;
      goto LABEL_43;
    }
    KiReadyDeferredReadyList(CurrentPrcb, &v47);
  }
  v5 = a1;
LABEL_40:
  v29 = v50;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v50);
  }
  __writecr8(v29);
LABEL_43:
  if ( (WORD2(xmmword_140FC7B10) & 0x1000) != 0 )
  {
    EtwTraceAutoBoostConvertWaiterToOwner((__int64)v5, v4, v7);
  }
}
