/*
 * XREFs of memset @ 0x140034840
 * Callers:
 *     PciReadDeviceSpace @ 0x140001A30 (PciReadDeviceSpace.c)
 *     PciBusInterface_GetBusData @ 0x140001EC0 (PciBusInterface_GetBusData.c)
 *     ExpressRootPortBuildPmeRequestors @ 0x140005970 (ExpressRootPortBuildPmeRequestors.c)
 *     ExpressRootPortMessageRoutine @ 0x140006AF0 (ExpressRootPortMessageRoutine.c)
 *     PciReadSlotConfig @ 0x1400070D0 (PciReadSlotConfig.c)
 *     PciRpRcecPreProcessAerInterrupt @ 0x1400076A4 (PciRpRcecPreProcessAerInterrupt.c)
 *     PciProgramMsiInterrupt @ 0x1400089F0 (PciProgramMsiInterrupt.c)
 *     PciProcessInterruptMessageData @ 0x140008DF0 (PciProcessInterruptMessageData.c)
 *     PciReadDeviceConfig @ 0x14000B1F0 (PciReadDeviceConfig.c)
 *     PciType0_SetResources @ 0x14000F3F0 (PciType0_SetResources.c)
 *     RtlStringCchPrintfExW @ 0x140010024 (RtlStringCchPrintfExW.c)
 *     PciType1_GetResources @ 0x140012AC0 (PciType1_GetResources.c)
 *     PciType0_GetResources @ 0x140012E30 (PciType0_GetResources.c)
 *     PciGetResourcesForVfs @ 0x140013190 (PciGetResourcesForVfs.c)
 *     PciType1_SetResources @ 0x140013BD0 (PciType1_SetResources.c)
 *     PciGetDeviceExtensionIdentifier @ 0x140014144 (PciGetDeviceExtensionIdentifier.c)
 *     PciIommuBusInterface_GetDeviceId @ 0x140015110 (PciIommuBusInterface_GetDeviceId.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x1400167B4 (ExpressBridgeDisablePcInterrupt.c)
 *     PciWheaCreateErrorRecord @ 0x140016EE0 (PciWheaCreateErrorRecord.c)
 *     PciType1_GetRequirements @ 0x1400172E0 (PciType1_GetRequirements.c)
 *     PciProbeDeviceConfig @ 0x1400178B4 (PciProbeDeviceConfig.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1400194CC (PciEarlyRestoreSkipAllowed.c)
 *     ExpressBridgeEnablePcInterrupt @ 0x140019B00 (ExpressBridgeEnablePcInterrupt.c)
 *     PciGetRequirementsForVfs @ 0x140019BB0 (PciGetRequirementsForVfs.c)
 *     PciGetHPXParameters @ 0x140019DAC (PciGetHPXParameters.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x14001A370 (ExpressRootPortAerInterruptRoutine.c)
 *     PciProbeConfigRegistersRaw @ 0x14001A954 (PciProbeConfigRegistersRaw.c)
 *     PciD3ColdAuxPowerAndTimingDeviceInfoInit @ 0x14001C250 (PciD3ColdAuxPowerAndTimingDeviceInfoInit.c)
 *     RootPmeEventDispatcher @ 0x14001FFE0 (RootPmeEventDispatcher.c)
 *     PciType0_GetRequirements @ 0x1400205C0 (PciType0_GetRequirements.c)
 *     PciCollectAerErrorInfo @ 0x140020818 (PciCollectAerErrorInfo.c)
 *     PciUnconfigureTraditionalMemoryWindows @ 0x140021230 (PciUnconfigureTraditionalMemoryWindows.c)
 *     memcpy_s @ 0x140021844 (memcpy_s.c)
 *     PciEarlyRestoreBus @ 0x14002382C (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x140023A20 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x140023BF8 (PciEarlyRestoreExecuteRestore.c)
 *     PciCfgCaptureConfigSpaceForRecord @ 0x140025B70 (PciCfgCaptureConfigSpaceForRecord.c)
 *     ExpressRootPortReadConfigSpace @ 0x14002A410 (ExpressRootPortReadConfigSpace.c)
 *     RtlStringExHandleFillBehindNullW @ 0x14002BCE8 (RtlStringExHandleFillBehindNullW.c)
 *     RtlStringExHandleOtherFlagsW @ 0x14002BD14 (RtlStringExHandleOtherFlagsW.c)
 *     PciConfigureIdeController @ 0x14002BDD4 (PciConfigureIdeController.c)
 *     PciDeviceResetInterface_DeviceBusSpecificReset @ 0x14002C2A0 (PciDeviceResetInterface_DeviceBusSpecificReset.c)
 *     PciDeviceResetInterface_DeviceReset @ 0x14002C440 (PciDeviceResetInterface_DeviceReset.c)
 *     PciDeviceResetInterface_GetDeviceResetStatus @ 0x14002C520 (PciDeviceResetInterface_GetDeviceResetStatus.c)
 *     ExpressPcProcessWorkQueueItem @ 0x14002D6C0 (ExpressPcProcessWorkQueueItem.c)
 *     PciRcecInterruptRoutine @ 0x140030720 (PciRcecInterruptRoutine.c)
 *     PciType2_GetRequirements @ 0x140032040 (PciType2_GetRequirements.c)
 *     PciType2_GetResources @ 0x1400322E0 (PciType2_GetResources.c)
 *     PciType2_SetResources @ 0x1400325B0 (PciType2_SetResources.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x140033064 (PciVerifierEnsureTreeConsistancy.c)
 *     PciInitWheaErrorPacket @ 0x1400332A8 (PciInitWheaErrorPacket.c)
 *     memset$thunk$772440563353939046 @ 0x140035020 (memset$thunk$772440563353939046.c)
 *     ExpressBridgeConnectMessageInterrupt @ 0x1400505A8 (ExpressBridgeConnectMessageInterrupt.c)
 *     PciCfgInitializeRecordContext @ 0x140050AA0 (PciCfgInitializeRecordContext.c)
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x1400515F0 (PciMemoryArbiter_ReinitializeArbiter.c)
 *     PciIoArbiter_ReinitializeArbiter @ 0x140051DF0 (PciIoArbiter_ReinitializeArbiter.c)
 *     PciBridgeInterface_Constructor @ 0x140052560 (PciBridgeInterface_Constructor.c)
 *     PciBridgeProcessStartResources @ 0x14005306C (PciBridgeProcessStartResources.c)
 *     PciBridgeStart @ 0x140053214 (PciBridgeStart.c)
 *     PciProcessNewBridgedBus @ 0x140053340 (PciProcessNewBridgedBus.c)
 *     BusPowerRegisterPep @ 0x1400556F8 (BusPowerRegisterPep.c)
 *     PciCleanupCtrlDevExt @ 0x140055F04 (PciCleanupCtrlDevExt.c)
 *     PciCreateControlDevice @ 0x140055FC8 (PciCreateControlDevice.c)
 *     PciDeviceStartWorker @ 0x140056570 (PciDeviceStartWorker.c)
 *     PciDevice_DeviceEnumerated @ 0x140056D20 (PciDevice_DeviceEnumerated.c)
 *     PciProcessNewDevice @ 0x140059D08 (PciProcessNewDevice.c)
 *     PciQuerySecureDeviceBootConfiguration @ 0x14005AF30 (PciQuerySecureDeviceBootConfiguration.c)
 *     PciFpbFdoInitializeNode @ 0x14005D6D8 (PciFpbFdoInitializeNode.c)
 *     PciFpbFdopInitializeRootResources @ 0x14005D9AC (PciFpbFdopInitializeRootResources.c)
 *     PciFpbResourceUpdateInterface_Constructor @ 0x14005EE80 (PciFpbResourceUpdateInterface_Constructor.c)
 *     PciBridgeQueryFpgaControlInterface @ 0x14005F1A0 (PciBridgeQueryFpgaControlInterface.c)
 *     WppTraceCallback @ 0x14005FDB0 (WppTraceCallback.c)
 *     PciDeviceResetInterface_QueryBusSpecificResetInfo @ 0x140060720 (PciDeviceResetInterface_QueryBusSpecificResetInfo.c)
 *     PciQueryParentResetInterface @ 0x140060840 (PciQueryParentResetInterface.c)
 *     PciIommuBusInterface_Constructor @ 0x140061190 (PciIommuBusInterface_Constructor.c)
 *     ExpressBridgeConnectInterrupt @ 0x140061824 (ExpressBridgeConnectInterrupt.c)
 *     ExpressPcInitWorkQueue @ 0x140061AC4 (ExpressPcInitWorkQueue.c)
 *     ExpressPcRecoveryResetDevice @ 0x140061B68 (ExpressPcRecoveryResetDevice.c)
 *     PciAssignSlotResources @ 0x140062840 (PciAssignSlotResources.c)
 *     PciDeviceConstructNpemInterface @ 0x140063090 (PciDeviceConstructNpemInterface.c)
 *     PciPtmControlInterface_Constructor @ 0x140063B50 (PciPtmControlInterface_Constructor.c)
 *     PciRcecAddDevice @ 0x14006428C (PciRcecAddDevice.c)
 *     PciRcecQueryHwInformation @ 0x14006488C (PciRcecQueryHwInformation.c)
 *     PciRcecInterface_Constructor @ 0x140064AA0 (PciRcecInterface_Constructor.c)
 *     PciRcecProcessStartResources @ 0x140064C58 (PciRcecProcessStartResources.c)
 *     PciD3ColdAuxPowerAndTimingInterface_Constructor @ 0x140065BE0 (PciD3ColdAuxPowerAndTimingInterface_Constructor.c)
 *     PciVirtualization_Constructor @ 0x140066810 (PciVirtualization_Constructor.c)
 *     SeSddlSecurityDescriptorFromSDDL @ 0x140068E94 (SeSddlSecurityDescriptorFromSDDL.c)
 *     SepSddlAddAceToAcl @ 0x140068F74 (SepSddlAddAceToAcl.c)
 *     SepSddlGetAclForString @ 0x140069160 (SepSddlGetAclForString.c)
 *     SepSddlSecurityDescriptorFromSDDLString @ 0x140069710 (SepSddlSecurityDescriptorFromSDDLString.c)
 *     CmRegUtilUcValueGetFullBuffer @ 0x14006A178 (CmRegUtilUcValueGetFullBuffer.c)
 *     CmRegUtilUcValueSetUcString @ 0x14006A2F4 (CmRegUtilUcValueSetUcString.c)
 *     ArbQueryConflict @ 0x14006A890 (ArbQueryConflict.c)
 *     SleepstudyHelperInitializeOnce @ 0x14006AEB0 (SleepstudyHelperInitializeOnce.c)
 *     VmProxyGetDeviceLocationString @ 0x14006B980 (VmProxyGetDeviceLocationString.c)
 *     PciScanBus @ 0x14006CB98 (PciScanBus.c)
 *     PciScanBusCompletion @ 0x14006D9A4 (PciScanBusCompletion.c)
 *     ArbRetestAllocation @ 0x14006E090 (ArbRetestAllocation.c)
 *     ArbpBuildAllocationStack @ 0x14006E408 (ArbpBuildAllocationStack.c)
 *     ArbBootAllocation @ 0x14006E580 (ArbBootAllocation.c)
 *     PciUpdateSavedDeviceConfiguration @ 0x140071E14 (PciUpdateSavedDeviceConfiguration.c)
 *     PciGetMessageDevicePolicy @ 0x140071EF4 (PciGetMessageDevicePolicy.c)
 *     PciProcessInitialConfig @ 0x14007226C (PciProcessInitialConfig.c)
 *     PciBuildRequirementsList @ 0x14007252C (PciBuildRequirementsList.c)
 *     PciDeviceOnDebugPath @ 0x1400737D8 (PciDeviceOnDebugPath.c)
 *     PciQuerySupportedResetTypes @ 0x140074A48 (PciQuerySupportedResetTypes.c)
 *     PciDevice_DeviceUsageNotification @ 0x140074B30 (PciDevice_DeviceUsageNotification.c)
 *     PciProcessStartResources @ 0x140075EC0 (PciProcessStartResources.c)
 *     PciProcessInterruptDescriptor @ 0x1400761D8 (PciProcessInterruptDescriptor.c)
 *     ExpressProcessNewRootPortBridge @ 0x140079C54 (ExpressProcessNewRootPortBridge.c)
 *     PciBridgeComputeRequirements @ 0x14007A324 (PciBridgeComputeRequirements.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x14007D138 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciEvaluateDsdForPropertyEx @ 0x14007D380 (PciEvaluateDsdForPropertyEx.c)
 *     PciD3ColdSupportInterface_Constructor @ 0x14007DFE0 (PciD3ColdSupportInterface_Constructor.c)
 *     PciGetMessageRangeElements @ 0x1400814CC (PciGetMessageRangeElements.c)
 *     PciFpbPdoInitializeNode @ 0x140081B4C (PciFpbPdoInitializeNode.c)
 *     PciPreScanSubtree @ 0x140085788 (PciPreScanSubtree.c)
 *     PciQueryRootBusInterface @ 0x140086224 (PciQueryRootBusInterface.c)
 *     PciAddDevice @ 0x140086CB0 (PciAddDevice.c)
 * Callees:
 *     <none>
 */

