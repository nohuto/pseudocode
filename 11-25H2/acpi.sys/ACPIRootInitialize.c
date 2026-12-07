/*
 * XREFs of ACPIRootInitialize
 * Callers:
 *     ACPITableLoad
 * Callees:
 *     __security_check_cookie
 *     _ACPIInternalError
 *     ACPIAmliEvaluateOsc
 *     ACPIAmliPreDefinedRootObjectsNotifyPepDiscoverDevice
 *     AcpiDiagTraceS4DsmFailure
 *     ACPIEvaluateDsmEmcaMethodOnRootBus
 *     ACPIEvaluateDsmEnforceS4SupportCheckOnRootBus
 *     ACPIEvaluateOscMethodOnRootBus
 *     ACPIEvaluateOscWheaMethodOnRootBus
 *     ACPIFixedFeatureButtonInitialize
 *     ACPIInitReferenceDeviceExtension
 *     ACPIInternalSetDeviceInterface
 *     ACPIPccLegacyInitialize
 *     ACPIRootDeviceNotifyPepDiscoverDevice
 *     ACPIVerifyUSB4Presence
 *     ACPIWriteOscSupportToRegistry
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     AMLIGetNameSpaceObject
 *     AMLIGetParent
 *     AMLISetNSObjectContext
 *     Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline
 *     Feature_MultiSubNodeHeteroScheduler__private_ReportDeviceUsage
 *     HviGetHypervisorFeatures
 *     IsHypervisorCpcCapable
 *     IsHypervisorLpiCapable
 *     OSCreateHandle
 *     OSOpenHandle
 *     OSReadRegValue
 *     OSWriteRegValue
 *     WPP_RECORDER_SF_
 */

