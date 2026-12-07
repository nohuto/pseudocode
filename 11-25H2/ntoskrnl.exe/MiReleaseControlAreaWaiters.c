/*
 * XREFs of MiReleaseControlAreaWaiters
 * Callers:
 *     MiBuildReservationCluster
 *     MiCheckControlArea
 *     MiComputeDataFlushRange
 *     MiCreateImageOrDataSection
 *     MiCreateNewSection
 *     MiDecrementLargeSubsections
 *     MiDeleteCachedSubsection
 *     MiEntireSubsectionIsPurged
 *     MiFlushComplete
 *     MiIncrementLargeSubsections
 *     MiLocateSharedPageViews
 *     MiPrepareToFlushSubsection
 *     MiPurgeBadFileOnlyPages
 *     MiReferenceControlArea
 *     MiReferenceExistingControlArea
 *     MiReleasePageFileSectionInfo
 *     MiReservePageFileSpace
 *     MiSegmentDelete
 *     MiTrimSharedPage
 *     MiUnlockFlushMdl
 *     MiWriteComplete
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeInsertQueueDpc
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiTryUnwaitThread
 */

_UNKNOWN **__fastcall MiReleaseControlAreaWaiters(_QWORD *a1)
{
  _UNKNOWN **result; // rax
  _QWORD *v2; // rbp
  volatile signed __int32 *v3; // rbx
  unsigned __int8 CurrentIrql; // r15
  struct _KPRCB *CurrentPrcb; // r14
  unsigned int v6; // edi
  volatile signed __int32 *v7; // rdi
  volatile signed __int32 *v8; // rdx
  __int64 v9; // rax
  volatile signed __int32 **v10; // rcx
  char v11; // cl
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF

  result = &retaddr;
  if ( a1 )
  {
    while ( 1 )
    {
      v2 = (_QWORD *)*a1;
      v3 = (volatile signed __int32 *)(a1 + 2);
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v6 = 0;
      if ( _interlockedbittestandset(v3, 7u) )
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
        while ( (*v3 & 0x80u) != 0 || _interlockedbittestandset(v3, 7u) );
      }
      if ( !*((_DWORD *)v3 + 1) )
      {
        break;
      }
LABEL_14:
      _InterlockedAnd(v3, 0xFFFFFF7F);
      result = (_UNKNOWN **)KiExitDispatcher(CurrentPrcb, CurrentIrql);
      a1 = v2;
      if ( !v2 )
      {
        return result;
      }
    }
    v7 = (volatile signed __int32 *)*((_QWORD *)v3 + 1);
    *((_DWORD *)v3 + 1) = 1;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v7 == v3 + 2 )
        {
          goto LABEL_14;
        }
        v8 = *(volatile signed __int32 **)v7;
        v9 = (__int64)v7;
        v7 = v8;
        v10 = *(volatile signed __int32 ***)(v9 + 8);
        if ( *((_QWORD *)v8 + 1) != v9 || *v10 != (volatile signed __int32 *)v9 )
        {
          __fastfail(3u);
        }
        *v10 = v8;
        *((_QWORD *)v8 + 1) = v10;
        v11 = *(_BYTE *)(v9 + 16);
        if ( v11 != 1 )
        {
          break;
        }
        if ( (unsigned __int8)KiTryUnwaitThread((__int64)CurrentPrcb, v9, *(unsigned __int16 *)(v9 + 18), 0LL) )
        {
LABEL_13:
          if ( (*((_DWORD *)v3 + 1))-- == 1 )
          {
            goto LABEL_14;
          }
        }
      }
      if ( v11 == 2 )
      {
        *(_BYTE *)(v9 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v9 + 24), (__int64 *)v9);
        goto LABEL_13;
      }
      if ( v11 == 4 )
      {
        *(_BYTE *)(v9 + 17) = 5;
        *((_DWORD *)v3 + 1) = 0;
        KeInsertQueueDpc(*(PRKDPC *)(v9 + 24), (PVOID)v3, (PVOID)v9);
      }
      else
      {
        KiTryUnwaitThread((__int64)CurrentPrcb, v9, 256LL, 0LL);
      }
    }
  }
  return result;
}
