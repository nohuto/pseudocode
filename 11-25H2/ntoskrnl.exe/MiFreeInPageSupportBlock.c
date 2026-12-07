/*
 * XREFs of MiFreeInPageSupportBlock
 * Callers:
 *     MiAllocateInPageSupport
 *     MiFaultGetFileExtents
 *     MiFinishHardFault
 *     MiFreeRotateVadEvent
 *     MiGetReadyInPageBlock
 *     MiHandleTransitionFault
 *     MiPfAllocateMdls
 *     MiPfPutPagesInTransition
 *     MiPrivateFixup
 *     MiReleaseVadEventBlocks
 *     MiResolveMappedFileFault
 *     MiResolvePageFileFault
 *     MiResolveTransitionFault
 *     MiWaitForCollidedFaultComplete
 *     MmPrefetchPagesEx
 * Callees:
 *     ExFreePoolWithTag
 *     KeAbPostRelease
 *     MiInsertInPageBlock
 */

void __fastcall MiFreeInPageSupportBlock(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *v2; // rcx
  _SLIST_ENTRY *Next; // rcx
  volatile signed __int64 *v4; // rcx
  signed __int64 v5; // rdi
  bool v6; // cc
  signed __int64 v7; // rdi

  v2 = (_SLIST_ENTRY *)*((_QWORD *)&ListEntry[13].Next + 1);
  if ( v2 == ListEntry && *((struct _KTHREAD **)&ListEntry[9].Next + 1) == KeGetCurrentThread() )
  {
    KeAbPostRelease((ULONG_PTR)v2);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&ListEntry[11], 0xFFFFFFFF) == 1 )
  {
    Next = ListEntry[16].Next;
    if ( Next && Next != &ListEntry[17] )
    {
      ExFreePoolWithTag(Next, 0);
    }
    v4 = (volatile signed __int64 *)*((_QWORD *)&ListEntry[13].Next + 1);
    if ( v4 )
    {
      if ( v4 != (volatile signed __int64 *)ListEntry )
      {
        v5 = _InterlockedExchangeAdd64(v4, 0xFFFFFFFFFFFFFFFFuLL);
        v6 = v5 <= 1;
        v7 = v5 - 1;
        if ( v6 )
        {
          if ( v7 )
          {
            __fastfail(0xEu);
          }
          ExFreePoolWithTag((PVOID)v4, 0);
        }
      }
    }
    if ( !(unsigned int)MiInsertInPageBlock(ListEntry) )
    {
      ExFreePoolWithTag(ListEntry, 0);
    }
  }
}
