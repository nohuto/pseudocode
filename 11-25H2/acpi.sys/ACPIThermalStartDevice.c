/*
 * XREFs of ACPIThermalStartDevice
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliEvaluateDsm
 *     ACPIDeviceInternalDeviceRequest
 *     AcpiGetDriverProxyEndpoint
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalSetDeviceInterface
 *     ACPIRegisterForDeviceNotifications
 *     ACPIThermalAcquireCoolingInterfaces
 *     ACPIThermalGetSensorDevice
 *     ACPIThermalLoopEx
 *     AMLIFreeDataBuffs
 *     AMLIGetNamedChild
 *     WPP_RECORDER_SF_Lqss
 *     WPP_RECORDER_SF_qqss
 */

__int64 __fastcall ACPIThermalStartDevice(PDEVICE_OBJECT PhysicalDeviceObject, _IRP *a2)
{
  __int64 DeviceExtension; // rdi
  const char *v5; // rbp
  __int64 v6; // rcx
  const char *v7; // rcx
  const char *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r14
  _KEVENT *v11; // r12
  __int64 *v12; // rax
  __int64 *v13; // rcx
  __int64 v14; // rdx
  void *v15; // r8
  PVOID v16; // rbx
  int SensorDevice; // esi
  __int64 v18; // rcx
  const char *v19; // rax
  PVOID *v20; // r15
  PIRP *v21; // r14
  PDEVICE_OBJECT AttachedDeviceReference; // rax
  PIRP Irp; // rax
  _QWORD *Pool2; // rax
  __int64 v25; // rax
  _DEVICE_OBJECT *v26; // rcx
  __int64 v27; // rax
  ULONG v28; // r8d
  __int64 v29; // rcx
  const char *v30; // rax
  int v31; // ebx
  void *v32; // rcx
  PVOID P[2]; // [rsp+50h] [rbp-98h] BYREF
  __int128 v35; // [rsp+60h] [rbp-88h] BYREF
  _OWORD v36[3]; // [rsp+70h] [rbp-78h] BYREF

  DWORD1(v36[0]) = 0;
  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)PhysicalDeviceObject);
  v5 = byte_1400753D8;
  v6 = *(_QWORD *)(DeviceExtension + 200);
  *(_DWORD *)(v6 + 92) = -1;
  *(_DWORD *)(v6 + 96) = 100;
  v7 = byte_1400753D8;
  *(_DWORD *)(DeviceExtension + 192) |= 0x8000000u;
  v8 = byte_1400753D8;
  v9 = *(_QWORD *)(DeviceExtension + 8);
  if ( (v9 & 0x200000000000LL) != 0 )
  {
    v7 = *(const char **)(DeviceExtension + 608);
    if ( (v9 & 0x400000000000LL) != 0 )
    {
      v8 = *(const char **)(DeviceExtension + 616);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x14u,
      (LPGUID)&WPP_d279f2bc80703de7af54b101c3d5140c_Traceguids,
      (char)a2,
      DeviceExtension,
      v7,
      v8);
  }
  v10 = *(_QWORD *)(DeviceExtension + 200);
  v11 = (_KEVENT *)(v10 + 280);
  KeClearEvent((PRKEVENT)(v10 + 280));
  v12 = AMLIGetNamedChild(*(__int64 **)(DeviceExtension + 760), 1347245151);
  P[0] = 0LL;
  *(_QWORD *)(v10 + 112) = v12;
  memset(v36, 0, sizeof(v36));
  v13 = *(__int64 **)(DeviceExtension + 760);
  v35 = THRM_EXTENSIONS_DSM_UUID;
  if ( (int)ACPIAmliEvaluateDsm(v13, (__int64)&v35, 0, 0, v36, P) < 0 )
  {
    *(_DWORD *)(v10 + 128) = 0;
  }
  else
  {
    v16 = P[0];
    if ( *((_WORD *)P[0] + 1) == 3 && *((_DWORD *)P[0] + 6) )
    {
      v14 = **((unsigned __int8 **)P[0] + 4);
      *(_DWORD *)(v10 + 128) = v14;
    }
    AMLIFreeDataBuffs((__int64)v16, v14, v15);
    ExFreePoolWithTag(v16, 'RpcA');
  }
  SensorDevice = ACPIInternalSetDeviceInterface(PhysicalDeviceObject, &GUID_DEVICE_THERMAL_ZONE);
  if ( SensorDevice < 0 )
  {
    v18 = *(_QWORD *)(DeviceExtension + 8);
    v19 = byte_1400753D8;
    if ( (v18 & 0x200000000000LL) != 0 )
    {
      v5 = *(const char **)(DeviceExtension + 608);
      if ( (v18 & 0x400000000000LL) != 0 )
      {
        v19 = *(const char **)(DeviceExtension + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Lqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x15u,
        0x15u,
        (LPGUID)&WPP_d279f2bc80703de7af54b101c3d5140c_Traceguids,
        SensorDevice,
        DeviceExtension,
        v5,
        v19);
    }
    v20 = (PVOID *)(v10 + 200);
    v21 = (PIRP *)(v10 + 192);
    goto LABEL_32;
  }
  AttachedDeviceReference = IoGetAttachedDeviceReference(*(PDEVICE_OBJECT *)(DeviceExtension + 768));
  v20 = (PVOID *)(v10 + 200);
  *(_QWORD *)(v10 + 200) = AttachedDeviceReference;
  Irp = IoAllocateIrp(AttachedDeviceReference->StackSize, 0);
  v21 = (PIRP *)(v10 + 192);
  *v21 = Irp;
  if ( !Irp
    || (ACPIRegisterForDeviceNotifications(
          *(_QWORD *)(DeviceExtension + 768),
          (__int64)ACPIThermalEvent,
          *(_QWORD *)(DeviceExtension + 768)),
        (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'TpcA')) == 0LL) )
  {
    SensorDevice = -1073741670;
LABEL_32:
    if ( *v20 )
    {
      ObfDereferenceObject(*v20);
      *v20 = 0LL;
    }
    if ( *v21 )
    {
      IoFreeIrp(*v21);
      *v21 = 0LL;
    }
    v32 = *(void **)(DeviceExtension + 224);
    if ( v32 )
    {
      ExFreePoolWithTag(v32, 'TpcA');
      *(_QWORD *)(DeviceExtension + 224) = 0LL;
    }
    KeSetEvent(v11, 0, 0);
    goto LABEL_39;
  }
  Pool2[1] = &ACPIThermalGuidList;
  *(_DWORD *)Pool2 = 1;
  AcpiGetDriverProxyEndpoint(Pool2 + 2, (__int64)ACPIThermalQueryWmiRegInfo);
  AcpiGetDriverProxyEndpoint((_QWORD *)(v25 + 24), (__int64)ACPIThermalQueryWmiDataBlock);
  v26 = *(_DEVICE_OBJECT **)(DeviceExtension + 768);
  *(_QWORD *)(DeviceExtension + 224) = v27;
  SensorDevice = IoWMIRegistrationControl(v26, v28);
  if ( SensorDevice < 0 )
  {
    goto LABEL_32;
  }
  SensorDevice = ACPIThermalGetSensorDevice((_QWORD *)DeviceExtension);
  if ( SensorDevice < 0 )
  {
    IoWMIRegistrationControl(*(PDEVICE_OBJECT *)(DeviceExtension + 768), 2u);
    v29 = *(_QWORD *)(DeviceExtension + 8);
    v30 = byte_1400753D8;
    if ( (v29 & 0x200000000000LL) != 0 )
    {
      v5 = *(const char **)(DeviceExtension + 608);
      if ( (v29 & 0x400000000000LL) != 0 )
      {
        v30 = *(const char **)(DeviceExtension + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_Lqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x15u,
        0x16u,
        (LPGUID)&WPP_d279f2bc80703de7af54b101c3d5140c_Traceguids,
        SensorDevice,
        DeviceExtension,
        v5,
        v30);
    }
    goto LABEL_32;
  }
  ACPIThermalAcquireCoolingInterfaces(DeviceExtension);
  *(_DWORD *)(DeviceExtension + 368) = 2;
  v31 = ACPIDeviceInternalDeviceRequest((_QWORD *)DeviceExtension, 1LL, 0LL, 0LL, 0);
  ACPIThermalLoopEx(DeviceExtension, 0x8000000, 0x10000000);
  SensorDevice = 0;
  if ( v31 != 259 )
  {
    SensorDevice = v31;
  }
  if ( SensorDevice < 0 )
  {
    goto LABEL_32;
  }
LABEL_39:
  a2->IoStatus.Status = SensorDevice;
  IofCompleteRequest(a2, 0);
  return (unsigned int)SensorDevice;
}