__int64 ACPIRootInitialize()
{
  USHORT v0; // r12
  int v1; // r13d
  int v2; // esi
  int v3; // r15d
  unsigned int v4; // r14d
  __int64 v5; // rbx
  __int64 *v6; // rcx
  __int64 *v7; // rbx
  __int64 *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  bool v13; // al
  bool v14; // bl
  USHORT HighestNodeNumber; // ax
  unsigned __int16 v16; // bx
  USHORT v17; // di
  ULONG NodeActiveProcessorCount; // eax
  unsigned __int16 v19; // cx
  USHORT ActiveGroupCount; // ax
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  unsigned int v26; // edi
  __int64 *v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rcx
  unsigned __int8 v33; // al
  bool v34; // cc
  int v35; // eax
  _QWORD *v36; // rax
  LPGUID MessageGuid; // [rsp+20h] [rbp-60h]
  __int64 v39; // [rsp+28h] [rbp-58h]
  HANDLE Handle; // [rsp+30h] [rbp-50h] BYREF
  int v41; // [rsp+38h] [rbp-48h] BYREF
  int v42[4]; // [rsp+40h] [rbp-40h] BYREF
  int v43[4]; // [rsp+50h] [rbp-30h] BYREF
  __int64 Data; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v45[8]; // [rsp+68h] [rbp-18h] BYREF

  v0 = 0;
  v41 = 0;
  v45[0] = 0;
  Data = 0LL;
  *(_QWORD *)v42 = 0LL;
  v1 = 0;
  Usb4ControlGranted = 0;
  v2 = 0;
  v3 = 0;
  v4 = 0;
  if ( (int)AMLIGetNameSpaceObject("\\_SB", 0LL, v42, 0) < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0x1Eu,
        (LPGUID)&WPP_d753dfe64c333958e9359a92d36ec3d5_Traceguids);
    }
    ACPIInternalError(0x110C5AuLL);
  }
  ACPIInitReferenceDeviceExtension(RootDeviceExtension);
  v5 = *(_QWORD *)v42;
  v6 = *(__int64 **)v42;
  *(_QWORD *)(RootDeviceExtension + 760) = *(_QWORD *)v42;
  AMLISetNSObjectContext(v6, RootDeviceExtension);
  ACPIRootDeviceNotifyPepDiscoverDevice();
  ACPIAmliPreDefinedRootObjectsNotifyPepDiscoverDevice();
  ACPIFixedFeatureButtonInitialize();
  v7 = (__int64 *)AMLIGetParent(v5);
  v8 = AMLIGetNamedChild(v7, 1229867359);
  AMLIDereferenceHandleEx((volatile signed __int32 *)v7);
  if ( v8 )
  {
    AMLIAsyncEvalObject(v8, 0LL, 0, 0LL, 0LL, 0LL);
    AMLIDereferenceHandleEx((volatile signed __int32 *)v8);
  }
  if ( (AcpiOverrideAttributes & 0x4000) == 0 )
  {
    v42[0] = 0;
    if ( !(unsigned int)ACPIEvaluateOscWheaMethodOnRootBus(v10, v9, v11, v12, v42) )
    {
      v2 = 1;
    }
  }
  ACPIPccLegacyInitialize(v10);
  v13 = IsHypervisorLpiCapable();
  *(_OWORD *)v43 = 0LL;
  v14 = v13;
  HviGetHypervisorFeatures();
  if ( (*(_QWORD *)v43 & 0x100000000000LL) != 0 )
  {
    if ( !IsHypervisorCpcCapable() )
    {
      AcpiRootFeaturesSupported &= 0xFFFEEF9F;
    }
    if ( !v14 )
    {
      AcpiRootFeaturesSupported &= ~1u;
    }
    v41 |= 1u;
  }
  HighestNodeNumber = KeQueryHighestNodeNumber();
  v16 = 0;
  v17 = HighestNodeNumber + 1;
  if ( HighestNodeNumber != 0xFFFF )
  {
    do
    {
      NodeActiveProcessorCount = KeQueryNodeActiveProcessorCount(v0);
      v19 = v16 + 1;
      if ( !NodeActiveProcessorCount )
      {
        v19 = v16;
      }
      ++v0;
      v16 = v19;
    }
    while ( v0 < v17 );
    v3 = 0;
  }
  ActiveGroupCount = KeQueryActiveGroupCount();
  if ( v16 > 1u || ActiveGroupCount > 1u )
  {
    Feature_MultiSubNodeHeteroScheduler__private_ReportDeviceUsage();
  }
  LODWORD(Handle) = 4;
  *(_QWORD *)v43 = 0LL;
  v42[0] = 0;
  if ( (int)OSOpenHandle(
              "\\Registry\\Machine\\System\\CurrentControlSet\\Services\\ACPI\\Parameters",
              0LL,
              (HANDLE *)v43) >= 0
    && (int)OSReadRegValue("USB4OSNativeCMPresent", *(void **)v43, v42, (unsigned int *)&Handle) >= 0 )
  {
    if ( v42[0] )
    {
      AcpiRootFeaturesSupported |= 0x40000u;
    }
    else
    {
      AcpiRootFeaturesSupported &= ~0x40000u;
    }
  }
  if ( (AcpiOverrideAttributes & 0x8000000) != 0 )
  {
    AcpiRootFeaturesSupported &= ~0x200000u;
  }
  if ( !(unsigned int)Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline() )
  {
    AcpiRootFeaturesSupported &= ~0x2000000u;
  }
  if ( !(unsigned int)ACPIEvaluateOscMethodOnRootBus(v21, 0, v22) )
  {
    AcpiRootFeaturesGranted = AcpiRootFeaturesSupported;
    v26 = ((unsigned int)AcpiRootFeaturesSupported >> 4) & 1;
    if ( v26 )
    {
      v2 = 1;
    }
    if ( (AcpiRootFeaturesSupported & 0x20) != 0 )
    {
      LOBYTE(v24) = -(AcpiRootFeaturesSupported & 0x40);
      v3 = ((AcpiRootFeaturesSupported & 0x40) != 0) + 1;
    }
    if ( (AcpiRootFeaturesSupported & 0x40000) != 0 )
    {
      if ( (int)ACPIVerifyUSB4Presence(v24, v23, v25) < 0 )
      {
        Usb4ControlGranted = 0;
        Usb4ControlRetained = 0;
      }
      else
      {
        Usb4ControlGranted = 1;
        Usb4ControlRetained = 1;
      }
    }
    v4 = ((unsigned int)AcpiRootFeaturesSupported >> 19) & 1;
    if ( (unsigned int)Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline()
      && (AcpiRootFeaturesSupported & 0x2000000) != 0 )
    {
      v4 |= 2u;
    }
    v1 = v26;
    if ( (AcpiRootFeaturesSupported & 0x200000) != 0 && (AcpiOverrideAttributes & 0x8000000) == 0 )
    {
      AcpiPrmSupportGranted = 1;
    }
  }
  v27 = *(__int64 **)(RootDeviceExtension + 760);
  *(_OWORD *)v43 = SB_OSC_IOV_UUID;
  ACPIAmliEvaluateOsc(v27, (__int64)v43, v25, 1u, &v41);
  Handle = 0LL;
  *(_OWORD *)v43 = SB_OSC_VSM_UUID;
  ACPIAmliEvaluateOsc(*(__int64 **)(RootDeviceExtension + 760), (__int64)v43, v28, 2u, &Handle);
  LODWORD(v39) = (unsigned __int8)AcpiPrmSupportGranted;
  LODWORD(MessageGuid) = v4;
  ACPIWriteOscSupportToRegistry(v2, v1, v3, v29, MessageGuid, v39);
  if ( v2 )
  {
    ACPIEvaluateDsmEmcaMethodOnRootBus(v30, (__int64)&Data);
    Handle = 0LL;
    if ( (int)OSCreateHandle("\\Registry\\Machine\\System\\CurrentControlSet\\Services\\ACPI\\Parameters", 0LL, &Handle) >= 0 )
    {
      OSWriteRegValue("EMcaLoggingSupport", Handle, &Data, 1u);
      OSWriteRegValue("EMcaL1DirectoryBase", Handle, v45, 8u);
      if ( Handle )
      {
        ZwClose(Handle);
      }
    }
  }
  AcpiInterruptCombiningSupported = 0;
  v32 = *((_QWORD *)AcpiInformation + 1);
  v33 = *(_BYTE *)(v32 + 8);
  v34 = v33 <= 6u;
  if ( v33 != 6 )
  {
LABEL_52:
    if ( v34 )
    {
      goto LABEL_54;
    }
    goto LABEL_53;
  }
  if ( *(_BYTE *)(v32 + 131) < 2u )
  {
    v34 = 1;
    goto LABEL_52;
  }
