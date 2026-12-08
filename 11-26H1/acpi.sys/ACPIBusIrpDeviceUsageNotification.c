/*
 * XREFs of ACPIBusIrpDeviceUsageNotification
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalSendSynchronousIrp
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIBusIrpDeviceUsageNotification(PDEVICE_OBJECT PhysicalDeviceObject, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  int v5; // esi
  __int64 DeviceExtension; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  _DEVICE_OBJECT *v9; // rcx
  unsigned __int8 Lock; // al
  __int64 v11; // rcx
  char *IrpText; // rax
  const char *v13; // r8
  const char *v14; // r10
  char v15; // r11

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = 0;
  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)PhysicalDeviceObject);
  v7 = DeviceExtension;
  if ( CurrentStackLocation->Parameters.Create.Options == 5 )
  {
    if ( !CurrentStackLocation->Parameters.SetLock.Lock && (*(_DWORD *)(DeviceExtension + 1008) & 0x40000) != 0 )
    {
      v5 = -1073741811;
      goto LABEL_26;
    }
LABEL_9:
    Lock = CurrentStackLocation->Parameters.SetLock.Lock;
    if ( CurrentStackLocation->Parameters.Create.Options == 2 )
    {
      if ( Lock )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 736));
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 736));
      }
    }
    if ( CurrentStackLocation->Parameters.Create.Options == 1 )
    {
      if ( CurrentStackLocation->Parameters.SetLock.Lock )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 740));
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 740));
      }
    }
    if ( CurrentStackLocation->Parameters.Create.Options == 3 )
    {
      if ( CurrentStackLocation->Parameters.SetLock.Lock )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 744));
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v7 + 744));
      }
    }
    if ( CurrentStackLocation->Parameters.Create.Options == 5 )
    {
      *(_QWORD *)(v7 + 1008) = (CurrentStackLocation->Parameters.SetLock.Lock != 0 ? 0x40000 : 0) | *(_QWORD *)(v7 + 1008) & 0xFFFFFFFFFFFBFFFFuLL;
    }
    else if ( Lock )
    {
      PhysicalDeviceObject->Flags &= ~0x2000u;
    }
    IoInvalidateDeviceState(PhysicalDeviceObject);
    goto LABEL_26;
  }
  v8 = *(_QWORD *)(DeviceExtension + 792);
  if ( !v8 )
  {
    goto LABEL_9;
  }
  v9 = *(_DEVICE_OBJECT **)(v8 + 768);
  if ( !v9 )
  {
    v5 = -1073741810;
    goto LABEL_26;
  }
  v5 = ACPIInternalSendSynchronousIrp(v9, (__int64)CurrentStackLocation, 0LL);
  if ( v5 >= 0 )
  {
    goto LABEL_9;
  }
LABEL_26:
  a2->IoStatus.Status = v5;
  a2->IoStatus.Information = 0LL;
  IofCompleteRequest(a2, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v11, 0x16u);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x1Eu,
      (LPGUID)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
      (char)a2,
      IrpText,
      v5,
      v15,
      v13,
      v14);
  }
  return (unsigned int)v5;
}
