/*
 * XREFs of ExFreeToNPagedLookasideList
 * Callers:
 *     AlpcpDestroyPort
 *     CcDeallocateVacbLevel
 *     CcDeleteMbcb
 *     CcExtendVacbArray
 *     CcFreeUnusedVacbLevels
 *     CcSetDirtyInMask
 *     FsRtlAddBaseMcbEntryEx
 *     FsRtlAddEntry
 *     FsRtlFastUnlockSingle
 *     FsRtlFastUnlockSingleExclusive
 *     FsRtlFreeExtraCreateParameter
 *     FsRtlFreeExtraCreateParameterList
 *     FsRtlpCleanupEcps
 *     FsRtlpOplockAckTimeoutWorker
 *     FsRtlPrivateCancelFileLockIrp
 *     FsRtlPrivateCheckWaitingLocks
 *     FsRtlPrivateFastUnlockAll
 *     FsRtlPrivateInsertLock
 *     FsRtlPrivateInsertSharedLock
 *     FsRtlPrivateLock
 *     FsRtlpSyncWithAckTimeout
 *     FsRtlUninitializeBaseMcb
 *     FsRtlUninitializeFileLock
 *     FsRtlUninitializeLargeMcb
 *     IopDeleteFileObjectExtension
 *     IoSetOplockKeyContext
 *     IoSetOplockPrivateFoExt
 *     IovCallDriver
 *     IovpSessionDataDereference
 *     MiFreeMdlTracker
 *     ObWaitForMultipleObjects
 *     PopAllocateIrp
 *     PopCreateDynamicIrpWorker
 *     PopFreeIrp
 *     PopIrpWorker
 *     sub_14050B700
 *     VfAllocateAdapterChannel
 *     VfAllocateAdapterChannelEx
 *     VfAvlFreeNodeNoLock
 *     VfBuildScatterGatherList
 *     VfCancelAdapterChannel
 *     VfFastIoCheckState
 *     VfFreeAdapterChannel
 *     VfFreeAdapterObject
 *     VfFreeMapRegisters
 *     VfGetScatterGatherList
 *     VfIoCompletionCheckState
 *     VfPutScatterGatherList
 *     ViAdapterCallback
 *     ViDeadlockFree
 *     ViDeadlockPopulateLookasideCache
 *     ViFlushZeroMapRegisterBaseWcbs
 *     ViFreeContextTable
 *     ViPacketNotificationCallback
 *     ViWdIrpBeforeCompletionRoutine
 *     WmipDeregisterRegEntry
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 *     memset_0
 *     RtlpInterlockedPushEntrySList
 */

void __stdcall ExFreeToNPagedLookasideList(PNPAGED_LOOKASIDE_LIST Lookaside, PVOID Entry)
{
  void (__stdcall *FreeEx)(PVOID); // rdx
  __int64 Size; // r8
  unsigned __int64 v6; // rcx
  ULONG_PTR BugCheckParameter4; // r8
  size_t v8; // r8

  ++Lookaside->L.TotalFrees;
  FreeEx = (void (__stdcall *)(PVOID))Lookaside->L.FreeEx;
  if ( LOWORD(Lookaside->L.ListHead.Alignment) >= Lookaside->L.Depth )
  {
    ++Lookaside->L.FreeMisses;
    if ( FreeEx == ExFreePool )
    {
      ExFreePoolWithTag(Entry, 0);
    }
    else
    {
      guard_dispatch_icall_no_overrides((__int64)Entry);
    }
  }
  else
  {
    if ( (char *)FreeEx == (char *)CmSiFreeMemory )
    {
      Size = Lookaside->L.Size;
      v6 = (unsigned __int64)Entry + 8;
      BugCheckParameter4 = Size - 8;
      if ( byte_140FCFC68 )
      {
        if ( v6 < 0xFFFF800000000000uLL )
        {
          KeBugCheckEx(0x1F1u, 2uLL, 1uLL, (ULONG_PTR)Entry + 8, 0LL);
        }
        if ( (v6 & 7) != 0 )
        {
          KeBugCheckEx(0x1F1u, 2uLL, 2uLL, (ULONG_PTR)Entry + 8, 8uLL);
        }
        if ( v6 + BugCheckParameter4 < v6 )
        {
          KeBugCheckEx(0x1F1u, 2uLL, 3uLL, (ULONG_PTR)Entry + 8, BugCheckParameter4);
        }
        v8 = (BugCheckParameter4 - (((_BYTE)BugCheckParameter4 - 1) & 7) + 7) >> 3;
        if ( v8 )
        {
          LOBYTE(FreeEx) = -116;
          memset_0((void *)(KasaniShadow + (((unsigned __int64)Entry + 0x800000000008LL) >> 3)), (int)FreeEx, v8);
        }
      }
    }
    RtlpInterlockedPushEntrySList(&Lookaside->L.ListHead, (PSLIST_ENTRY)Entry);
  }
}
