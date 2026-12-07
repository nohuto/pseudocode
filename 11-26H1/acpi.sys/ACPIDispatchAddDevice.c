/*
 * XREFs of ACPIDispatchAddDevice
 * Callers:
 *     <none>
 * Callees:
 *     ACPICreateRootSymbolicLink
 *     ACPIGetPortRangeInterfaces
 *     AcpiSetupNativeMethodInterface
 *     memset
 *     RtlStringCchCopyA
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_L
 *     WPP_RECORDER_SF_Lqss
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_sL
 */

__int64 __fastcall ACPIDispatchAddDevice(PDRIVER_OBJECT DriverObject, _DEVICE_OBJECT *a2)
{
  _QWORD *v2; // rbx
  char *Pool2; // r14
  unsigned int v6; // edi
  _DEVICE_OBJECT *v7; // rbp
  char *v8; // rax
  char *v9; // r15
  NTSTATUS v10; // eax
  __int64 v11; // rdx
  _QWORD *v12; // rax
  const char *v13; // rax
  const char *v14; // rcx
  KIRQL v16; // al
  KIRQL v17; // al
  __int64 v18; // rax
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-48h]
  PDEVICE_OBJECT SourceDevice; // [rsp+90h] [rbp+18h] BYREF

  LOBYTE(v2) = 0;
  SourceDevice = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xEuLL, 'SpcA');
  if ( !Pool2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_L(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        6u,
        0xBu,
        (LPGUID)&WPP_49a3cf2aed283f952c963990affd9223_Traceguids,
        14);
    }
    v6 = -1073741670;
LABEL_24:
    if ( SourceDevice )
    {
      IoDeleteDevice(SourceDevice);
    }
LABEL_26:
    v13 = (const char *)&unk_1400D205B;
    v14 = (const char *)&unk_1400D205B;
    goto LABEL_27;
  }
  v7 = 0LL;
  RtlStringCchCopyA(Pool2, 0xEuLL, "ACPI\\PNP0C08");
  v8 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xBuLL, 'SpcA');
  v9 = v8;
  if ( !v8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_L(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        6u,
        0xCu,
        (LPGUID)&WPP_49a3cf2aed283f952c963990affd9223_Traceguids,
        11);
    }
LABEL_19:
    v6 = -1073741670;
LABEL_20:
    ExFreePoolWithTag(Pool2, 0);
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 0);
    }
    if ( v7 )
    {
      IoDetachDevice(v7);
    }
    goto LABEL_24;
  }
  RtlStringCchCopyA(v8, 0xBuLL, "0x5F534750");
  v10 = IoCreateDevice(DriverObject, 0, 0LL, FILE_DEVICE_ACPI, FILE_DEVICE_SECURE_OPEN, 0, &SourceDevice);
  v6 = v10;
  if ( v10 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(DeviceObject) = v10;
      WPP_RECORDER_SF_sL(
        WPP_GLOBAL_Control->AutoLogContext,
        v11,
        6u,
        0xDu,
        (LPGUID)&WPP_49a3cf2aed283f952c963990affd9223_Traceguids,
        Pool2,
        DeviceObject);
    }
    SourceDevice = 0LL;
    goto LABEL_20;
  }
  v7 = IoAttachDeviceToDeviceStack(SourceDevice, a2);
  if ( !v7 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        6u,
        0xEu,
        (LPGUID)&WPP_49a3cf2aed283f952c963990affd9223_Traceguids,
        SourceDevice,
        a2);
    }
    v6 = -1073741810;
    goto LABEL_20;
  }
  v12 = ExAllocateFromNPagedLookasideList(&DeviceExtensionLookAsideList);
  v2 = v12;
  if ( !v12 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0xFu,
        (LPGUID)&WPP_49a3cf2aed283f952c963990affd9223_Traceguids);
    }
    goto LABEL_19;
  }
  memset(v12, 0, 0x3F8uLL);
  *((_DWORD *)v2 + 183) = 1;
  _InterlockedIncrement((volatile signed __int32 *)v2 + 182);
  v16 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  SourceDevice->DeviceExtension = v2;
  v2[96] = SourceDevice;
  v2[97] = v7;
  v2[76] = Pool2;
  v2[3] = &AcpiFdoIrpDispatch;
  v2[98] = a2;
  *((_DWORD *)v2 + 4) = 1599293264;
  *((_DWORD *)v2 + 128) = 1;
  *((_DWORD *)v2 + 129) = 1;
  *((_DWORD *)v2 + 130) = 1;
  *((_DWORD *)v2 + 131) = 1;
  *((_DWORD *)v2 + 137) = 1;
  v2[77] = v9;
  *((_DWORD *)v2 + 127) = 0;
  *((_DWORD *)v2 + 132) = 4;
  *(_QWORD *)((char *)v2 + 532) = 4LL;
  *((_DWORD *)v2 + 135) = 0;
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v16);
  _InterlockedOr64(v2 + 1, 0x1E00000200010uLL);
  v2[101] = v2 + 100;
  v2[100] = v2 + 100;
  v2[103] = v2 + 102;
  v2[102] = v2 + 102;
  v2[105] = v2 + 104;
  v2[104] = v2 + 104;
  v2[107] = v2 + 106;
  v2[106] = v2 + 106;
  v2[74] = v2 + 73;
  v2[73] = v2 + 73;
  *((_DWORD *)v2 + 176) = -1;
  v2[90] = v2 + 89;
  v2[89] = v2 + 89;
  *v2 = &gAcpiTriageInfo;
  ::DriverObject = DriverObject;
  v17 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  RootDeviceExtension = (ULONG_PTR)v2;
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v17);
  ACPIGetPortRangeInterfaces(a2);
  if ( IoWMIRegistrationControl(SourceDevice, 1u) < 0
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      1u,
      0xAu,
      (LPGUID)&WPP_3ad0379a4aff33c3a6e5470e3717ea43_Traceguids);
  }
  AcpiSetupNativeMethodInterface();
  SourceDevice->Flags &= ~0x80u;
  ACPICreateRootSymbolicLink(a2);
  IoRegisterPlugPlayNotification(
    EventCategoryDeviceInterfaceChange,
    1u,
    &GUID_PRM_DEVICE,
    ::DriverObject,
    AcpiPrmNotifyInterfaceChange,
    0LL,
    &NotificationEntry);
  v18 = v2[1];
  if ( (v18 & 0x200000000000LL) == 0 )
  {
    goto LABEL_26;
  }
  v14 = (const char *)v2[76];
  if ( (v18 & 0x400000000000LL) != 0 )
  {
    v13 = (const char *)v2[77];
  }
  else
  {
    v13 = (const char *)&unk_1400D205B;
  }
LABEL_27:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x10u,
      (GUID *)&WPP_49a3cf2aed283f952c963990affd9223_Traceguids,
      v6,
      (char)v2,
      v14,
      v13);
  }
  return v6;
}