LABEL_53:
  AcpiRootFeaturesSupported |= 0x2000u;
  ACPIEvaluateOscMethodOnRootBus(v32, 1u, v31);
  AcpiInterruptCombiningSupported = (AcpiRootFeaturesSupported & 0x2000) != 0;
LABEL_54:
  if ( *((_BYTE *)AcpiInformation + 133) )
  {
    v35 = ACPIEvaluateDsmEnforceS4SupportCheckOnRootBus();
    if ( v35 < 0 )
    {
      AcpiDiagTraceS4DsmFailure(v35);
    }
    Handle = 0LL;
    if ( (int)OSCreateHandle("\\Registry\\Machine\\System\\CurrentControlSet\\Services\\ACPI\\Parameters", 0LL, &Handle) >= 0 )
    {
      OSWriteRegValue("StrictS4CheckSupport", Handle, &AcpiStrictS4Supported, 1u);
      if ( Handle )
      {
        ZwClose(Handle);
      }
    }
  }
  v36 = (_QWORD *)(RootDeviceExtension + 864);
  *(_QWORD *)(RootDeviceExtension + 872) = RootDeviceExtension + 864;
  *v36 = v36;
  KeInitializeEvent((PRKEVENT)(RootDeviceExtension + 904), SynchronizationEvent, 1u);
  Usb4FeatureControlPushLock = 0LL;
  AcpiUsb4FeatureControlGranted = 0;
  ACPIInternalSetDeviceInterface(*(PDEVICE_OBJECT *)(RootDeviceExtension + 784), &GUID_ACPI_ROOT_DEVICE_UUID);
  return 0LL;
}
