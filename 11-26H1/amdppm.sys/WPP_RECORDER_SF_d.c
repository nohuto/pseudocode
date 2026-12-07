/*
 * XREFs of WPP_RECORDER_SF_d
 * Callers:
 *     AcpiEval_CSD
 *     AcpiEval_CST
 *     AcpiEval_PPC
 *     AcpiEval_PSS
 *     AcpiEval_TPC
 *     AcpiEval_TSS
 *     AcpiEval_XPSS
 *     AcpiNotifyCallback
 *     AcpiParseCpcResourcePriorities
 *     CollectAcpiBiosInfo
 *     CpcInitRegisterAddresses
 *     Display_CPC
 *     Display_CSD
 *     Display_CST
 *     Display_LPI
 *     Display_PSS
 *     Display_TSS
 *     Display_xSD
 *     DisplayCpcResourcePriorityRegisterDescriptor
 *     DisplayKernelPerfStates
 *     DriverEntry
 *     EvtDevicePrepareHardware
 *     EvtDriverDeviceAdd
 *     GetNtProcessorNumber
 *     HwDebugCreateRegisterGroup
 *     HwDebugInitializeProcessorSupport
 *     HwDebugInitializeRegistryDebugParameter
 *     HwDebugInitializeRegistryDebugRegister
 *     HwDebugInitializeRegistryDebugRegisters
 *     HwDebugSetKeyNotification
 *     InitAcpi2CStates
 *     InitAcpi3ThrottleStates
 *     InitAcpiCpc
 *     InitAcpiIdleDomain
 *     InitAcpiLegacyPcc
 *     InitAcpiLpiStates
 *     InitAcpiPerfDomain
 *     InitAcpiPerfStates
 *     InitAcpiThrottleDomain
 *     InitAcpiThrottleStates
 *     InitPep
 *     InitPepIdleStates
 *     InitPepPerfStates
 *     PepGetParkingPageInfo
 *     PepNotifyFeedbackRead
 *     PepNotifyPerfConstraints
 *     PepNotifyPerfSet
 *     PepNotifyQueryCapabilities
 *     PepNotifyQueryFeedbackCounters
 *     PepNotifyQueryPerfCapabilities
 *     PepNotifyQueryProcessorIdleStatesV2
 *     PepNotifyQuerySocIdentifier
 *     PepNotifyQueryWpsCapabilities
 *     PepNotifyReportCStates
 *     PepParkMask
 *     PepParkPreference
 *     PepPerfCheckComplete
 *     PepPerfStateControlHandler
 *     PepQueryPerfDomainInfo
 *     PepQueryUpdateWpsTable
 *     PepQueryWpsTable
 *     PepUpdatePerformanceConstraint
 *     ProcLibDeviceCreate
 *     ProcLibDeviceStart
 *     ProcLibGlobalInit
 *     ProcLibOnD0StateChangeWorker
 *     QueryPepCapabilites
 *     RegisterHvCStates
 *     RegisterHvFeedbackCountersCallback
 *     RegisterHvIdleStates
 *     RegisterHvLpiStates
 *     RegisterKernelCoordinatedLpiStates
 *     RegisterKernelCoordinatedStates
 *     RegisterKernelIdleStates
 *     RegisterKernelPepPerf
 *     RegisterKernelPerfStatesCallback
 *     RegisterKernelPlatformStates
 *     RegisterPepDevice
 *     RegisterSubspace
 *     RegisterWmi
 *     UpdateKernelCoordinatedStates
 *     UpdateKernelIdleDomains
 *     UpdateKernelPlatformStates
 *     Validate_PCT_PTC
 *     ValidateCoordinatedState
 *     ValidateMsrGenAddr
 *     ValidatePlatformIdleState
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS WPP_RECORDER_SF_d(PVOID AutoLogContext, UCHAR a2, ULONG a3, USHORT a4, LPGUID MessageGuid, ...)
{
  unsigned __int64 v7; // rbx
  ULONG v10; // eax
  va_list va; // [rsp+78h] [rbp+30h] BYREF

  va_start(va, MessageGuid);
  v7 = (unsigned __int64)(unsigned int)a3 >> 16;
  v10 = WPP_GLOBAL_Control[v7].Flags[((unsigned int)(a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v10, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= a2 )
  {
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v7].Logger,
      43LL,
      MessageGuid,
      a4,
      va,
      4LL,
      0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, va, 4LL, 0LL);
}
