/*
 * XREFs of KeFreeXStateContext
 * Callers:
 *     KeRestoreExtendedAndSupervisorState
 *     VfCtxInit
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePool
 *     ExFreePoolWithTag
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall KeFreeXStateContext(__int64 a1)
{
  _SLIST_ENTRY *v1; // r8
  struct _KPRCB *CurrentPrcb; // rdx
  _GENERAL_LOOKASIDE *P; // rcx

  if ( a1 )
  {
    v1 = *(_SLIST_ENTRY **)(a1 + 24);
    if ( v1 )
    {
      if ( (*(_BYTE *)(a1 + 12) & 1) != 0 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        P = CurrentPrcb->PPLookasideList[9].P;
        ++P->TotalFrees;
        if ( LOWORD(P->ListHead.Alignment) < P->Depth
          || (++P->FreeMisses,
              P = CurrentPrcb->PPLookasideList[9].L,
              ++P->TotalFrees,
              LOWORD(P->ListHead.Alignment) < P->Depth) )
        {
          RtlpInterlockedPushEntrySList(&P->ListHead, v1);
        }
        else
        {
          ++P->FreeMisses;
          if ( (void (__stdcall *)(PVOID))P->FreeEx == ExFreePool )
          {
            ExFreePool(v1);
          }
          else
          {
            guard_dispatch_icall_no_overrides((__int64)v1);
          }
        }
      }
      else
      {
        ExFreePoolWithTag(*(PVOID *)(a1 + 24), 'vaSX');
      }
      *(_OWORD *)a1 = 0LL;
      *(_OWORD *)(a1 + 16) = 0LL;
    }
  }
}
