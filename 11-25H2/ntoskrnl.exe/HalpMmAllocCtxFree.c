/*
 * XREFs of HalpMmAllocCtxFree
 * Callers:
 *     Amd64AddProfileSource
 *     Amd64RemoveProfileSource
 *     EmonAddProfileSource
 *     EmonAllocateResources
 *     EmonReleaseProfileResources
 *     EmonRemoveProfileSourceEnhanced
 *     EmonRemoveProfileSourceOriginal
 *     ExtEnvFreeMemory
 *     ExtEnvFreePhysicalMemory
 *     HalDmaAllocateCrashDumpRegistersEx
 *     HalFreeCommonBufferVector
 *     HalpAcpiCacheTable
 *     HalpAcpiDetectPiix4Work
 *     HalpAcpiPopulateTableCacheWork
 *     HalpAllocateCommonBufferVectorInternal
 *     HalpAllocatePmcCounterSetEx
 *     HalpBuddyAllocatorCleanUp
 *     HalpBuddyAllocatorCreateAllocator
 *     HalpBuddyAllocatorDeleteSubtree
 *     HalpBuddyAllocatorFreeLogicalAddress
 *     HalpBuddyAllocatorSplitNode
 *     HalpBuildResumeStructures
 *     HalpDmaAllocateDomain
 *     HalpDmaAllocateEmergencyResources
 *     HalpDmaAllocateLocalContiguousPool
 *     HalpDmaAllocateLocalScatterPool
 *     HalpDmaAllocateMappingResources
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaAllocateNewTranslationBuffer
 *     HalpDmaAllocateReservedMapping
 *     HalpDmaAllocateReservedMappingArray
 *     HalpDmaAllocateTranslationBuffer
 *     HalpDmaDeleteDomain
 *     HalpDmaFreeChildAdapter
 *     HalpDmaFreeMapRegisterFrame
 *     HalpDmaFreeTranslationBuffer
 *     HalpDmaGetReservedRegionsForDeviceResources
 *     HalpDmaInitializeMasterAdapter
 *     HalpFreeNvsBuffers
 *     HalpFreePmcCounterSet
 *     HalpFreeResumeStructures
 *     HalpIommuBlockDevice
 *     HalpIommuCleanupPageTable
 *     HalpIommuCloneDeviceId
 *     HalpIommuCreateDevice
 *     HalpIommuCreateDmarPageTable
 *     HalpIommuCreateIncreaseAliasTrack
 *     HalpIommuDeleteDevice
 *     HalpIommuDereferenceHardwareDomain
 *     HalpIommuFreeDeviceId
 *     HalpIommuFreeDmaDomain
 *     HalpIommuGetHardwareDomain
 *     HalpIommuUnblockDevice
 *     HalpMapCR3Ex
 *     HalpMceInitializeErrorPacket
 *     HalpNumaAddRangeProximity
 *     IommuDisableDevicePasid
 *     IommuDomainAttachDevice
 *     IommuDomainDetachDevice
 *     IommuDomainDetachDeviceEx
 *     IommuEnableDevicePasid
 *     IommuFreeLibraryContext
 *     IommuFreeReservedLogicalAddressRange
 *     IommuGetLibraryContext
 *     IommupCreateDeviceId
 *     IommupFreeSystemContext
 *     IommupGetSystemContext
 *     IommupMapDeviceInternal
 *     IommupPasidDeviceCreate
 *     IommupPasidDeviceDelete
 *     IommupUnmapDeviceInternal
 *     IommuRegisterInterfaceStateChangeCallback
 *     IommuReserveLogicalAddressRange
 *     IommuUnregisterInterfaceStateChangeCallback
 * Callees:
 *     HalpMmAllocCtxBufferCleanup
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     RtlClearBits
 */

void __fastcall HalpMmAllocCtxFree(__int64 a1, __int64 a2)
{
  KIRQL v3; // bp
  __int64 i; // rbx
  ULONG v5; // r8d
  __int64 v6; // rsi
  unsigned int *v7; // rdi
  __int64 v8; // rcx
  __int64 *v9; // rax
  unsigned int v10; // edx
  int *v11; // rcx
  char v12; // r9
  int v13; // r8d
  int *v14; // r10
  bool j; // zf
  int v16; // edx
  bool v17; // zf
  bool v18; // al
  __int64 v19; // rax
  __int64 v20; // rcx

  v3 = KeAcquireSpinLockRaiseToDpc(&qword_140FC3C90);
  if ( (a2 & 0xFFF) == 0 )
  {
    for ( i = HalpNPPoolAllocCtx; (__int64 *)i != &HalpNPPoolAllocCtx; i = *(_QWORD *)i )
    {
      if ( a2 == *(_QWORD *)(i + 16) )
      {
        v5 = *(_DWORD *)(i + 28);
        *(_DWORD *)(i + 28) = 0;
        LODWORD(v6) = 0;
        goto LABEL_3;
      }
    }
  }
  i = *(_QWORD *)(a2 - 16);
  v5 = *(_DWORD *)(a2 - 8);
  v6 = (a2 - 16 - *(_QWORD *)(i + 16)) / 16;
LABEL_3:
  v7 = (unsigned int *)(i + 32);
  RtlClearBits((PRTL_BITMAP)(i + 32), v6, v5);
  *(_DWORD *)(i + 24) = v6;
  v8 = *(_QWORD *)i;
  if ( *(_QWORD *)(*(_QWORD *)i + 8LL) != i || (v9 = *(__int64 **)(i + 8), *v9 != i) )
  {
LABEL_16:
    __fastfail(3u);
  }
  *v9 = v8;
  *(_QWORD *)(v8 + 8) = v9;
  v10 = *v7;
  if ( *v7 )
  {
    if ( v10 > 1 )
    {
      v11 = *(int **)(i + 40);
      v12 = v10 - 1;
      v13 = *v11;
      v14 = &v11[(unsigned __int64)(v10 - 1) >> 5];
      if ( v11 == v14 )
      {
        v17 = (v13 & (0xFFFFFFFF >> (32 - v10))) == 0;
      }
      else
      {
        for ( j = v13 == 0; ; j = v16 == 0 )
        {
          if ( !j )
          {
            goto LABEL_15;
          }
          v16 = *++v11;
          if ( v11 == v14 )
          {
            break;
          }
        }
        v17 = (v16 & (0xFFFFFFFF >> ~v12)) == 0;
      }
      v18 = v17;
LABEL_14:
      if ( v18 )
      {
        goto LABEL_21;
      }
      goto LABEL_15;
    }
    if ( v10 == 1 )
    {
      v18 = !_bittest(*(const signed __int32 **)(i + 40), 0);
      goto LABEL_14;
    }
  }
LABEL_15:
  v19 = HalpNPPoolAllocCtx;
  if ( *(__int64 **)(HalpNPPoolAllocCtx + 8) != &HalpNPPoolAllocCtx )
  {
    goto LABEL_16;
  }
  *(_QWORD *)i = HalpNPPoolAllocCtx;
  *(_QWORD *)(i + 8) = &HalpNPPoolAllocCtx;
  *(_QWORD *)(v19 + 8) = i;
  HalpNPPoolAllocCtx = i;
  i = 0LL;
LABEL_21:
  KeReleaseSpinLock(&qword_140FC3C90, v3);
  if ( i )
  {
    HalpMmAllocCtxBufferCleanup(v20, (_QWORD *)i);
  }
}
