/*
 * XREFs of DrvSetMonitorsDimState
 * Callers:
 *     ?DrvProcessWin32kEscape@@YAJPEAU_D3DKMT_ESCAPE@@@Z
 *     PowerDimMonitor
 *     PowerDimUndimResend
 *     PowerUnDimMonitor
 * Callees:
 *     ?GetMonitorDevice@EnsureMonitorDevices@@QEBAXKAEAUtagVIDEO_MONITOR_DEVICE@@@Z
 *     ?UpdateMonitorDevicesOnGraphicsDevice@EnsureMonitorDevices@@AEAAXPEAUtagGRAPHICS_DEVICE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

void __fastcall DrvSetMonitorsDimState(__int64 a1, __int128 *a2, __int64 a3, __int64 a4)
{
  char v5; // r15
  __int64 i; // rbx
  unsigned int j; // edi
  __int64 v8; // rcx
  __int64 DxgkWin32kInterface; // rax
  PDEVICE_OBJECT AttachedDeviceReference; // rax
  _DEVICE_OBJECT *v11; // rsi
  __int128 v12; // xmm0
  _IRP *v13; // rax
  PDEVICE_OBJECT DeviceObject; // [rsp+50h] [rbp-49h] BYREF
  PVOID Object; // [rsp+58h] [rbp-41h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-39h] BYREF
  int v17; // [rsp+70h] [rbp-29h]
  _BYTE v18[8]; // [rsp+78h] [rbp-21h] BYREF
  unsigned int v19; // [rsp+80h] [rbp-19h]
  PVOID P; // [rsp+88h] [rbp-11h]
  _KEVENT Event; // [rsp+90h] [rbp-9h] BYREF
  _BYTE InputBuffer[20]; // [rsp+A8h] [rbp+Fh] BYREF

  v5 = a1;
  for ( i = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88) + 1096LL); i; i = *(_QWORD *)(i + 128) )
  {
    v19 = 0;
    P = 0LL;
    EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice(
      (EnsureMonitorDevices *)v18,
      (struct tagGRAPHICS_DEVICE *)i);
    for ( j = 0; j < v19; ++j )
    {
      v17 = 0;
      IoStatusBlock = 0LL;
      EnsureMonitorDevices::GetMonitorDevice(
        (EnsureMonitorDevices *)v18,
        j,
        (struct tagVIDEO_MONITOR_DEVICE *)&IoStatusBlock);
      DeviceObject = 0LL;
      Object = 0LL;
      DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v8);
      if ( (*(int (__fastcall **)(__int64, _QWORD, PVOID *, PDEVICE_OBJECT *))(DxgkWin32kInterface + 456))(
             i + 240,
             HIDWORD(IoStatusBlock.Pointer),
             &Object,
             &DeviceObject) >= 0 )
      {
        AttachedDeviceReference = IoGetAttachedDeviceReference(DeviceObject);
        *(_OWORD *)InputBuffer = 0LL;
        v11 = AttachedDeviceReference;
        v12 = *a2;
        InputBuffer[0] = v5;
        *(_OWORD *)&InputBuffer[4] = v12;
        memset(&Event, 0, sizeof(Event));
        IoStatusBlock = 0LL;
        if ( AttachedDeviceReference )
        {
          KeInitializeEvent(&Event, SynchronizationEvent, 0);
          v13 = IoBuildDeviceIoControlRequest(0x2324D7u, v11, InputBuffer, 0x14u, 0LL, 0, 1u, &Event, &IoStatusBlock);
          if ( v13 )
          {
            if ( IofCallDriver(v11, v13) == STATUS_PENDING )
            {
              while ( KeWaitForSingleObject(&Event, UserRequest, 0, 1u, 0LL) == STATUS_ALERTED )
              {
                ;
              }
            }
          }
        }
        ObfDereferenceObject(v11);
        ObfDereferenceObject(Object);
      }
    }
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
    }
  }
}
