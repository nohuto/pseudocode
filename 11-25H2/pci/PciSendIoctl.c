/*
 * XREFs of PciSendIoctl @ 0x14007D578
 * Callers:
 *     PciGetHPXParameters @ 0x140019DAC (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x14001CD00 (PciGetHPPParameters.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x140050004 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciSlotPresentInParentMethod @ 0x1400563C4 (PciSlotPresentInParentMethod.c)
 *     PciPtmControlInterface_QueryTimeSource @ 0x140064120 (PciPtmControlInterface_QueryTimeSource.c)
 *     PciIsExternalFacingPort @ 0x140067994 (PciIsExternalFacingPort.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x14007D0D8 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciEvaluateDsdForPropertyEx @ 0x14007D320 (PciEvaluateDsdForPropertyEx.c)
 *     PciIsHotplugInD3Supported @ 0x140083674 (PciIsHotplugInD3Supported.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciSendIoctl(
        PDEVICE_OBJECT DeviceObject,
        ULONG IoControlCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  _DEVICE_OBJECT *AttachedDeviceReference; // rax
  _DEVICE_OBJECT *v11; // rdi
  unsigned __int32 Status; // ebx
  _IRP *v13; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Object; // [rsp+60h] [rbp-28h] BYREF

  memset(&Object, 0, sizeof(Object));
  IoStatusBlock = 0LL;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
  v11 = AttachedDeviceReference;
  if ( AttachedDeviceReference )
  {
    v13 = IoBuildDeviceIoControlRequest(
            IoControlCode,
            AttachedDeviceReference,
            InputBuffer,
            InputBufferLength,
            OutputBuffer,
            OutputBufferLength,
            0,
            &Object,
            &IoStatusBlock);
    if ( v13 )
    {
      Status = IofCallDriver(v11, v13);
      if ( Status == 259 )
      {
        KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
    }
    else
    {
      Status = -1073741670;
    }
    ObfDereferenceObject(v11);
  }
  else
  {
    return (unsigned __int32)-1073741811;
  }
  return Status;
}
