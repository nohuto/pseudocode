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
  __int64 v5; // r13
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
  __int64 v21; // rdx
  __int64 v22; // r14
  int v23; // ebx
  char v24; // cl
  int v25; // edx
  __int64 v26; // r8
  char v27; // al
  char v28; // r8
  __int64 v29; // r8
  unsigned __int8 v30; // bl
  int v31; // r10d
  signed __int8 CpuPriorityKey; // r15
  char v33; // r14
  _QWORD *v34; // rcx
  int v35; // r8d
  char v36; // al
  __int64 v37; // rbx
  char v38; // r9
  __int64 v39; // rdx
  BOOLEAN v40; // r8
  __int64 v41; // rax
  _SINGLE_LIST_ENTRY *v42; // r13
  volatile signed __int16 *v43; // rbx
  char v44; // dl
  char v45; // cl
  KSPIN_LOCK *v46; // r15
  signed __int32 v47[8]; // [rsp+0h] [rbp-79h] BYREF
  struct _SINGLE_LIST_ENTRY v48; // [rsp+30h] [rbp-49h] BYREF
  _QWORD *v49; // [rsp+38h] [rbp-41h] BYREF
  __int64 v50; // [rsp+40h] [rbp-39h]
  __int64 v51; // [rsp+48h] [rbp-31h]
  _SINGLE_LIST_ENTRY *p_AbSelfIoBoostsList; // [rsp+50h] [rbp-29h]
  struct _KPRCB *v53; // [rsp+58h] [rbp-21h]
  _KLOCK_QUEUE_HANDLE v54; // [rsp+60h] [rbp-19h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-1h] BYREF
  int v57; // [rsp+E8h] [rbp+6Fh] BYREF
  int v58; // [rsp+F0h] [rbp+77h]
  int v59; // [rsp+F8h] [rbp+7Fh] BYREF

  v58 = a3;
  v3 = *(_QWORD *)a2;
  v48.Next = 0LL;
  v4 = v3 & 0x7FFFFFFFFFFFFFFCLL;
  v5 = (__int64)a1;
  v50 = v4;
  v6 = a2;
  v7 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v4 && *(char *)(a2 + 8) >= 0 )
  {
    v4 |= 0x8000000000000000uLL;
    v50 = v4;
  }
  v8 = *(_QWORD *)a2 & 0x7FFFFFFFFFFFFFFCLL;
  if ( *(char *)(a2 + 8) < 0 )
  {
    v29 = *(_QWORD *)(*(_QWORD *)(a2 - 88LL * (*(_BYTE *)(a2 + 8) & 0x3F) - 16) + 544LL);
    a2 = (unsigned int)(v8 >> 4) % *(_DWORD *)(v29 + 96);
    v11 = *(_QWORD *)(v29 + 88) + 24 * a2;
    v10 = (LONG *)(v11 + 16);
  }
  else
  {
    v9 = ((v8 >> 4) & 0x3FF) << 6;
    v10 = (LONG *)((char *)&KiAbTreeArray + v9 + 16);
    v11 = (__int64)&KiAbTreeArray + v9;
  }
  CurrentIrql = KeGetCurrentIrql();
  v51 = CurrentIrql;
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
    v35 = *(_DWORD *)(v6 + 80);
    *(_DWORD *)(v6 + 80) = 0;
    *(_BYTE *)(v6 + 9) = 0;
    if ( v35 )
    {
      KiAbThreadRemoveBoostsSlow(a1);
    }
    v36 = KiAbOwnerComputeCpuPriorityKey(v6);
    v37 = v16 + 40;
    *(_BYTE *)(v6 + 40) = v36;
    v38 = v36;
    v39 = *(_QWORD *)v37;
    if ( (*(_BYTE *)(v37 + 8) & 1) != 0 && v39 )
    {
      v39 ^= v37;
    }
    v40 = 0;
    if ( v39 )
    {
      while ( 1 )
      {
        if ( *(char *)(v39 + 24) <= v38 )
        {
          v41 = *(_QWORD *)(v39 + 8);
          if ( (*(_BYTE *)(v37 + 8) & 1) != 0 )
          {
            if ( !v41 )
            {
              goto LABEL_73;
            }
            v41 ^= v39;
          }
          if ( !v41 )
          {
LABEL_73:
            v40 = 1;
            break;
          }
        }
        else
        {
          v41 = *(_QWORD *)v39;
          if ( (*(_BYTE *)(v37 + 8) & 1) != 0 )
          {
            if ( !v41 )
            {
              break;
            }
            v41 ^= v39;
          }
          if ( !v41 )
          {
            break;
          }
        }
        v39 = v41;
      }
    }
    RtlRbInsertNodeEx((PRTL_RB_TREE)v37, (PRTL_BALANCED_NODE)v39, v40, (PRTL_BALANCED_NODE)(v6 + 16));
  }
  *(_BYTE *)(v6 + 8) &= ~0x40u;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  CurrentPrcb = KeGetCurrentPrcb();
  v53 = CurrentPrcb;
  if ( !KiAbpInlinePreWakeupPriorityBoosting )
  {
    if ( (unsigned int)KiAbThreadInsertList(
                         (__int64)a1,
                         &CurrentPrcb->AbSelfIoBoostsList.Next,
                         &a1->IoSelfBoostsEntry.Next) )
    {
      KiAbQueueAutoBoostDpc((_KDPC *)CurrentPrcb);
      v7 |= 8u;
    }
    goto LABEL_58;
  }
  v49 = 0LL;
  v18 = *(_QWORD *)v6;
  v57 = 0;
  v59 = 0;
  p_AbSelfIoBoostsList = &CurrentPrcb->AbSelfIoBoostsList;
  memset(&v54, 0, sizeof(v54));
  v19 = v18 & 0x7FFFFFFFFFFFFFFCLL;
  if ( v19 && *(char *)(v6 + 8) >= 0 )
  {
    v19 |= 0x8000000000000000uLL;
  }
  LockedHeadEntry = KiAbEntryGetLockedHeadEntry(v6, 0LL, &v54);
  v22 = (__int64)LockedHeadEntry;
  if ( !LockedHeadEntry )
  {
    v23 = 384;
    goto LABEL_54;
  }
  if ( *(_BYTE *)(v6 + 9) )
  {
    v23 = 392;
    if ( (_QWORD *)v6 != LockedHeadEntry )
    {
      KiAbEntryUpdateWaiterTreePosition(v6, (__int64)LockedHeadEntry);
      v23 = 424;
    }
    KiAbDetermineMinOwnerCpuPriority(v22, (char *)&v57);
    KiAbTryIncrementIoWaiterCounts((_BYTE *)v6, v22);
    CpuPriorityKey = KiAbEntryGetCpuPriorityKey(v6);
    if ( (char)v57 < CpuPriorityKey )
    {
      if ( !v31 )
      {
LABEL_52:
        KiAbCpuBoostOwners(v22, CpuPriorityKey, (__int64 *)&v48, &v49, &CurrentPrcb->AbSelfIoBoostsList.Next);
LABEL_53:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v54);
        v33 = v59;
        if ( v59 )
        {
          v46 = *(KSPIN_LOCK **)(v6 - 88LL * (*(_BYTE *)(v6 + 8) & 0x3F) - 16);
          if ( ObReferenceObjectSafeWithTag(v46, 'tlfD') )
          {
            if ( (v33 & 1) != 0 )
            {
              IoBoostThreadIoPriority(v46, 2, 0x80000000);
            }
            if ( (v33 & 2) != 0 )
            {
              PsBoostThreadOutstandingIoQoS((__int64)v46);
            }
            ObDereferenceObjectDeferDeleteWithTag(v46, 'tlfD');
          }
        }
        goto LABEL_54;
      }
    }
    else if ( !v31 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v54);
      v23 |= 2u;
      goto LABEL_54;
    }
    KiAbIoBoostOwners(v22, v31, (__int64 *)&v48, &v49, &CurrentPrcb->AbSelfIoBoostsList.Next);
    goto LABEL_52;
  }
  v23 = 384;
  if ( (_QWORD *)v6 != LockedHeadEntry )
  {
    KiAbEntryUpdateOwnerTreePosition(v6, (__int64)LockedHeadEntry);
    v23 = 400;
  }
  v57 = 0;
  v24 = 0;
  v25 = *(_DWORD *)(v22 + 84);
  v26 = *(_QWORD *)(v22 + 64);
  if ( (_BYTE)v25 )
  {
    v24 = 2;
  }
  v27 = BYTE2(v57);
  BYTE1(v57) = v24;
  if ( (v25 & 0x7F00) != 0 )
  {
    v27 = 1;
  }
  BYTE2(v57) = v27;
  if ( v26 )
  {
    v28 = *(_BYTE *)(v26 + 24);
    LOBYTE(v57) = v28;
  }
  else
  {
    v28 = v57;
  }
  if ( *(_BYTE *)(v22 + 9) )
  {
    v44 = *(_BYTE *)(*(_QWORD *)(v22 - 88LL * (*(_BYTE *)(v22 + 8) & 0x3F) - 16) + 195LL);
    v45 = v28;
    if ( v44 > 30 )
    {
      v44 = 30;
    }
    if ( v44 > v28 )
    {
      v45 = v44;
    }
    LOBYTE(v57) = v45;
  }
  if ( v57 )
  {
    if ( (unsigned int)KiAbSetMinimumThreadPriority(
                         v6,
                         (char *)&v57,
                         (__int64 *)&v48,
                         &v49,
                         &CurrentPrcb->AbSelfIoBoostsList.Next,
                         &v59)
      && v6 != v22 )
    {
      KiAbEntryUpdateOwnerTreePosition(v6, v22);
      v23 |= 0x20u;
    }
    goto LABEL_53;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v54);
  v23 |= 1u;
