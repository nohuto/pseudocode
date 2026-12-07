/*
 * XREFs of ACPIDockIrpRemoveDevice
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIGet
 *     ACPIInitDereferenceDeviceExtensionUnlocked
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIDockIrpRemoveDevice(PDEVICE_OBJECT DeviceObject, _IRP *a2)
{
  __int64 DeviceExtension; // rdi
  unsigned int v5; // ebx
  unsigned __int8 MinorFunction; // r14
  __int64 *v8; // rbx
  __int64 v9; // rcx
  char *IrpText; // rax
  const char *v11; // r8
  const char *v12; // r10
  KIRQL v13; // al
  __int64 v14; // [rsp+A8h] [rbp+10h] BYREF

  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)DeviceObject);
  v14 = 0LL;
  if ( (*(_QWORD *)(DeviceExtension + 8) & 0x2000000000002LL) == 0 )
  {
    a2->IoStatus.Status = 0;
    v5 = 0;
LABEL_5:
    IofCompleteRequest(a2, 0);
    return v5;
  }
  if ( *(_DWORD *)(DeviceExtension + 368) == 4 )
  {
    v5 = -1073741810;
    a2->IoStatus.Status = -1073741810;
    goto LABEL_5;
  }
  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( *(_DWORD *)(DeviceExtension + 192) == 2 && *(_DWORD *)(DeviceExtension + 200) != 1 )
  {
    v8 = *(__int64 **)(DeviceExtension + 184);
    KdDisableDebugger();
    ACPIGet(v8, 1262699615, 277086210, 0LL, 4, 0LL, 0LL, (__int64)&v14, 0LL);
    KdEnableDebugger();
  }
  *(_DWORD *)(DeviceExtension + 200) = 0;
  *(_DWORD *)(DeviceExtension + 368) = 4;
  a2->IoStatus.Status = 0;
  a2->IoStatus.Information = 0LL;
  IofCompleteRequest(a2, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v9, MinorFunction);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x1Au,
      (LPGUID)&WPP_6a0c72af8ad13ec042225ebd05f61004_Traceguids,
      (char)a2,
      IrpText,
      0,
      DeviceExtension,
      v12,
      v11);
  }
  v13 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  *(_QWORD *)(DeviceExtension + 776) = 0LL;
  *(_QWORD *)(DeviceExtension + 784) = 0LL;
  *(_QWORD *)(DeviceExtension + 768) = 0LL;
  _InterlockedAnd64((volatile signed __int64 *)(DeviceExtension + 8), 0xFFFFFFFFFFFFFC00uLL);
  _InterlockedOr64((volatile signed __int64 *)(DeviceExtension + 8), 8uLL);
  _InterlockedOr64((volatile signed __int64 *)(DeviceExtension + 8), 4uLL);
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v13);
  ACPIInitDereferenceDeviceExtensionUnlocked(DeviceExtension);
  IoDeleteDevice(DeviceObject);
  return 0LL;
}
