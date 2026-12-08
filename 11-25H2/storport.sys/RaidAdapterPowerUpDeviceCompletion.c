/*
 * XREFs of RaidAdapterPowerUpDeviceCompletion
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0zqjdz_EtwWriteTransfer
 *     RaCallMiniportAdapterControl
 *     RaidAdapterPowerUpDeviceCompletionLastStep
 *     RaidAdapterSendPowerToMiniport
 *     RaidAllocatePool
 *     RaidPowerPassToMiniPort
 *     RaMiniportIsFeatureSupported
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaidAdapterPowerUpDeviceCompletion(PDEVICE_OBJECT DeviceObject, PIRP Irp)
{
  char *DeviceExtension; // rbx
  int Status; // edi
  char v6; // al
  int v7; // eax
  __int64 v9; // rcx
  _DWORD *v10; // r9
  __int64 v11; // rcx
  _DWORD *v12; // r9
  __int64 v13; // rcx
  _DWORD *v14; // r9
  __int64 v15; // rcx
  _DWORD *v16; // r9
  __int64 v17; // rcx
  _DWORD *v18; // r9
  __int64 v19; // rcx
  _DWORD *v20; // r9
  __int64 v21; // rcx
  _DWORD *v22; // r9
  __int64 v23; // rcx
  _DWORD *v24; // r9
  __int64 v25; // rcx
  _DWORD *v26; // r9
  _IO_WORKITEM *WorkItem; // rbp
  _QWORD *Pool; // rax
  void *v29; // r14
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // [rsp+28h] [rbp-50h]
  GUID Guid; // [rsp+40h] [rbp-38h] BYREF

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(
      WPP_GLOBAL_Control->Logger,
      0x1Eu,
      (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
      DeviceExtension,
      Irp);
  }
  if ( Irp->PendingReturned )
  {
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  Status = Irp->IoStatus.Status;
  if ( Status < 0 )
  {
    goto LABEL_13;
  }
  if ( (DeviceExtension[624] & 0x20) != 0 )
  {
    goto LABEL_6;
  }
  *(_QWORD *)(DeviceExtension + 668) = 0LL;
  *(_QWORD *)(DeviceExtension + 676) = 0LL;
  *(_QWORD *)(DeviceExtension + 684) = 0LL;
  *(_QWORD *)(DeviceExtension + 692) = 0LL;
  *((_DWORD *)DeviceExtension + 166) = 19;
  if ( RaMiniportIsFeatureSupported((__int64)(DeviceExtension + 376), 2) )
  {
    *v10 = 20;
  }
  if ( RaMiniportIsFeatureSupported(v9, 3) )
  {
    *v12 = 21;
  }
  if ( RaMiniportIsFeatureSupported(v11, 5) )
  {
    *v14 = 22;
  }
  if ( RaMiniportIsFeatureSupported(v13, 6) )
  {
    *v16 = 23;
  }
  if ( RaMiniportIsFeatureSupported(v15, 7) )
  {
    *v18 = 24;
  }
  if ( RaMiniportIsFeatureSupported(v17, 8) )
  {
    *v20 = 25;
  }
  if ( RaMiniportIsFeatureSupported(v19, 9) )
  {
    *v22 = 26;
  }
  if ( RaMiniportIsFeatureSupported(v21, 10) )
  {
    *v24 = 27;
  }
  if ( RaMiniportIsFeatureSupported(v23, 12) )
  {
    *v26 = 28;
  }
  if ( (int)RaCallMiniportAdapterControl(v25, 0LL, (__int64)v26) >= 0 )
  {
    DeviceExtension[624] |= 0x20u;
LABEL_6:
    v6 = DeviceExtension[674];
    goto LABEL_7;
  }
  v6 = 0;
LABEL_7:
  if ( v6 )
  {
    v7 = RaidAdapterSendPowerToMiniport((__int64)DeviceExtension, Irp);
    Status = v7;
    if ( v7 != -2147483631 )
    {
      if ( v7 >= 0 )
      {
LABEL_10:
        RaidAdapterPowerUpDeviceCompletionLastStep(Irp, (__int64)DeviceExtension);
        return 3221225494LL;
      }
LABEL_13:
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
        && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_qqD(
          WPP_GLOBAL_Control->Logger,
          0x1Fu,
          (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
          DeviceExtension,
          Irp,
          Status);
      }
      goto LABEL_10;
    }
    WorkItem = IoAllocateWorkItem(DeviceObject);
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x10uLL, 0x49576152u, DeviceObject);
    v29 = Pool;
    if ( !WorkItem || !Pool )
    {
      Status = -1073741670;
      if ( WorkItem )
      {
        IoFreeWorkItem(WorkItem);
      }
      if ( v29 )
      {
        ExFreePoolWithTag(v29, 'IWaR');
      }
      goto LABEL_13;
    }
    *Pool = WorkItem;
    Pool[1] = Irp;
    IoQueueWorkItem(
      WorkItem,
      (PIO_WORKITEM_ROUTINE)RaidAdapterSendPowerToMiniportWorkItemRoutine,
      NormalWorkQueue,
      Pool);
    if ( StorEtwLoggingEnabled )
    {
      Guid = 0LL;
      IoGetActivityIdIrp(Irp, &Guid);
      if ( (byte_140176516 & 0x40) != 0 )
      {
        McTemplateK0zqjdz_EtwWriteTransfer(
          v31,
          v30,
          &Guid,
          *((const wchar_t **)DeviceExtension + 590),
          *((_DWORD *)DeviceExtension + 14),
          (__int64)(DeviceExtension + 5064),
          17);
      }
    }
  }
  else
  {
    Status = RaidPowerPassToMiniPort(DeviceObject, Irp, (__int64)RaidAdapterDevicePowerUpSrbComplete);
    if ( Status < 0 )
    {
      goto LABEL_13;
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v32) = Status;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x20u,
      (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
      DeviceExtension,
      Irp,
      v32);
  }
  return 3221225494LL;
}
