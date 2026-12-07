/*
 * XREFs of ?UpdateMonitorDevicesOnGraphicsDevice@EnsureMonitorDevices@@AEAAXPEAUtagGRAPHICS_DEVICE@@@Z
 * Callers:
 *     ?DrvGetPreferredMode@@YAJPEAU_devicemodeW@@PEAUtagGRAPHICS_DEVICE@@@Z
 *     DrvCreatePhysicalMonitorObjects
 *     DrvEnumDisplayDevices
 *     DrvGetMonitorPhysicalDimensions
 *     DrvGetSuggestedPhysicalMonitorArraySize
 *     DrvPVPGetFirstActiveMonitor
 *     DrvSetMonitorBrightness
 *     DrvSetMonitorsDimState
 *     DrvUpdateDisplayDriverParameters
 *     PruneModesByDisplayDeviceCaps
 * Callees:
 *     UserRemoteConnectedSessionUsingXddm
 */

void __fastcall EnsureMonitorDevices::UpdateMonitorDevicesOnGraphicsDevice(
        EnsureMonitorDevices *this,
        struct tagGRAPHICS_DEVICE *a2)
{
  __int64 *OutputBuffer; // rsi
  void *v4; // rcx
  _DEVICE_OBJECT *v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  PIRP v10; // r14
  __int64 v11; // rcx
  NTSTATUS Status; // eax
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  OutputBuffer = (__int64 *)((char *)this + 16);
  v4 = (void *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
    *OutputBuffer = 0LL;
  }
  *((_DWORD *)this + 2) = 0;
  v6 = (_DEVICE_OBJECT *)*((_QWORD *)a2 + 17);
  if ( v6 )
  {
    IoStatusBlock = 0LL;
    memset(&Event, 0, sizeof(Event));
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v10 = IoBuildDeviceIoControlRequest(0x23201Bu, v6, 0LL, 0, OutputBuffer, 8u, 1u, &Event, &IoStatusBlock);
    if ( v10 )
    {
      if ( (unsigned int)UserRemoteConnectedSessionUsingXddm(v8, v7, v9) )
      {
        CurrentStackLocation = v10->Tail.Overlay.CurrentStackLocation;
        CurrentStackLocation[-1].FileObject = *(PFILE_OBJECT *)(*(_QWORD *)(W32GetSessionState(v11) + 88) + 2864LL);
      }
      Status = IofCallDriver(v6, v10);
      if ( Status == STATUS_PENDING )
      {
        while ( KeWaitForSingleObject(&Event, UserRequest, 0, 1u, 0LL) == STATUS_ALERTED )
        {
          ;
        }
        Status = IoStatusBlock.Status;
      }
      if ( Status >= 0 )
      {
        v13 = *OutputBuffer;
        if ( *OutputBuffer )
        {
          v14 = *((unsigned int *)this + 2);
          if ( _bittest((const signed __int32 *)(v13 + 20 * v14), 0x1Du) )
          {
            do
            {
              v15 = (unsigned int)(v14 + 1);
              *((_DWORD *)this + 2) = v15;
              LODWORD(v14) = v14 + 1;
            }
            while ( _bittest((const signed __int32 *)(v13 + 20 * v15), 0x1Du) );
          }
        }
      }
    }
  }
}
