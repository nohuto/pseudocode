/*
 * XREFs of ACPIInternalSendSynchronousIrp
 * Callers:
 *     ACPIBusIrpDeviceUsageNotification
 *     ACPIBusIrpQueryInterface
 *     ACPIFilterQueryBusD3ColdSupport
 *     ACPIInternalGetDeviceCapabilities
 *     ACPIInternalQueryExtendedAddress
 *     ACPIMatchHardwareAddress
 *     ACPIMatchHardwareId
 *     ACPIQueryGedDeviceInterface
 *     AcpiQueryPciBusInterface
 *     ACPIWakeInitializePmeRouting
 *     PcisuppInitializePciRouting
 * Callees:
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ACPIInternalSendSynchronousIrp(_DEVICE_OBJECT *a1, __int64 a2, unsigned __int64 *a3)
{
  _DEVICE_OBJECT *AttachedDeviceReference; // rsi
  PIRP v7; // rax
  _IRP *v8; // rdx
  __int64 v9; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  NTSTATUS Status; // ebx
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-48h]
  _IO_STATUS_BLOCK v14; // [rsp+40h] [rbp-38h] BYREF
  _KEVENT Object; // [rsp+50h] [rbp-28h] BYREF

  memset(&Object, 0, sizeof(Object));
  v14 = 0LL;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  AttachedDeviceReference = IoGetAttachedDeviceReference(a1);
  v7 = IoBuildSynchronousFsdRequest(0x1Bu, AttachedDeviceReference, 0LL, 0, 0LL, &Object, &v14);
  v8 = v7;
  if ( v7 )
  {
    v7->IoStatus.Information = 0LL;
    v7->IoStatus.Status = -1073741637;
    v9 = (__int64)&v7->Tail.Overlay.CurrentStackLocation[-1];
    if ( v9 )
    {
      *(_OWORD *)v9 = *(_OWORD *)a2;
      *(_OWORD *)(v9 + 16) = *(_OWORD *)(a2 + 16);
      *(_OWORD *)(v9 + 32) = *(_OWORD *)(a2 + 32);
      *(_OWORD *)(v9 + 48) = *(_OWORD *)(a2 + 48);
      *(_QWORD *)(v9 + 64) = *(_QWORD *)(a2 + 64);
      CurrentStackLocation = v8->Tail.Overlay.CurrentStackLocation;
      CurrentStackLocation[-1].CompletionRoutine = 0LL;
      CurrentStackLocation[-1].Context = 0LL;
      CurrentStackLocation[-1].Control = 0;
      Status = IofCallDriver(AttachedDeviceReference, v8);
      if ( Status == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
        Status = v14.Status;
      }
      if ( Status >= 0 && a3 )
      {
        *a3 = v14.Information;
      }
    }
    else
    {
      Status = STATUS_INVALID_PARAMETER;
    }
  }
  else
  {
    Status = STATUS_INSUFFICIENT_RESOURCES;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(IoStatusBlock) = Status;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0xCu,
      (LPGUID)&WPP_9e686de552473f0b161fad9208bd891d_Traceguids,
      a1,
      IoStatusBlock);
  }
  ObfDereferenceObject(AttachedDeviceReference);
  return (unsigned int)Status;
}
