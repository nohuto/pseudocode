/*
 * XREFs of ACPIBusIrpDeviceEnumerated
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIDispatchForwardIrp
 *     AcpiGetDriverProxyEndpoint
 *     ACPIInternalGetDeviceExtension
 *     ACPIIrpSetPagableCompletionRoutineAndForward
 *     ACPIQueryCacheCoherencyAttribute
 *     ACPIQueryDeviceBiosNameEx
 *     AcpiQueryPciDeviceChassisLabel
 *     ACPIQueryPhysicalDeviceLocation
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIBusIrpDeviceEnumerated(PDEVICE_OBJECT DeviceObject, _IRP *a2)
{
  char v2; // di
  unsigned __int8 MinorFunction; // r13
  __int64 DeviceExtension; // rax
  const char *v7; // rbp
  ULONG_PTR v8; // rbx
  const signed __int64 *v9; // r14
  int v10; // esi
  __int64 v11; // rcx
  char *v12; // rax
  const char *v13; // r8
  char *IrpText; // rax
  const char *v16; // r8
  char v17; // r10
  const char *v18; // r11
  __int64 v19; // rcx
  char *v20; // rax
  const char *v21; // r8
  const char *v22; // r10
  __int64 v23; // r9
  __int64 v24; // rcx
  char *v25; // rax
  const char *v26; // r8
  UNICODE_STRING Data; // [rsp+60h] [rbp-38h] BYREF
  __int64 v28; // [rsp+A8h] [rbp+10h] BYREF

  v2 = 0;
  Data = 0LL;
  v28 = 0LL;
  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)DeviceObject);
  v7 = byte_1400753D8;
  v8 = DeviceExtension;
  v9 = (const signed __int64 *)(DeviceExtension + 8);
  if ( !DeviceExtension )
  {
    v10 = -1073741823;
    goto LABEL_3;
  }
  ACPIQueryPhysicalDeviceLocation(DeviceExtension);
  if ( !_bittest64(v9, 0x33u) && (int)ACPIQueryDeviceBiosNameEx(*(_QWORD *)(v8 + 768), 1, &Data) >= 0 && Data.Buffer )
  {
    IoSetDevicePropertyData(
      *(PDEVICE_OBJECT *)(v8 + 784),
      &DEVPKEY_Device_BiosDeviceName,
      0,
      0,
      0x12u,
      Data.Length + 2,
      Data.Buffer);
    ExFreePoolWithTag(Data.Buffer, 'SpcA');
  }
  if ( (*v9 & 0x102000000LL) != 0
    && (int)AcpiQueryPciDeviceChassisLabel(v8) < 0
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(*v9, 0x19u);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      5u,
      0x1Au,
      (LPGUID)&WPP_8cdc3461262e3bc90d1da38d947f0571_Traceguids,
      (char)a2,
      IrpText,
      v17,
      v8,
      v18,
      v16);
  }
  if ( *(_QWORD *)(v8 + 792) == RootDeviceExtension )
  {
    v10 = ACPIQueryCacheCoherencyAttribute(v8);
    if ( v10 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = ACPIDebugGetIrpText(v19, 0x19u);
      WPP_RECORDER_SF_qsLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        5u,
        0x1Bu,
        (LPGUID)&WPP_8cdc3461262e3bc90d1da38d947f0571_Traceguids,
        (char)a2,
        v20,
        v10,
        v8,
        v22,
        v21);
    }
  }
  else
  {
    v10 = 0;
  }
  if ( (*v9 & 0x40) != 0 )
  {
    AcpiGetDriverProxyEndpoint(&v28, (__int64)&ACPIFilterIrpDeviceEnumeratedCompletion);
    v10 = ACPIIrpSetPagableCompletionRoutineAndForward(DeviceObject, a2, v28, v23, 1, 0, 0);
    if ( v10 < 0 )
    {
      if ( (*v9 & 0x200000000000LL) != 0 )
      {
        v7 = *(const char **)(v8 + 608);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v25 = ACPIDebugGetIrpText(v24, 0x19u);
        WPP_RECORDER_SF_qsLqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          5u,
          0x1Cu,
          (LPGUID)&WPP_8cdc3461262e3bc90d1da38d947f0571_Traceguids,
          (char)a2,
          v25,
          v10,
          v8,
          v7,
          v26);
      }
    }
    return (unsigned int)v10;
  }
  if ( (*v9 & 0x10) == 0 )
  {
LABEL_3:
    a2->IoStatus.Status = v10;
    IofCompleteRequest(a2, 0);
    if ( v8 )
    {
      v2 = v8;
      if ( (*v9 & 0x200000000000LL) != 0 )
      {
        v7 = *(const char **)(v8 + 608);
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = ACPIDebugGetIrpText(v11, MinorFunction);
      WPP_RECORDER_SF_qsLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        5u,
        0x1Du,
        (LPGUID)&WPP_8cdc3461262e3bc90d1da38d947f0571_Traceguids,
        (char)a2,
        v12,
        v10,
        v2,
        v7,
        v13);
    }
    return (unsigned int)v10;
  }
  return ACPIDispatchForwardIrp((ULONG_PTR)DeviceObject, a2);
}