void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  __int64 v4; // rdx
  __m128 v5; // xmm0
  char *v6; // r8
  __m128 *v7; // rdx
  _OWORD *v8; // r9
  size_t v9; // r8
  __m128 *v10; // r9
  size_t v11; // r8
  _DWORD *v12; // r9
  size_t v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * (unsigned __int8)Val;
  v5 = _mm_movelh_ps((__m128)(unsigned __int64)v4, (__m128)(unsigned __int64)v4);
  if ( Size >= 0x40 )
  {
    if ( (_isa_info & 2) != 0 && Size >= 0x320 )
      return (void *)_memset_repmovs();
    *(__m128 *)a1 = v5;
    v6 = (char *)a1 + Size;
    a1 = (void *)(((unsigned __int64)a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    Size = v6 - (_BYTE *)a1;
    if ( Size >= 0x40 )
    {
      v7 = (__m128 *)((char *)a1 + Size - 16);
      v8 = (_OWORD *)(((unsigned __int64)a1 + Size - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = Size >> 6;
      do
      {
        *(__m128 *)a1 = v5;
        *((__m128 *)a1 + 1) = v5;
        a1 = (char *)a1 + 64;
        --v9;
        *((__m128 *)a1 - 2) = v5;
        *((__m128 *)a1 - 1) = v5;
      }
      while ( v9 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_9:
    v10 = (__m128 *)((char *)a1 + Size - 16);
    *(__m128 *)a1 = v5;
    v11 = (Size & 0x20) >> 1;
    *v10 = v5;
    *(__m128 *)((char *)a1 + v11) = v5;
    *(__m128 *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( Size >= 0x10 )
    goto LABEL_9;
  if ( Size < 4 )
  {
    if ( Size )
    {
      *(_BYTE *)a1 = v4;
      if ( Size != 1 )
        *(_WORD *)((char *)a1 + Size - 2) = v4;
    }
  }
  else
  {
    v12 = (char *)a1 + Size - 4;
    *(_DWORD *)a1 = v4;
    v13 = (Size & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}
