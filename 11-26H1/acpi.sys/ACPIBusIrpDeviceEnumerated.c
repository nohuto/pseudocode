/*
 * XREFs of ACPIBusIrpDeviceEnumerated
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIDispatchForwardIrp
 *     AcpiGetDriverProxyWrappedEndpoint
 *     ACPIInternalGetDeviceExtension
 *     ACPIIrpSetPagableCompletionRoutineAndForward
 *     ACPIQueryCacheCoherencyAttribute
 *     ACPIQueryDeviceBiosNameEx
 *     AcpiQueryPciDeviceChassisLabel
 *     ACPIQueryPhysicalDeviceLocation
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIBusIrpDeviceEnumerated(_DEVICE_OBJECT *BugCheckParameter3, _IRP *a2)
{
  unsigned __int8 MinorFunction; // r15
  __int64 DeviceExtension; // rax
  const char *v6; // rdi
  ULONG_PTR v7; // rbx
  int v8; // esi
  __int64 v9; // rcx
  char *v10; // rax
  const char *v11; // r8
  char v12; // r10
  char *IrpText; // rax
  const char *v15; // r8
  const char *v16; // r10
  char v17; // r11
  __int64 v18; // rcx
  char *v19; // rax
  const char *v20; // r8
  const char *v21; // r10
  __int64 v22; // rax
  __int64 v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rax
  char *v26; // rax
  const char *v27; // r8
  PVOID P[2]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v29; // [rsp+A8h] [rbp+10h] BYREF

  v29 = 0LL;
  *(_OWORD *)P = 0LL;
  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)BugCheckParameter3);
  v6 = byte_140073290;
  v7 = DeviceExtension;
  if ( !DeviceExtension )
  {
    v8 = -1073741823;
    goto LABEL_3;
  }
  ACPIQueryPhysicalDeviceLocation(DeviceExtension);
  if ( !_bittest64((const signed __int64 *)(v7 + 8), 0x33u) )
  {
    *(_OWORD *)P = 0LL;
    if ( (int)ACPIQueryDeviceBiosNameEx(*(_QWORD *)(v7 + 768), 1, (UNICODE_STRING *)P) >= 0 )
    {
      if ( P[1] )
      {
        IoSetDevicePropertyData(
          *(PDEVICE_OBJECT *)(v7 + 784),
          &DEVPKEY_Device_BiosDeviceName,
          0,
          0,
          0x12u,
          LOWORD(P[0]) + 2,
          P[1]);
        ExFreePoolWithTag(P[1], 'SpcA');
      }
    }
  }
  if ( (*(_QWORD *)(v7 + 8) & 0x102000000LL) != 0
    && (int)AcpiQueryPciDeviceChassisLabel(v7) < 0
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(*(_QWORD *)(v7 + 8), 0x19u);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      5u,
      0x1Au,
      (LPGUID)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
      (char)a2,
      IrpText,
      v17,
      v7,
      v15,
      v16);
  }
  if ( *(_QWORD *)(v7 + 792) == RootDeviceExtension )
  {
    v8 = ACPIQueryCacheCoherencyAttribute(v7);
    if ( v8 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = ACPIDebugGetIrpText(v18, 0x19u);
      WPP_RECORDER_SF_qsLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        5u,
        0x1Bu,
        (LPGUID)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
        (char)a2,
        v19,
        v8,
        v7,
        v20,
        v21);
    }
  }
  else
  {
    v8 = 0;
  }
  v22 = *(_QWORD *)(v7 + 8);
  if ( (v22 & 0x40) != 0 )
  {
    AcpiGetDriverProxyWrappedEndpoint(&v29, (__int64)&ACPIFilterIrpDeviceEnumeratedCompletion);
    v8 = ACPIIrpSetPagableCompletionRoutineAndForward(BugCheckParameter3, a2, v29, v23, 1, 0, 0);
    if ( v8 < 0 )
    {
      v25 = *(_QWORD *)(v7 + 8);
      if ( (v25 & 0x200000000000LL) != 0 && (v25 & 0x400000000000LL) != 0 )
      {
        v6 = *(const char **)(v7 + 616);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v26 = ACPIDebugGetIrpText(v24, 0x19u);
        WPP_RECORDER_SF_qsLqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          5u,
          0x1Cu,
          (LPGUID)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
          (char)a2,
          v26,
          v8,
          v7,
          v27,
          v6);
      }
    }
    return (unsigned int)v8;
  }
  if ( (v22 & 0x10) == 0 )
  {
LABEL_3:
    a2->IoStatus.Status = v8;
    IofCompleteRequest(a2, 0);
    if ( v7 && (*(_QWORD *)(v7 + 8) & 0x200000000000LL) != 0 )
    {
      v6 = *(const char **)(v7 + 608);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v10 = ACPIDebugGetIrpText(v9, MinorFunction);
      WPP_RECORDER_SF_qsLqss(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        5u,
        0x1Du,
        (LPGUID)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
        (char)a2,
        v10,
        v8,
        v12,
        v6,
        v11);
    }
    return (unsigned int)v8;
  }
  return ACPIDispatchForwardIrp((ULONG_PTR)BugCheckParameter3, a2);
}
