/*
 * XREFs of MmGetPhysicalAddress
 * Callers:
 *     BgpFwLibraryEnable
 *     BgpFwLibraryInitialize
 *     EtwpBuildMdlForTraceBuffer
 *     EtwpFreeTraceBuffer
 *     EtwTraceContAllocationEvent
 *     ExtEnvAllocatePhysicalMemory
 *     HalAllocateCommonBufferExV2
 *     HalpAcpiAccessSecureAddress
 *     HalpAllocateCommonBufferDmaThin
 *     HalpAllocateDomainCommonBufferInternal
 *     HalpCheckLowMemoryPreSleep
 *     HalpCommitCR3Worker
 *     HalpDmaAllocateContiguousMemory
 *     HalpDmaAllocateMapRegisterFrame
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaControllerInitializeController
 *     HalpDmaCvmMakeContiguousVirtualBufferPrivate
 *     HalpDmaCvmMakeContiguousVirtualBufferShared
 *     HalpDmaFreeMapRegisterFrame
 *     HalpHvStartVirtualProcessor
 *     HalpInterruptBuildGlobalStartupStub
 *     HalpInterruptBuildStartupStub
 *     HalpIommuGetDmarptRootAddress
 *     HalpIommuInitializeDmarPageTable
 *     HalpIommuMapLogical
 *     HalpIommuMapLogicalRange
 *     HalpMapCR3Ex
 *     HalpMmBuildTiledMemoryMap
 *     HalpMmUpdateTiledMemoryMapTargetStub
 *     HsaAllocatePasidTables
 *     HsaInitializeIommu
 *     HsaUpdateDeviceTableEntry
 *     HvlFlushRangeListTb
 *     HvlInitializeProcessor
 *     HvlpAcquireHypercallPage
 *     HvlpPhase0Enlightenments
 *     HvlpSetupCachedHypercallPages
 *     HvlpSetupPageListIteration
 *     HvlpSetupSchedulerAssist
 *     HvlpSlowFlushAddressSpaceTb
 *     HvlpSlowFlushListTbEx
 *     HvlpSlowSendSyntheticClusterIpiEx
 *     HvlpStartSecurePageListIteration
 *     HvlpTryConfigureInterface
 *     HvlRetargetDeviceInterrupt
 *     HvlSetQpcBias
 *     HvlSetupLiveDumpBuffer
 *     HvlSetupPhysicalFaultNotificationQueue
 *     IoFreeDumpRange
 *     IommupHvInitializeLibrary
 *     IopLiveDumpDiscardVirtualAddressRange
 *     IopRemovePageDumpRange
 *     IopWriteTriageDumpToFirmware
 *     IoSetDumpRange
 *     IvtBuildScalableModeContextEntry
 *     IvtBuildScalableModePasidDirectoryEntry
 *     IvtInitializeIommu
 *     IvtLegacyBuildScalableModeContextEntry
 *     IvtUpdateScalableModePasidTablesForPasid
 *     MiDbgCopyMemory
 *     MmStoreLogDecompressionFailure
 *     PnprCopyReservedMapping
 *     PnprRecopyAddress
 *     PopBuildMemoryImageHeader
 *     PopGetNextTable
 *     PopHiberReadChecksums
 *     PopRequestRead
 *     PopRequestWrite
 *     PopWriteHiberPages
 *     PoSetHiberRange
 *     RtlMarkHiberPhase
 *     SmEtwLogStoreCorruption
 *     SmPrepareForFatalHeapCorruption
 *     SmRecordDecompressionFailureDumpPayload
 *     SmStoreInitializeAndMapLz4DictionaryPrefixMdl
 *     sub_140BFA610
 *     sub_140C223A4
 *     ViAllocateMapRegisterFile
 *     VslBindNtIum
 *     VslFinalizeLiveDumpInSk
 *     VslFinishStartSecureProcessor
 *     VslpAddLiveDumpBufferChunk
 *     VslpIumPhase0Initialize
 *     VslStartSecureProcessor
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiQueuePinDriverAddressLog
 *     MiVaToPfnEx
 */

