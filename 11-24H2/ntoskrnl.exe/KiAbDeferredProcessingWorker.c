/*
 * XREFs of KiAbDeferredProcessingWorker
 * Callers:
 *     <none>
 * Callees:
 *     EtwTraceAutoBoostProcessLockEntry
 *     HalpInterruptSendIpi
 *     IoBoostThreadIoPriority
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAbEntryGetLockedHeadEntry
 *     KiAbEntryUpdateOwnerTreePosition
 *     KiAbOwnerComputeCpuPriorityKey
 *     KiAbProcessThreadLocks
 *     KiAbSetMinimumThreadPriority
 *     KiDeferredReadySingleThread
 *     KiFlushSoftwareInterruptBatch
 *     KiSendSoftwareInterruptAffinity
 *     memset_0
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObReferenceObjectSafeWithTag
 *     PsBoostThreadOutstandingIoQoS
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 */

void __fastcall KiAbDeferredProcessingWorker(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        struct _KPRCB *SystemArgument1,
        PVOID SystemArgument2)
{
  _SINGLE_LIST_ENTRY *p_AbPropagateBoostsList; // rsi
  _SINGLE_LIST_ENTRY *p_AbSelfIoBoostsList; // r10
  struct _SINGLE_LIST_ENTRY *Next; // rdi
  struct _SINGLE_LIST_ENTRY *v7; // rax
  BOOL v8; // r9d
  unsigned int v9; // esi
  bool v10; // zf
  unsigned int v11; // ecx
  struct _SINGLE_LIST_ENTRY *v12; // rdi
  __int64 v13; // r15
  __int64 v14; // rax
  struct _SINGLE_LIST_ENTRY *v15; // r14
  unsigned int v16; // esi
  unsigned int v17; // ecx
  _SINGLE_LIST_ENTRY *v18; // rdi
  __int64 v19; // r15
  __int64 v20; // rax
  struct _SINGLE_LIST_ENTRY *i; // rcx
  char v22; // si
  struct _SINGLE_LIST_ENTRY *v23; // rbx
  _KSOFTWARE_INTERRUPT_BATCH *p_DeferredDispatchInterrupts; // rdi
  char TargetType; // al
  struct _KPRCB *CurrentPrcb; // rax
  unsigned int v27; // edx
  char Level; // r8
  __int64 v29; // r13
  _QWORD *LockedHeadEntry; // rax
  __int64 v31; // r14
  unsigned int v32; // ebx
  char v33; // al
  __int64 v34; // rcx
  __int64 v35; // rdx
  int v36; // ecx
  BOOLEAN v37; // r8
  __int64 v38; // rax
  __int64 v39; // rax
  _QWORD *v40; // rax
  __int64 v41; // r13
  unsigned int v42; // ebx
  char v43; // al
  __int64 v44; // rcx
  __int64 v45; // rax
  int v46; // ecx
  BOOLEAN v47; // r8
  __int64 v48; // rdx
  __int64 v49; // rax
  int v50; // ecx
  __int64 v51; // rax
  char v52; // dl
  char v53; // r12
  int v54; // ecx
  __int64 v55; // rax
  char v56; // dl
  char v57; // r12
  volatile signed __int16 *v58; // rbx
  char v59; // al
  char v60; // al
  KSPIN_LOCK *v61; // r13
  KSPIN_LOCK *v62; // r13
  signed __int32 v63[8]; // [rsp+0h] [rbp-89h] BYREF
  int v64; // [rsp+30h] [rbp-59h] BYREF
  int v65; // [rsp+34h] [rbp-55h] BYREF
  struct _SINGLE_LIST_ENTRY v66; // [rsp+38h] [rbp-51h] BYREF
  __int64 v67; // [rsp+40h] [rbp-49h]
  int v68; // [rsp+48h] [rbp-41h] BYREF
  int v69; // [rsp+4Ch] [rbp-3Dh] BYREF
  unsigned __int64 v70; // [rsp+50h] [rbp-39h]
  struct _SINGLE_LIST_ENTRY *v71; // [rsp+58h] [rbp-31h]
  _SINGLE_LIST_ENTRY *v72; // [rsp+60h] [rbp-29h]
  _SINGLE_LIST_ENTRY *v73; // [rsp+68h] [rbp-21h]
  struct _SINGLE_LIST_ENTRY *v74; // [rsp+70h] [rbp-19h]
  __int64 v75; // [rsp+78h] [rbp-11h] BYREF
  unsigned int SingleTargetIndex; // [rsp+80h] [rbp-9h]
  __int64 v77; // [rsp+84h] [rbp-5h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp+7h] BYREF
  _KLOCK_QUEUE_HANDLE v79; // [rsp+A8h] [rbp+1Fh] BYREF

  p_AbPropagateBoostsList = &SystemArgument1->AbPropagateBoostsList;
  p_AbSelfIoBoostsList = &SystemArgument1->AbSelfIoBoostsList;
  v66.Next = 0LL;
  v72 = &SystemArgument1->AbPropagateBoostsList;
  v73 = &SystemArgument1->AbSelfIoBoostsList;
  do
  {
    Next = p_AbSelfIoBoostsList->Next;
    v71 = Next;
    if ( !Next )
    {
      goto LABEL_21;
    }
    do
    {
      p_AbSelfIoBoostsList->Next = Next->Next;
      Next->Next = (struct _SINGLE_LIST_ENTRY *)1;
      _InterlockedOr(v63, 0);
      if ( BYTE1(Next[-3].Next) )
      {
        v7 = Next[41].Next;
        v8 = !v7 || (unsigned int)(1LL << BYTE4(v7[1].Next)) - 1 == (LOWORD(v7[1].Next) | WORD1(v7[1].Next));
        if ( (unsigned int)(1LL << BYTE4(Next[40].Next[1].Next)) - 1 != (LOWORD(Next[40].Next[1].Next) | WORD1(Next[40].Next[1].Next))
          || !v8 )
        {
          v74 = Next[40].Next;
          v9 = (LOWORD(v74[1].Next) | WORD1(v74[1].Next)) ^ ((1LL << BYTE4(v74[1].Next)) - 1);
          v10 = !_BitScanForward(&v11, v9);
          LODWORD(v67) = v11;
          if ( !v10 )
          {
            v12 = v74;
            while ( 1 )
            {
              v9 &= v9 - 1;
              v13 = (__int64)&v12[11 * v11 + 2];
              v14 = *(_QWORD *)v13;
              if ( *(_QWORD *)v13 )
              {
                if ( (v14 & 2) == 0 && v14 < 0 && !*(_BYTE *)(v13 + 9) )
                {
                  break;
                }
              }
LABEL_10:
              v10 = !_BitScanForward(&v11, v9);
              LODWORD(v67) = v11;
              if ( v10 )
              {
                Next = v71;
                p_AbSelfIoBoostsList = v73;
                goto LABEL_12;
              }
            }
            v29 = *(_QWORD *)v13 & 0x7FFFFFFFFFFFFFFCLL;
            v67 = v29;
            memset(&LockHandle, 0, sizeof(LockHandle));
            v68 = 0;
            if ( v29 && *(char *)(v13 + 8) >= 0 )
            {
              v29 |= 0x8000000000000000uLL;
              v67 = v29;
            }
            LockedHeadEntry = KiAbEntryGetLockedHeadEntry((__int64)&v12[11 * v11 + 2], 0LL, &LockHandle);
            v31 = (__int64)LockedHeadEntry;
            if ( LockedHeadEntry )
            {
              if ( *(_BYTE *)(v13 + 9) )
              {
                v32 = 136;
              }
              else
              {
                v32 = 128;
                if ( (_QWORD *)v13 != LockedHeadEntry )
                {
                  v33 = KiAbOwnerComputeCpuPriorityKey(v13);
                  if ( *(_BYTE *)(v13 + 40) != v33 )
                  {
                    *(_BYTE *)(v13 + 40) = v33;
                    RtlRbRemoveNode((PRTL_RB_TREE)(v31 + 40), (PRTL_BALANCED_NODE)(v13 + 16));
                    v34 = *(_QWORD *)(v31 + 48);
                    v35 = *(_QWORD *)(v31 + 40);
                    if ( (v34 & 1) == 0 )
                    {
                      goto LABEL_51;
                    }
                    if ( v35 )
                    {
                      v35 ^= v31 + 40;
LABEL_51:
                      v36 = v34 & 1;
                      v37 = 0;
                      if ( !v35 )
                      {
                        goto LABEL_81;
                      }
                      while ( 1 )
                      {
                        if ( *(_BYTE *)(v35 + 24) <= *(_BYTE *)(v13 + 40) )
                        {
                          v38 = *(_QWORD *)(v35 + 8);
                          if ( v36 )
                          {
                            if ( !v38 )
                            {
                              goto LABEL_80;
                            }
                            v38 ^= v35;
                          }
                          if ( !v38 )
                          {
LABEL_80:
                            v37 = 1;
                            goto LABEL_81;
                          }
                        }
                        else
                        {
                          v38 = *(_QWORD *)v35;
                          if ( v36 )
                          {
                            if ( !v38 )
                            {
                              goto LABEL_81;
                            }
                            v38 ^= v35;
                          }
                          if ( !v38 )
                          {
                            goto LABEL_81;
                          }
                        }
                        v35 = v38;
                      }
                    }
                    v37 = 0;
LABEL_81:
                    RtlRbInsertNodeEx(
                      (PRTL_RB_TREE)(v31 + 40),
                      (PRTL_BALANCED_NODE)v35,
                      v37,
                      (PRTL_BALANCED_NODE)(v13 + 16));
                  }
                  v32 = 144;
                }
                v50 = *(_DWORD *)(v31 + 84);
                v64 = 0;
                if ( (_BYTE)v50 )
                {
                  BYTE1(v64) = 2;
                }
                if ( (v50 & 0x7F00) != 0 )
                {
                  BYTE2(v64) = 1;
                }
                v51 = *(_QWORD *)(v31 + 64);
                if ( v51 )
                {
                  v52 = *(_BYTE *)(v51 + 24);
                  LOBYTE(v64) = v52;
                }
                else
                {
                  v52 = v64;
                }
                if ( *(_BYTE *)(v31 + 9) )
                {
                  v59 = *(_BYTE *)(*(_QWORD *)(v31 - 88LL * (*(_BYTE *)(v31 + 8) & 0x3F) - 16) + 195LL);
                  if ( v59 > 30 )
                  {
                    v59 = 30;
                  }
                  if ( v59 > v52 )
                  {
                    LOBYTE(v64) = v59;
                  }
                }
                if ( !v64 )
                {
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                  v32 = v32 & 0xFFFFFFF8 | 1;
                  goto LABEL_94;
                }
                if ( (unsigned int)KiAbSetMinimumThreadPriority(v13, (char *)&v64, (__int64 *)&v66, v72, 0LL, &v68)
                  && v13 != v31 )
                {
                  KiAbEntryUpdateOwnerTreePosition(v13, v31);
                  v32 |= 0x20u;
                }
              }
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
              v53 = v68;
              if ( v68 )
              {
                v61 = *(KSPIN_LOCK **)(v13 - 88LL * (*(_BYTE *)(v13 + 8) & 0x3F) - 16);
                if ( ObReferenceObjectSafeWithTag(v61, 'tlfD') )
                {
                  if ( (v53 & 1) != 0 )
                  {
                    IoBoostThreadIoPriority(v61, 2, 0x80000000);
                  }
                  if ( (v53 & 2) != 0 )
                  {
                    PsBoostThreadOutstandingIoQoS((__int64)v61);
                  }
                  ObDereferenceObjectDeferDeleteWithTag(v61, 'tlfD');
                }
                v29 = v67;
              }
              goto LABEL_94;
            }
            v32 = 128;
LABEL_94:
            if ( (WORD2(xmmword_140FC7B10) & 0x1000) != 0 )
            {
              EtwTraceAutoBoostProcessLockEntry(*(_QWORD *)(v13 - 88LL * (*(_BYTE *)(v13 + 8) & 0x3F) - 16), v29, v32);
            }
            goto LABEL_10;
          }
LABEL_12:
          v15 = Next[41].Next;
          if ( !v15 )
          {
            goto LABEL_19;
          }
          v16 = (LOWORD(v15[1].Next) | WORD1(v15[1].Next)) ^ ((1LL << BYTE4(v15[1].Next)) - 1);
          v10 = !_BitScanForward(&v17, v16);
          LODWORD(v70) = v17;
          if ( v10 )
          {
            goto LABEL_19;
          }
          v18 = v72;
          while ( 1 )
          {
            v16 &= v16 - 1;
            v19 = (__int64)&v15[11 * v17 + 2];
            v20 = *(_QWORD *)v19;
            if ( *(_QWORD *)v19 )
            {
              if ( (v20 & 2) == 0 && v20 < 0 && !*(_BYTE *)(v19 + 9) )
              {
                break;
              }
            }
LABEL_16:
            v10 = !_BitScanForward(&v17, v16);
            LODWORD(v70) = v17;
            if ( v10 )
            {
              Next = v71;
              p_AbSelfIoBoostsList = v73;
              goto LABEL_19;
            }
          }
          v69 = 0;
          v39 = *(_QWORD *)v19 & 0x7FFFFFFFFFFFFFFCLL;
          v70 = v39;
          memset(&v79, 0, sizeof(v79));
          if ( v39 && *(char *)(v19 + 8) >= 0 )
          {
            v70 = v39 | 0x8000000000000000uLL;
          }
          v40 = KiAbEntryGetLockedHeadEntry((__int64)&v15[11 * v17 + 2], 0LL, &v79);
          v41 = (__int64)v40;
          if ( v40 )
          {
            if ( *(_BYTE *)(v19 + 9) )
            {
              v42 = 136;
            }
            else
            {
              v42 = 128;
              if ( (_QWORD *)v19 != v40 )
              {
                v43 = KiAbOwnerComputeCpuPriorityKey(v19);
                if ( *(_BYTE *)(v19 + 40) != v43 )
                {
                  *(_BYTE *)(v19 + 40) = v43;
                  RtlRbRemoveNode((PRTL_RB_TREE)(v41 + 40), (PRTL_BALANCED_NODE)(v19 + 16));
                  v44 = *(_QWORD *)(v41 + 48);
                  if ( (v44 & 1) == 0 )
                  {
                    v45 = *(_QWORD *)(v41 + 40);
                    goto LABEL_70;
                  }
                  v48 = *(_QWORD *)(v41 + 40);
                  if ( v48 )
                  {
                    v45 = v48 ^ (v41 + 40);
LABEL_70:
                    v46 = v44 & 1;
                    v47 = 0;
                    v48 = v45;
                    if ( !v45 )
                    {
                      goto LABEL_100;
                    }
                    while ( 1 )
                    {
                      if ( *(_BYTE *)(v48 + 24) <= *(_BYTE *)(v19 + 40) )
                      {
                        v49 = *(_QWORD *)(v48 + 8);
                        if ( v46 )
                        {
                          if ( !v49 )
                          {
                            goto LABEL_99;
                          }
                          v49 ^= v48;
                        }
                        if ( !v49 )
                        {
LABEL_99:
                          v47 = 1;
                          goto LABEL_100;
                        }
                      }
                      else
                      {
                        v49 = *(_QWORD *)v48;
                        if ( v46 )
                        {
                          if ( !v49 )
                          {
                            goto LABEL_100;
                          }
                          v49 ^= v48;
                        }
                        if ( !v49 )
                        {
                          goto LABEL_100;
                        }
                      }
                      v48 = v49;
                    }
                  }
                  v47 = 0;
LABEL_100:
                  RtlRbInsertNodeEx(
                    (PRTL_RB_TREE)(v41 + 40),
                    (PRTL_BALANCED_NODE)v48,
                    v47,
                    (PRTL_BALANCED_NODE)(v19 + 16));
                }
                v42 = 144;
              }
              v54 = *(_DWORD *)(v41 + 84);
              v65 = 0;
              if ( (_BYTE)v54 )
              {
                BYTE1(v65) = 2;
              }
              if ( (v54 & 0x7F00) != 0 )
              {
                BYTE2(v65) = 1;
              }
              v55 = *(_QWORD *)(v41 + 64);
              if ( v55 )
              {
                v56 = *(_BYTE *)(v55 + 24);
                LOBYTE(v65) = v56;
              }
              else
              {
                v56 = v65;
              }
              if ( *(_BYTE *)(v41 + 9) )
              {
                v60 = *(_BYTE *)(*(_QWORD *)(v41 - 88LL * (*(_BYTE *)(v41 + 8) & 0x3F) - 16) + 195LL);
                if ( v60 > 30 )
                {
                  v60 = 30;
                }
                if ( v60 > v56 )
                {
                  LOBYTE(v65) = v60;
                }
              }
              if ( !v65 )
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
                v42 = v42 & 0xFFFFFFF8 | 1;
                goto LABEL_113;
              }
              if ( (unsigned int)KiAbSetMinimumThreadPriority(v19, (char *)&v65, (__int64 *)&v66, v18, 0LL, &v69)
                && v19 != v41 )
              {
                KiAbEntryUpdateOwnerTreePosition(v19, v41);
                v42 |= 0x20u;
              }
            }
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v79);
            v57 = v69;
            if ( v69 )
            {
              v62 = *(KSPIN_LOCK **)(v19 - 88LL * (*(_BYTE *)(v19 + 8) & 0x3F) - 16);
              if ( ObReferenceObjectSafeWithTag(v62, 'tlfD') )
              {
                if ( (v57 & 1) != 0 )
                {
                  IoBoostThreadIoPriority(v62, 2, 0x80000000);
                }
                if ( (v57 & 2) != 0 )
                {
                  PsBoostThreadOutstandingIoQoS((__int64)v62);
                }
                ObDereferenceObjectDeferDeleteWithTag(v62, 'tlfD');
              }
            }
            goto LABEL_113;
          }
          v42 = 128;
LABEL_113:
          if ( (WORD2(xmmword_140FC7B10) & 0x1000) != 0 )
          {
            EtwTraceAutoBoostProcessLockEntry(*(_QWORD *)(v19 - 88LL * (*(_BYTE *)(v19 + 8) & 0x3F) - 16), v70, v42);
          }
          goto LABEL_16;
        }
      }
LABEL_19:
      _InterlockedDecrement16((volatile signed __int16 *)&Next[6].Next + 2);
      Next = p_AbSelfIoBoostsList->Next;
      v71 = Next;
    }
    while ( Next );
    p_AbPropagateBoostsList = v72;
