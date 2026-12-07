/*
 * XREFs of ExAllocateFromNPagedLookasideList
 * Callers:
 *     AlpcpInitializePort
 *     CcAllocateVacbLevels
 *     CcExtendVacbArray
 *     CcSetDirtyInMask
 *     FsRtlAllocateExtraCreateParameterFromLookasideList
 *     FsRtlFastUnlockSingle
 *     FsRtlFastUnlockSingleShared
 *     FsRtlInitializeBaseMcbEx
 *     FsRtlInitializeLargeMcb
 *     FsRtlpOplockTryPrepForAckTimeout
 *     FsRtlPrivateInitializeFileLock
 *     FsRtlPrivateInsertLock
 *     FsRtlPrivateInsertSharedLock
 *     FsRtlPrivateLock
 *     FsRtlSplitLocks
 *     FsRtlTruncateBaseMcb
 *     IoSetOplockKeyContext
 *     IoSetOplockPrivateFoExt
 *     IovpSessionDataCreate
 *     LZNT1DecompressChunkNewThread
 *     MiAddMdlTracker
 *     ObWaitForMultipleObjects
 *     PopAllocateIrp
 *     PopCreateDynamicIrpWorker
 *     sub_14050B700
 *     VfAllocateAdapterChannel
 *     VfAllocateAdapterChannelEx
 *     VfAvlReserveNode
 *     VfBuildScatterGatherList
 *     VfGetScatterGatherList
 *     VfIrpAllocateCallDriverData
 *     VfPacketCreateAndLock
 *     ViAllocateContextTable
 *     ViDeadlockAllocate
 *     ViDeadlockPopulateLookasideCache
 *     ViIoCallbackSnapState
 *     ViWdBeforeCallDriver
 *     WmipAllocRegEntry
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeBugCheckEx
 *     memset_0
 *     RtlpInterlockedPopEntrySList
 */

PVOID __stdcall ExAllocateFromNPagedLookasideList(PNPAGED_LOOKASIDE_LIST Lookaside)
{
  PSLIST_ENTRY v2; // rdi
  ULONG_PTR v3; // rcx
  ULONG_PTR BugCheckParameter4; // rbx
  _BYTE *v6; // rsi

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
        v6 = (_BYTE *)(KasaniShadow + ((unsigned __int64)(&v2[0x80000000000LL].Next + 1) >> 3));
        if ( BugCheckParameter4 >> 3 )
        {
          memset_0(
            (void *)(KasaniShadow + ((unsigned __int64)(&v2[0x80000000000LL].Next + 1) >> 3)),
            0,
            BugCheckParameter4 >> 3);
          v6 += BugCheckParameter4 >> 3;
        }
        if ( (BugCheckParameter4 & 7) != 0 )
        {
          *v6 = BugCheckParameter4 & 7;
        }
      }
    }
    return v2;
  }
  else
  {
    ++Lookaside->L.AllocateMisses;
    return (PVOID)guard_dispatch_icall_no_overrides(
                    (unsigned int)Lookaside->L.Type,
                    Lookaside->L.Size,
                    Lookaside->L.Tag);
  }
}