PHYSICAL_ADDRESS __stdcall MmGetPhysicalAddress(PVOID BaseAddress)
{
  PHYSICAL_ADDRESS v1; // rsi
  PHYSICAL_ADDRESS v3; // rbx
  __int64 v4; // r11
  int v5; // r14d
  __int64 v6; // r10
  unsigned __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rdi
  int v14; // r14d
  int v15; // eax
  _KPROCESS *v17; // r9
  unsigned __int64 v18; // r8
  __int64 v19; // rdx
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // rdx
  __int64 v22; // rdx
  volatile signed __int64 *v23; // r8
  signed __int64 v24; // rax
  unsigned __int64 v25; // rdi
  signed __int64 v26; // rtt
  __int64 v27; // [rsp+18h] [rbp-60h]
  unsigned __int64 v28; // [rsp+20h] [rbp-58h]
  unsigned __int64 v29; // [rsp+28h] [rbp-50h]
  unsigned __int64 v30; // [rsp+30h] [rbp-48h]
  _QWORD v31[5]; // [rsp+38h] [rbp-40h]

  v1.QuadPart = 0LL;
  v3.QuadPart = 0LL;
  v28 = (((unsigned __int64)BaseAddress >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v29 = ((v28 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v30 = ((v29 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v31[1] = v28;
  v4 = 4LL;
  v31[0] = ((v30 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v5 = 4;
  v31[4] = v31[0];
  v6 = 4LL;
  v31[2] = v29;
  v31[3] = v30;
  while ( 1 )
  {
    v7 = v31[v6--];
    --v5;
    v8 = *(_QWORD *)v7;
    if ( v7 < 0xFFFFF6FB7DBED000uLL || v7 > 0xFFFFF6FB7DBED7F8uLL )
    {
      goto LABEL_6;
    }
    v9 = *(_QWORD *)v7;
    if ( (v8 & 1) == 0 )
    {
      break;
    }
    if ( ((v8 & 0x42) == 0 || (v8 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        KernelWaitTime = Process[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v22 = *(_QWORD *)(KernelWaitTime + 8 * ((v7 >> 3) & 0x1FF));
          if ( (v22 & 0x20) != 0 )
          {
            LOBYTE(v9) = v8 | 0x20;
          }
          LOBYTE(v8) = v9 | 0x42;
          if ( (v22 & 0x42) == 0 )
          {
            LOBYTE(v8) = v9;
          }
        }
      }
    }
LABEL_6:
    if ( (v8 & 1) == 0 )
    {
      goto LABEL_7;
    }
    if ( (v8 & 0x80u) != 0LL )
    {
      if ( !v5 )
      {
        goto LABEL_7;
      }
      v25 = MiVaToPfnEx((unsigned __int64)BaseAddress);
      MI_READ_PTE_LOCK_FREE(*(&v28 + v5));
      goto LABEL_41;
    }
    if ( v6 == 1 )
    {
      goto LABEL_7;
    }
  }
  do
  {
LABEL_7:
    v10 = *(&v27 + v4--);
    v11 = *(_QWORD *)v10;
    if ( v10 >= 0xFFFFF6FB7DBED000uLL && v10 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      v12 = *(_QWORD *)v10;
      if ( (v11 & 1) == 0 )
      {
        goto LABEL_17;
      }
      if ( ((v11 & 0x42) == 0 || (v11 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
      {
        v17 = KeGetCurrentThread()->ApcState.Process;
        if ( v17->AddressPolicy != 1 )
        {
          v18 = v17[2].KernelWaitTime;
          if ( v18 )
          {
            v19 = *(_QWORD *)(v18 + 8 * ((v10 >> 3) & 0x1FF));
            if ( (v19 & 0x20) != 0 )
            {
              LOBYTE(v12) = v11 | 0x20;
            }
            LOBYTE(v11) = v12 | 0x42;
            if ( (v19 & 0x42) == 0 )
            {
              LOBYTE(v11) = v12;
            }
          }
        }
      }
    }
    if ( (v11 & 1) == 0 )
    {
      goto LABEL_17;
    }
  }
  while ( v4 != 1 );
  v13 = *(_QWORD *)v28;
  if ( (unsigned __int64)BaseAddress < 0xFFFF800000000000uLL )
  {
    v14 = 0;
  }
  else
  {
    v14 = byte_140E38B28[(((unsigned __int64)BaseAddress >> 39) & 0x1FF) - 256];
    if ( v14 == 11 )
    {
      MiQueuePinDriverAddressLog((__int64)BaseAddress, *(_QWORD *)v28, 0);
    }
  }
  if ( (v13 & 1) == 0 )
  {
LABEL_17:
    v15 = 0;
    goto LABEL_18;
  }
  if ( v14 == 4 )
  {
    v23 = (volatile signed __int64 *)v28;
    v24 = *(_QWORD *)v28;
    if ( (*(_QWORD *)v28 & 0x200LL) == 0 )
    {
      do
      {
        if ( (MiFlags & 0x2000000) != 0 )
        {
          _mm_lfence();
        }
        v26 = v24;
        v24 = _InterlockedCompareExchange64(v23, v24 | 0x220, v24);
      }
      while ( v26 != v24 && (v24 & 0x200) == 0 );
    }
    v13 = *(_QWORD *)v28;
  }
  v25 = (v13 >> 12) & 0xFFFFFFFFFFLL;
LABEL_41:
  v15 = 1;
  v3.QuadPart = __PAIR64__(v25 >> 20, ((_DWORD)v25 << 12) + ((unsigned __int16)BaseAddress & 0xFFFu));
LABEL_18:
  if ( v15 )
  {
    return v3;
  }
  return v1;
}