LABEL_54:
  if ( (WORD2(xmmword_140FC7B10) & 0x1000) != 0 )
  {
    EtwTraceAutoBoostProcessLockEntry(*(_QWORD *)(v6 - 88LL * (*(_BYTE *)(v6 + 8) & 0x3F) - 16), v19, v23);
  }
  v34 = v49;
  if ( v49 )
  {
    v42 = p_AbSelfIoBoostsList;
    do
    {
      v43 = (volatile signed __int16 *)(v34 - 101);
      v49 = (_QWORD *)*v34;
      *v34 = 1LL;
      _InterlockedOr(v47, 0);
      if ( *((_BYTE *)v34 - 16) )
      {
        KiAbProcessThreadLocks((__int64)(v34 - 101), 4, (__int64 *)&v48, &v49, v42);
      }
      _InterlockedDecrement16(v43 + 434);
      v34 = v49;
    }
    while ( v49 );
    CurrentPrcb = v53;
  }
  v4 = v50;
LABEL_58:
  if ( v48.Next )
  {
    if ( !v58 )
    {
      KiProcessDeferredReadyList(CurrentPrcb);
      v5 = (__int64)a1;
      goto LABEL_43;
    }
    KiReadyDeferredReadyList(CurrentPrcb, &v48);
  }
  v5 = (__int64)a1;
LABEL_40:
  v30 = v51;
  if ( KiIrqlFlags )
  {
    LOBYTE(v21) = v51;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v21);
  }
  __writecr8(v30);
LABEL_43:
  if ( (WORD2(xmmword_140FC7B10) & 0x1000) != 0 )
  {
    EtwTraceAutoBoostConvertWaiterToOwner(v5, v4, v7);
  }
}
