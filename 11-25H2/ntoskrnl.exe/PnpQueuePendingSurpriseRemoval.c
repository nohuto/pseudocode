/*
 * XREFs of PnpQueuePendingSurpriseRemoval
 * Callers:
 *     PiEventRemovalPostSurpriseRemove
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IopAllocateRelationList
 *     IopCheckIfMergeRequired
 *     IopFreeRelationList
 *     IopIsDescendantNode
 *     IopMergeRelationLists
 *     KeDelayExecutionThread
 *     KeLeaveCriticalRegion
 *     PnpAcquireDependencyRelationsLock
 *     PnpReleaseDependencyRelationsLock
 */

void __fastcall PnpQueuePendingSurpriseRemoval(_QWORD *a1, int ***a2, int a3, int a4)
{
  int **v4; // rbp
  struct _KTHREAD *CurrentThread; // rax
  PVOID *Pool2; // rbx
  int **v10; // rdi
  PVOID *v11; // r14
  PVOID **v12; // rax
  PVOID *v13; // rsi
  int **RelationList; // rax
  __int64 v15; // rsi
  int *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r11
  __int64 v20; // r11
  PVOID *v21; // rcx
  PVOID **v22; // rax
  LARGE_INTEGER Interval; // [rsp+58h] [rbp+10h] BYREF

  v4 = *a2;
  CurrentThread = KeGetCurrentThread();
  Pool2 = 0LL;
  *a2 = 0LL;
  v10 = v4;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&IopSurpriseRemoveListLock, 1u);
  PnpAcquireDependencyRelationsLock(1);
  v11 = (PVOID *)IopPendingSurpriseRemovals;
  while ( v11 != &IopPendingSurpriseRemovals )
  {
    v13 = v11;
    v11 = (PVOID *)*v11;
    if ( v13[7] == a1 )
    {
      Pool2 = v13;
      v10 = (int **)v13[8];
      break;
    }
    if ( IopCheckIfMergeRequired(v13[8], v10) )
    {
      if ( v10 == v4 )
      {
        Pool2 = v13;
        RelationList = (int **)IopAllocateRelationList(3);
        v10 = RelationList;
        if ( !RelationList )
        {
          v10 = v4;
          PnpReleaseDependencyRelationsLock();
          goto LABEL_4;
        }
        IopMergeRelationLists(RelationList, (__int64)v4, 0);
      }
      IopMergeRelationLists(v10, (__int64)v13[8], 1);
      IopFreeRelationList(v13[8]);
      if ( Pool2 == v13 )
      {
        Pool2[8] = 0LL;
      }
      else
      {
        v21 = (PVOID *)*v13;
        if ( *((PVOID **)*v13 + 1) != v13 )
        {
          goto LABEL_6;
        }
        v22 = (PVOID **)v13[1];
        if ( *v22 != v13 )
        {
          goto LABEL_6;
        }
        *v22 = v21;
        v21[1] = v22;
        ExFreePoolWithTag(v13, 0);
      }
    }
  }
  PnpReleaseDependencyRelationsLock();
  if ( v4 != v10 )
  {
    IopFreeRelationList(v4);
    goto LABEL_13;
  }
LABEL_4:
  Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'TpnP');
  if ( !Pool2 )
  {
    Interval.QuadPart = -10000LL;
    do
    {
      KeDelayExecutionThread(0, 0, &Interval);
      Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'TpnP');
    }
    while ( !Pool2 );
  }
  v12 = (PVOID **)qword_140F8C858;
  if ( *(PVOID **)qword_140F8C858 != &IopPendingSurpriseRemovals )
  {
LABEL_6:
    __fastfail(3u);
  }
  *Pool2 = &IopPendingSurpriseRemovals;
  Pool2[1] = v12;
  *v12 = Pool2;
  qword_140F8C858 = (__int64)Pool2;
LABEL_13:
  v15 = 0LL;
  while ( 1 )
  {
    v16 = *v10;
    if ( (unsigned int)v15 >= **v10 || !v16 )
    {
      break;
    }
    _mm_lfence();
    v17 = 3 * v15;
    v15 = (unsigned int)(v15 + 1);
    v18 = *(_QWORD *)&v16[2 * v17 + 4];
    if ( v18 )
    {
      v19 = *(_QWORD *)(*(_QWORD *)(v18 + 312) + 40LL);
    }
    else
    {
      v19 = 0LL;
    }
    if ( (*(_BYTE *)(v19 + 648) & 1) != 0 && IopIsDescendantNode(v10, v18) )
    {
      *(_QWORD *)(v20 + 648) &= ~1uLL;
      --*(_DWORD *)(*(_QWORD *)(v20 + 648) + 656LL);
    }
  }
  Pool2[7] = a1;
  *((_DWORD *)Pool2 + 21) = a3;
  *((_BYTE *)Pool2 + 88) = 0;
  Pool2[8] = v10;
  *((_DWORD *)Pool2 + 27) = a4;
  *((_BYTE *)Pool2 + 104) = 0;
  ExReleaseResourceLite(&IopSurpriseRemoveListLock);
  KeLeaveCriticalRegion();
}
