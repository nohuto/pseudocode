/*
 * XREFs of ExAllocateFromPagedLookasideList
 * Callers:
 *     AlpcInitializeHandleTable
 *     AlpcpAllocateBlob
 *     AlpcpAllocateMessage
 *     AlpcpSendMessage
 *     FsRtlAddToTunnelCacheEx
 *     FsRtlAllocateExtraCreateParameterFromLookasideList
 *     FsRtlAllocateExtraCreateParameterList
 *     FsRtlAllocateFileLock
 *     FsRtlInitializeBaseMcbEx
 *     FsRtlTruncateBaseMcb
 *     HashpHashMemory
 *     HashpVerifyPkcs1Signature
 *     IopSymlinkAllocateAndAddECP
 *     PspCreateUserProcessEcp
 *     RtlAddRange
 *     RtlpCopyRangeListEntry
 *     WmipAllocEntry
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     AlpcpAllocateMessageFunction
 *     KeBugCheckEx
 *     memset_0
 *     RtlpInterlockedPopEntrySList
 */

PVOID __stdcall ExAllocateFromPagedLookasideList(PPAGED_LOOKASIDE_LIST Lookaside)
{
  PSLIST_ENTRY v2; // rdi
  ULONG_PTR v3; // rcx
  ULONG_PTR BugCheckParameter4; // rbx
  __int64 Tag; // r8
  SIZE_T Size; // rdx
  __int64 Type; // rcx
  _BYTE *v9; // rsi

  ++Lookaside->L.TotalAllocates;
  v2 = RtlpInterlockedPopEntrySList(&Lookaside->L.ListHead);
  if ( v2 )
  {
    if ( (void (__stdcall *)(PPRIVILEGE_SET))Lookaside->L.FreeEx == CmSiFreeMemory )
    {
      v3 = (ULONG_PTR)(&v2->Next + 1);
      BugCheckParameter4 = Lookaside->L.Size - 8LL;
      if ( byte_140FCFC68 )
      {
        if ( v3 < 0xFFFF800000000000uLL )
        {
          KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v3, 0LL);
        }
        if ( (v3 & 7) != 0 )
        {
          KeBugCheckEx(0x1F1u, 2uLL, 2uLL, v3, 8uLL);
        }
        if ( v3 + BugCheckParameter4 < v3 )
        {
          KeBugCheckEx(0x1F1u, 2uLL, 3uLL, (ULONG_PTR)(&v2->Next + 1), BugCheckParameter4);
        }
        v9 = (_BYTE *)(KasaniShadow + ((unsigned __int64)(&v2[0x80000000000LL].Next + 1) >> 3));
        if ( BugCheckParameter4 >> 3 )
        {
          memset_0(
            (void *)(KasaniShadow + ((unsigned __int64)(&v2[0x80000000000LL].Next + 1) >> 3)),
            0,
            BugCheckParameter4 >> 3);
          v9 += BugCheckParameter4 >> 3;
        }
        if ( (BugCheckParameter4 & 7) != 0 )
        {
          *v9 = BugCheckParameter4 & 7;
        }
      }
    }
    return v2;
  }
  else
  {
    ++Lookaside->L.AllocateMisses;
    Tag = Lookaside->L.Tag;
    Size = Lookaside->L.Size;
    Type = (unsigned int)Lookaside->L.Type;
    if ( (void *(__fastcall *)(__int64, SIZE_T, ULONG))Lookaside->L.AllocateEx == AlpcpAllocateMessageFunction )
    {
      return AlpcpAllocateMessageFunction(Type, Size, Tag);
    }
    else
    {
      return (PVOID)guard_dispatch_icall_no_overrides(Type, Size, Tag);
    }
  }
}
