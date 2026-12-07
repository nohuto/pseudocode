/*
 * XREFs of KeAllocateXStateContext
 * Callers:
 *     KiSaveExtendedAndSupervisorState
 *     VfCtxInit
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     memset_0
 *     RtlpInterlockedPopEntrySList
 */

__int64 __fastcall KeAllocateXStateContext(__int64 a1, __int64 a2, unsigned int a3)
{
  int v3; // esi
  struct _KPRCB *CurrentPrcb; // rbp
  _GENERAL_LOOKASIDE *P; // rdi
  _DWORD *Pool2; // rcx
  _GENERAL_LOOKASIDE *L; // rdi
  __int64 Size; // rdx
  __int64 Tag; // r8
  __int64 Type; // rcx
  unsigned __int64 v12; // rcx

  v3 = 576;
  *(_BYTE *)(a1 + 12) = 0;
  if ( a3 >= 0x240 )
  {
    v3 = a3;
  }
  if ( v3 == SharedUserData.XState.Size )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    P = CurrentPrcb->PPLookasideList[9].P;
    ++P->TotalAllocates;
    Pool2 = RtlpInterlockedPopEntrySList(&P->ListHead);
    if ( Pool2 )
    {
      goto LABEL_7;
    }
    ++P->AllocateMisses;
    L = CurrentPrcb->PPLookasideList[9].L;
    ++L->TotalAllocates;
    Pool2 = RtlpInterlockedPopEntrySList(&L->ListHead);
    if ( Pool2
      || (Size = L->Size,
          Tag = L->Tag,
          Type = (unsigned int)L->Type,
          ++L->AllocateMisses,
          (Pool2 = (_DWORD *)guard_dispatch_icall_no_overrides(Type, Size, Tag)) != 0LL) )
    {
LABEL_7:
      *Pool2 = CurrentPrcb->Number;
    }
    *(_BYTE *)(a1 + 12) |= 1u;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, (unsigned int)(v3 + 63), 'vaSX');
  }
  *(_QWORD *)(a1 + 24) = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  *(_DWORD *)(a1 + 8) = v3;
  v12 = ((unsigned __int64)Pool2 + 63) & 0xFFFFFFFFFFFFFFC0uLL;
  *(_QWORD *)(a1 + 16) = v12;
  memset_0((void *)(v12 + 512), 0, 0x40uLL);
  return 0LL;
}
