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
 *     AcpiEvaluateOscVsmMethodOnRootBus
 *     ACPIEvaluateOscWheaMethodOnRootBus
 *     ACPIFixedFeatureButtonInitialize
 *     ACPIInitReferenceDeviceExtension
 *     ACPIInternalSetDeviceInterface
 *     ACPIOverrideUsb4Control
 *     ACPIPccInterruptInitialize
 *     ACPIPccLegacyInitialize
 *     ACPIRootDeviceNotifyPepDiscoverDevice
 *     ACPIVerifyUSB4Presence
 *     ACPIWriteEmcaSupportToRegistry
 *     ACPIWriteOscSupportToRegistry
 *     ACPIWriteStrictS4SupportToRegistry
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 *     AMLIGetNamedChild
 *     AMLIGetNameSpaceObject
 *     AMLIGetParent
 *     AMLISetNSObjectContext
 *     Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline
 *     HviGetHypervisorFeatures
 *     IsHypervisorCpcCapable
 *     IsHypervisorLpiCapable
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_D
 */

__int64 ACPIRootInitialize()
{
  unsigned int v0; // esi
  int v1; // r14d
  int v2; // r12d
  unsigned int v3; // edi
  __int64 v4; // rbx
  __int64 *v5; // rcx
  int v6; // ecx
  __int64 *v7; // rbx
  __int64 *v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  bool v13; // al
  bool v14; // bl
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  unsigned __int8 v29; // al
  bool v30; // cc
  int v31; // eax
  _QWORD *v32; // rax
  LPGUID MessageGuid; // [rsp+20h] [rbp-58h]
  char v35[8]; // [rsp+28h] [rbp-50h]
  _DWORD v36[4]; // [rsp+30h] [rbp-48h] BYREF
  int v37[4]; // [rsp+40h] [rbp-38h] BYREF
  __int64 Data; // [rsp+50h] [rbp-28h] BYREF
  char v39; // [rsp+58h] [rbp-20h]

  v39 = 0;
  Data = 0LL;
  v36[0] = 0;
  *(_QWORD *)v37 = 0LL;
  gUsb4ControlGranted = 0;
  if ( (int)AMLIGetNameSpaceObject("\\_SB", 0LL, v37, 0) < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0x1Eu,
        (LPGUID)&WPP_5bc6e79a123531d7c9d801a540817179_Traceguids);
    }
    ACPIInternalError(0x110C55uLL);
  }
  v0 = 0;
  v1 = 0;
  v2 = 0;
  v3 = 0;
  ACPIInitReferenceDeviceExtension(RootDeviceExtension);
  v4 = *(_QWORD *)v37;
  v5 = *(__int64 **)v37;
  *(_QWORD *)(RootDeviceExtension + 760) = *(_QWORD *)v37;
  AMLISetNSObjectContext(v5, RootDeviceExtension);
  ACPIRootDeviceNotifyPepDiscoverDevice();
  ACPIAmliPreDefinedRootObjectsNotifyPepDiscoverDevice();
  ACPIFixedFeatureButtonInitialize();
  v6 = ACPIPccInterruptInitialize();
  if ( v6 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x15u,
      0x1Fu,
      (LPGUID)&WPP_5bc6e79a123531d7c9d801a540817179_Traceguids,
      v6);
  }
  v7 = (__int64 *)AMLIGetParent(v4);
  v8 = AMLIGetNamedChild(v7, 1229867359);
  AMLIDereferenceHandleEx((volatile signed __int32 *)v7);
  if ( v8 )
  {
    AMLIAsyncEvalObject(v8, 0LL, 0, 0LL, 0LL, 0LL);
    AMLIDereferenceHandleEx((volatile signed __int32 *)v8);
  }
  if ( (AcpiOverrideAttributes & 0x4000) == 0 )
  {
    v37[0] = 0;
    if ( !(unsigned int)ACPIEvaluateOscWheaMethodOnRootBus(v10, v9, v11, v12, v37) )
    {
      v1 = 1;
    }
  }
  ACPIPccLegacyInitialize(v10);
  v13 = IsHypervisorLpiCapable();
  *(_OWORD *)v37 = 0LL;
  v14 = v13;
  HviGetHypervisorFeatures();
  if ( (*(_QWORD *)v37 & 0x100000000000LL) != 0 )
  {
    if ( !IsHypervisorCpcCapable() )
    {
      AcpiRootFeaturesSupported &= 0xFFFEEF9F;
    }
    if ( !v14 )
    {
      AcpiRootFeaturesSupported &= ~1u;
    }
    v36[0] |= 1u;
  }
  ACPIOverrideUsb4Control(v15);
  if ( _bittest(&AcpiOverrideAttributes, 0x1Bu) )
  {
    AcpiRootFeaturesSupported &= ~0x200000u;
  }
  if ( !(unsigned int)Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline() )
  {
    AcpiRootFeaturesSupported &= ~0x2000000u;
  }
  if ( !(unsigned int)ACPIEvaluateOscMethodOnRootBus(v16, 0, v17) )
  {
    v0 = ((unsigned int)AcpiRootFeaturesSupported >> 4) & 1;
    AcpiRootFeaturesGranted = AcpiRootFeaturesSupported;
    if ( v0 )
    {
      v1 = 1;
    }
    v20 = (unsigned int)AcpiRootFeaturesSupported >> 5;
    if ( (AcpiRootFeaturesSupported & 0x20) != 0 )
    {
      v20 = (unsigned int)AcpiRootFeaturesSupported >> 6;
      LOBYTE(v20) = -((AcpiRootFeaturesSupported & 0x40) != 0);
      v2 = ((AcpiRootFeaturesSupported & 0x40) != 0) + 1;
    }
    if ( (AcpiRootFeaturesSupported & 0x40000) != 0 )
    {
      if ( (int)ACPIVerifyUSB4Presence(v20, v18, v19) < 0 )
      {
        gUsb4ControlGranted = 0;
        Usb4ControlRetained = 0;
      }
      else
      {
        gUsb4ControlGranted = 1;
        Usb4ControlRetained = 1;
      }
    }
    v3 = ((unsigned int)AcpiRootFeaturesSupported >> 19) & 1;
    if ( (unsigned int)Feature_BatteryChargeLimitV2Support__private_IsEnabledDeviceUsageNoInline()
      && (AcpiRootFeaturesSupported & 0x2000000) != 0 )
    {
      v3 |= 2u;
    }
    if ( (AcpiRootFeaturesSupported & 0x200000) != 0 && !_bittest(&AcpiOverrideAttributes, 0x1Bu) )
    {
      AcpiPrmSupportGranted = 1;
    }
  }
  v21 = *(__int64 **)(RootDeviceExtension + 760);
  *(_OWORD *)v37 = SB_OSC_IOV_UUID;
  ACPIAmliEvaluateOsc(v21, (__int64)v37, v19, 1u, v36);
  AcpiEvaluateOscVsmMethodOnRootBus(v23, v22, v24);
  *(_DWORD *)v35 = (unsigned __int8)AcpiPrmSupportGranted;
  LODWORD(MessageGuid) = v3;
  ACPIWriteOscSupportToRegistry(v1, v0, v2, v25, MessageGuid, *(_QWORD *)v35);
  if ( v1 )
  {
    ACPIEvaluateDsmEmcaMethodOnRootBus(v26, (__int64)&Data);
    ACPIWriteEmcaSupportToRegistry((char *)&Data);
  }
  AcpiInterruptCombiningSupported = 0;
  v28 = *((_QWORD *)AcpiInformation + 1);
  v29 = *(_BYTE *)(v28 + 8);
  v30 = v29 <= 6u;
  if ( v29 != 6 )
  {
LABEL_40:
    if ( v30 )
    {
      goto LABEL_42;
    }
    goto LABEL_41;
  }
  if ( *(_BYTE *)(v28 + 131) < 2u )
  {
    v30 = 1;
    goto LABEL_40;
  }
LABEL_41:
  AcpiRootFeaturesSupported |= 0x2000u;
  ACPIEvaluateOscMethodOnRootBus(v28, 1u, v27);
  AcpiInterruptCombiningSupported = (AcpiRootFeaturesSupported & 0x2000) != 0;
LABEL_42:
  if ( *((_BYTE *)AcpiInformation + 133) )
  {
    v31 = ACPIEvaluateDsmEnforceS4SupportCheckOnRootBus();
    if ( v31 < 0 )
    {
      AcpiDiagTraceS4DsmFailure(v31);
    }
    ACPIWriteStrictS4SupportToRegistry();
  }
  v32 = (_QWORD *)(RootDeviceExtension + 864);
  *(_QWORD *)(RootDeviceExtension + 872) = RootDeviceExtension + 864;
  *v32 = v32;
  KeInitializeEvent((PRKEVENT)(RootDeviceExtension + 904), SynchronizationEvent, 1u);
  Usb4FeatureControlPushLock = 0LL;
  AcpiUsb4FeatureControlGranted = 0;
  ACPIInternalSetDeviceInterface(*(PDEVICE_OBJECT *)(RootDeviceExtension + 784), &GUID_ACPI_ROOT_DEVICE_UUID);
  return 0LL;
}
