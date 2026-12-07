/*
 * XREFs of ACPIThermalStartDevice
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliEvaluateDsm
 *     ACPIDeviceInternalDeviceRequest
 *     AcpiGetDriverProxyWrappedEndpoint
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

__int64 __fastcall ACPIThermalStartDevice(PDEVICE_OBJECT PhysicalDeviceObject, PIRP Irp)
{
  __int64 DeviceExtension; // rax
  const char *v5; // r14
  __int64 v6; // rbx
  __int64 v7; // rcx
  const char *v8; // rcx
  __int64 v9; // rdx
  const char *v10; // rax
  __int64 v11; // rsi
  __int64 *v12; // rcx
  PVOID v13; // rdi
  int SensorDevice; // edi
  __int64 v15; // rcx
  const char *v16; // rax
  USHORT v17; // r9
  PDEVICE_OBJECT AttachedDeviceReference; // rax
  PIRP v19; // rax
  _QWORD *Pool2; // rax
  __int64 v21; // rax
  _DEVICE_OBJECT *v22; // rcx
  __int64 v23; // rax
  ULONG v24; // r8d
  __int64 v25; // rcx
  int v26; // eax
  void *v27; // rcx
  _IRP *v28; // rcx
  void *v29; // rcx
  PVOID P[2]; // [rsp+50h] [rbp-39h] BYREF
  __int128 v32; // [rsp+60h] [rbp-29h] BYREF
  __int128 v33; // [rsp+70h] [rbp-19h] BYREF
  _OWORD v34[2]; // [rsp+80h] [rbp-9h] BYREF

  memset(v34, 0, 28);
  v33 = 0LL;
  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)PhysicalDeviceObject);
  v5 = byte_140073290;
  v6 = DeviceExtension;
  v7 = *(_QWORD *)(DeviceExtension + 200);
  *(_DWORD *)(v7 + 96) = 100;
  *(_DWORD *)(v7 + 92) = -1;
  v8 = byte_140073290;
  *(_DWORD *)(DeviceExtension + 192) |= 0x8000000u;
  v9 = *(_QWORD *)(DeviceExtension + 8);
  if ( (v9 & 0x200000000000LL) != 0 )
  {
    v10 = *(const char **)(DeviceExtension + 608);
    if ( (v9 & 0x400000000000LL) != 0 )
    {
      v8 = *(const char **)(v6 + 616);
    }
  }
  else
  {
    v10 = byte_140073290;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x14u,
      (GUID *)&WPP_d279f2bc80703de7af54b101c3d5140c_Traceguids,
      (char)Irp,
      v6,
      v10,
      v8);
  }
  v11 = *(_QWORD *)(v6 + 200);
  KeClearEvent((PRKEVENT)(v11 + 280));
  *(_QWORD *)(v11 + 112) = AMLIGetNamedChild(*(__int64 **)(v6 + 760), 1347245151);
  P[0] = 0LL;
  v33 = 0LL;
  memset(v34, 0, sizeof(v34));
  v12 = *(__int64 **)(v6 + 760);
  v32 = THRM_EXTENSIONS_DSM_UUID;
  if ( (int)ACPIAmliEvaluateDsm(v12, (__int64)&v32, 0, 0, &v33, P) < 0 )
  {
    *(_DWORD *)(v11 + 128) = 0;
  }
  else
  {
    v13 = P[0];
    if ( *((_WORD *)P[0] + 1) == 3 && *((_DWORD *)P[0] + 6) )
    {
      *(_DWORD *)(v11 + 128) = **((unsigned __int8 **)P[0] + 4);
    }
    AMLIFreeDataBuffs((__int64)v13);
    ExFreePoolWithTag(v13, 'RpcA');
  }
  SensorDevice = ACPIInternalSetDeviceInterface(PhysicalDeviceObject, &GUID_DEVICE_THERMAL_ZONE);
  if ( SensorDevice < 0 )
  {
    v15 = *(_QWORD *)(v6 + 8);
    if ( (v15 & 0x200000000000LL) != 0 )
    {
      v16 = *(const char **)(v6 + 608);
      if ( (v15 & 0x400000000000LL) != 0 )
      {
        v5 = *(const char **)(v6 + 616);
      }
    }
    else
    {
      v16 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_35;
    }
    v17 = 21;
    goto LABEL_20;
  }
  AttachedDeviceReference = IoGetAttachedDeviceReference(*(PDEVICE_OBJECT *)(v6 + 768));
  *(_QWORD *)(v11 + 200) = AttachedDeviceReference;
  v19 = IoAllocateIrp(AttachedDeviceReference->StackSize, 0);
  *(_QWORD *)(v11 + 192) = v19;
  if ( !v19
    || (ACPIRegisterForDeviceNotifications(*(_QWORD *)(v6 + 768), (__int64)ACPIThermalEvent, *(_QWORD *)(v6 + 768)),
        (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'TpcA')) == 0LL) )
  {
    SensorDevice = -1073741670;
    goto LABEL_35;
  }
  Pool2[1] = &ACPIThermalGuidList;
  *(_DWORD *)Pool2 = 1;
  AcpiGetDriverProxyWrappedEndpoint(Pool2 + 2, (__int64)ACPIThermalQueryWmiRegInfo);
  AcpiGetDriverProxyWrappedEndpoint((_QWORD *)(v21 + 24), (__int64)ACPIThermalQueryWmiDataBlock);
  v22 = *(_DEVICE_OBJECT **)(v6 + 768);
  *(_QWORD *)(v6 + 224) = v23;
  SensorDevice = IoWMIRegistrationControl(v22, v24);
  if ( SensorDevice < 0 )
  {
    goto LABEL_35;
  }
  SensorDevice = ACPIThermalGetSensorDevice((_QWORD *)v6);
  if ( SensorDevice < 0 )
  {
    IoWMIRegistrationControl(*(PDEVICE_OBJECT *)(v6 + 768), 2u);
    v25 = *(_QWORD *)(v6 + 8);
    if ( (v25 & 0x200000000000LL) != 0 )
    {
      v16 = *(const char **)(v6 + 608);
      if ( (v25 & 0x400000000000LL) != 0 )
      {
        v5 = *(const char **)(v6 + 616);
      }
    }
    else
    {
      v16 = byte_140073290;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_35;
    }
    v17 = 22;
LABEL_20:
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x15u,
      v17,
      (GUID *)&WPP_d279f2bc80703de7af54b101c3d5140c_Traceguids,
      SensorDevice,
      v6,
      v16,
      v5);
LABEL_35:
    v27 = *(void **)(v11 + 200);
    if ( v27 )
    {
      ObfDereferenceObject(v27);
      *(_QWORD *)(v11 + 200) = 0LL;
    }
    v28 = *(_IRP **)(v11 + 192);
    if ( v28 )
    {
      IoFreeIrp(v28);
      *(_QWORD *)(v11 + 192) = 0LL;
    }
    v29 = *(void **)(v6 + 224);
    if ( v29 )
    {
      ExFreePoolWithTag(v29, 'TpcA');
      *(_QWORD *)(v6 + 224) = 0LL;
    }
    KeSetEvent((PRKEVENT)(v11 + 280), 0, 0);
    goto LABEL_42;
  }
  ACPIThermalAcquireCoolingInterfaces(v6);
  *(_DWORD *)(v6 + 368) = 2;
  v26 = ACPIDeviceInternalDeviceRequest((_QWORD *)v6, 1LL, 0LL, 0LL, 0);
  SensorDevice = 0;
  if ( v26 != 259 )
  {
    SensorDevice = v26;
  }
  ACPIThermalLoopEx(v6, 0x8000000, 0x10000000);
  if ( SensorDevice < 0 )
  {
    goto LABEL_35;
  }
LABEL_42:
  Irp->IoStatus.Status = SensorDevice;
  IofCompleteRequest(Irp, 0);
  return (unsigned int)SensorDevice;
}
