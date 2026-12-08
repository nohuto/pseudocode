/*
 * XREFs of PsBoostThreadIoEx
 * Callers:
 *     CcAcquireByteRangeForWrite
 *     CcApplyLowIoPriorityToThread
 *     CcBoostLowPriorityWorkerThread
 *     ExAcquireResourceExclusiveLite
 *     ExDeleteResourceLite
 *     ExEnterPriorityRegionAndAcquireResourceExclusive
 *     ExpAcquireResourceSharedLite
 *     ExpBoostIoAfterAcquire
 *     ExpSetResourceOwnerPointerEx
 *     ExReinitializeResourceLite
 *     ExReleaseResourceAndLeavePriorityRegion
 *     FsRtlpDoBoost
 *     FsRtlpModifyThreadPriorities
 *     FsRtlpWaitForIoAtEof
 *     IoBoostThreadIo
 *     KiAbCpuBoostOwners
 *     KiAbIoBoostOwners
 *     KiAbSetMinimumThreadPriority
 *     KiAbThreadRemoveBoostsSlow
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KiAbQueueAutoBoostDpc
 *     KiAbThreadInsertList
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     RtlCaptureStackBackTrace
 */

void __fastcall PsBoostThreadIoEx(__int64 a1, char a2, char a3, __int64 a4)
{
  signed __int32 v4; // ebx
  KIRQL v5; // r15
  char v7; // bp
  _QWORD *v10; // r13
  volatile signed __int64 *v11; // rsi
  unsigned __int8 CurrentIrql; // bl
  _KDPC *CurrentPrcb; // rsi
  PVOID Pool2; // rax
  _QWORD *v15; // rcx
  __int64 **v16; // rsi
  __int64 *v17; // rcx
  __int64 **v18; // rsi
  __int64 *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  _QWORD *v22; // rcx
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = 0;
  v5 = 0;
  v7 = a3;
  v10 = 0LL;
  if ( PspAlwaysTrackIoBoosting )
  {
    v7 = 1;
  }
  else if ( !a3 )
  {
    v11 = (volatile signed __int64 *)(a1 + 1552);
    goto LABEL_4;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'sooB');
  v10 = Pool2;
  if ( Pool2 )
  {
    RtlCaptureStackBackTrace(1u, 0xAu, (PVOID *)Pool2 + 2, 0LL);
    v10[12] = KeGetCurrentThread();
    v10[13] = a4;
  }
  v11 = (volatile signed __int64 *)(a1 + 1552);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1552));
LABEL_4:
  if ( a2 )
  {
    if ( *(_DWORD *)(a1 + 1504) )
    {
      v4 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 1504));
      if ( !v7 )
      {
        goto LABEL_7;
      }
      if ( *(_DWORD *)(a1 + 1504) )
      {
        if ( v10 )
        {
          v15 = *(_QWORD **)(a1 + 1544);
          if ( *v15 != a1 + 1536 )
          {
            goto LABEL_39;
          }
          *v10 = a1 + 1536;
          v10[1] = v15;
          *v15 = v10;
          *(_QWORD *)(a1 + 1544) = v10;
        }
      }
      else
      {
        if ( v10 )
        {
          ExFreePoolWithTag(v10, 'sooB');
        }
        v16 = (__int64 **)(a1 + 1520);
        while ( 1 )
        {
          v17 = *v16;
          if ( *v16 == (__int64 *)v16 )
          {
            break;
          }
          v21 = *v17;
          if ( (__int64 **)v17[1] != v16 || *(__int64 **)(v21 + 8) != v17 )
          {
            goto LABEL_39;
          }
          *v16 = (__int64 *)v21;
          *(_QWORD *)(v21 + 8) = v16;
          ExFreePoolWithTag(v17, 'sooB');
        }
        v18 = (__int64 **)(a1 + 1536);
        while ( 1 )
        {
          v19 = *v18;
          if ( *v18 == (__int64 *)v18 )
          {
            break;
          }
          v20 = *v19;
          if ( (__int64 **)v19[1] != v18 || *(__int64 **)(v20 + 8) != v19 )
          {
            goto LABEL_39;
          }
          *v18 = (__int64 *)v20;
          *(_QWORD *)(v20 + 8) = v18;
          ExFreePoolWithTag(v19, 'sooB');
        }
      }
      v11 = (volatile signed __int64 *)(a1 + 1552);
    }
    goto LABEL_26;
  }
  v4 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 1504));
  if ( !v7 )
  {
    goto LABEL_18;
  }
  if ( !v10 )
  {
LABEL_26:
    if ( !v7 )
    {
      goto LABEL_32;
    }
    goto LABEL_27;
  }
  v22 = *(_QWORD **)(a1 + 1528);
  if ( *v22 != a1 + 1520 )
  {
LABEL_39:
    __fastfail(3u);
  }
  *v10 = a1 + 1520;
  v10[1] = v22;
  *v22 = v10;
  *(_QWORD *)(a1 + 1528) = v10;
LABEL_27:
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64(v11, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented(v11, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
  }
  __writecr8(v5);
LABEL_32:
  if ( !a2 )
  {
LABEL_18:
    if ( v4 != 1 )
    {
      return;
    }
    goto LABEL_8;
  }
LABEL_7:
  if ( v4 )
  {
    return;
  }
LABEL_8:
  if ( !a2 && *(_BYTE *)(a1 + 792) )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    CurrentPrcb = (_KDPC *)KeGetCurrentPrcb();
    if ( (unsigned int)KiAbThreadInsertList((struct _KTHREAD *)a1, &CurrentPrcb[581].DpcData, (_QWORD *)(a1 + 808)) )
    {
      KiAbQueueAutoBoostDpc(CurrentPrcb);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
}
