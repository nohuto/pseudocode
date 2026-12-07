/*
 * XREFs of MiLockWorkingSetSharedAtDpc
 * Callers:
 *     MiAdjustSecureDriverStateForIatCapture
 *     MiAllocateKernelStackPages
 *     MiClearMappingAndDereferenceIoSpace
 *     MiClearNonPagedPtes
 *     MiDecommitLockNewPageTable
 *     MiDeleteShadowStackPtes
 *     MiDeleteSystemPageTables
 *     MiJumpStackTarget
 *     MiLockPoolCommitWs
 *     MiLockProbePacketWorkingSet
 *     MiMakeZeroedPageTablesEx
 *     MiMapMdlCommon
 *     MiMapMdlWithLargePages
 *     MiMapWithLargePages
 *     MiReleaseLargePdeMappings
 *     MiUnlockWorkingSetExclusive
 *     MiUnmapLegacyAwePage
 *     MiUnmapMdlCommon
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiWalkPageTablesRecursively
 *     MiZeroAndFlushGoodCitizen
 *     MmAddRangeToCrashDump
 *     MmMapDriverTablePage
 *     MmRemoveSystemCacheFromDump
 * Callees:
 *     ExAcquireSpinLockSharedAtDpcLevel
 */

char __fastcall MiLockWorkingSetSharedAtDpc(__int64 a1)
{
  struct _KPRCB *CurrentPrcb; // rax
  _QWORD *v2; // rax
  unsigned int v3; // ebx
  _DWORD *MmInternal; // rcx

  LOBYTE(CurrentPrcb) = *(_DWORD *)(a1 + 184) & 0xF;
  if ( (unsigned __int8)CurrentPrcb <= 5u )
  {
    v2 = &unk_140E389C0;
    if ( (*(_DWORD *)(a1 + 184) & 0xF) != 1 )
    {
      v2 = (_QWORD *)(a1 + 192);
    }
    v3 = (KeGetPcr()->Prcb.Number >> 1) & 3;
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(*v2 + ((unsigned __int64)v3 << 6)));
    CurrentPrcb = KeGetCurrentPrcb();
    MmInternal = CurrentPrcb->MmInternal;
    if ( MmInternal )
    {
      MmInternal[81] = v3;
    }
  }
  return (char)CurrentPrcb;
}