LABEL_21:
    for ( i = p_AbPropagateBoostsList->Next; p_AbPropagateBoostsList->Next; i = p_AbPropagateBoostsList->Next )
    {
      v58 = (volatile signed __int16 *)&i[-101];
      p_AbPropagateBoostsList->Next = i->Next;
      i->Next = (struct _SINGLE_LIST_ENTRY *)1;
      _InterlockedOr(v63, 0);
      if ( LOBYTE(i[-2].Next) )
      {
        KiAbProcessThreadLocks((__int64)&i[-101], 4, (__int64 *)&v66, p_AbPropagateBoostsList, p_AbSelfIoBoostsList);
        p_AbSelfIoBoostsList = v73;
      }
      _InterlockedDecrement16(v58 + 434);
    }
  }
  while ( p_AbSelfIoBoostsList->Next );
  v22 = 0;
  v23 = v66.Next;
  SystemArgument1->AbDpc.DeferredContext = 0LL;
  if ( v23 )
  {
    v66.Next = v23->Next;
    do
    {
      KiDeferredReadySingleThread(SystemArgument1, (__int64)&v23[-27], &v66, 0LL);
      v23 = v66.Next;
      ++v22;
      if ( v66.Next )
      {
        v66.Next = v66.Next->Next;
      }
      p_DeferredDispatchInterrupts = &SystemArgument1->DeferredDispatchInterrupts;
      if ( (v22 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch((char *)&SystemArgument1->DeferredDispatchInterrupts);
      }
    }
    while ( v23 );
  }
  else
  {
    p_DeferredDispatchInterrupts = &SystemArgument1->DeferredDispatchInterrupts;
  }
  TargetType = p_DeferredDispatchInterrupts->TargetType;
  if ( TargetType )
  {
    if ( TargetType == 1 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v27 = 31;
      Level = p_DeferredDispatchInterrupts->Level;
      SingleTargetIndex = p_DeferredDispatchInterrupts->SingleTargetIndex;
      ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
      v75 = 6LL;
      v77 = 0LL;
      if ( Level != 1 )
      {
        v27 = 47;
      }
      HalpInterruptSendIpi((int *)&v75, v27);
    }
    else
    {
      KiSendSoftwareInterruptAffinity(
        &p_DeferredDispatchInterrupts->MultipleTargetAffinity.Count,
        p_DeferredDispatchInterrupts->Level);
    }
    if ( p_DeferredDispatchInterrupts->TargetType == 2 )
    {
      *(_QWORD *)&p_DeferredDispatchInterrupts->MultipleTargetAffinity.Count = 2097153LL;
      memset_0(
        &p_DeferredDispatchInterrupts->MultipleTargetAffinity.8,
        0,
        sizeof(p_DeferredDispatchInterrupts->MultipleTargetAffinity.8));
    }
    p_DeferredDispatchInterrupts->TargetType = 0;
    p_DeferredDispatchInterrupts->SingleTargetIndex = 0xFFFF;
  }
}
