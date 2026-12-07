/*
 * XREFs of PciRcecAddDevice
 * Callers:
 *     PciAddDevice
 * Callees:
 *     memset
 *     PciRcecInitErrorReporting
 *     PciRcecLink
 *     PciRcecQueryHwInformation
 *     PciRcecUnlink
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall PciRcecAddDevice(_IO_REMOVE_LOCK *a1, int a2, _DRIVER_OBJECT *a3, _DEVICE_OBJECT *a4)
{
  NTSTATUS v7; // eax
  unsigned __int32 v8; // edi
  _QWORD *DeviceExtension; // rdi
  PDEVICE_OBJECT v11; // rax
  int HwInformation; // ebx
  NTSTATUS v13; // eax
  _DEVICE_OBJECT *v14; // rcx
  RECORDER_LOG Default; // rax
  __int64 v16; // [rsp+30h] [rbp-18h]
  PDEVICE_OBJECT SourceDevice; // [rsp+50h] [rbp+8h] BYREF

  if ( !a1 || a1[4].Common.RemoveEvent.Header.WaitListHead.Flink )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      WPP_RECORDER_SF_q(Default, 2u, 2u, 0xAu, (LPGUID)&WPP_593d6b76df41336c1c73abbed1c6a53e_Traceguids, a4);
    }
    return 3221225701LL;
  }
  else
  {
    SourceDevice = 0LL;
    v7 = IoCreateDevice(a3, 0x8C8u, 0LL, FILE_DEVICE_EVENT_COLLECTOR, 0, 0, &SourceDevice);
    v8 = v7;
    if ( v7 >= 0 )
    {
      DeviceExtension = SourceDevice->DeviceExtension;
      memset((char *)DeviceExtension + 4, 0, 0x8C4uLL);
      *(_DWORD *)DeviceExtension = 1382638416;
      DeviceExtension[4] = SourceDevice;
      DeviceExtension[6] = a4;
      *((_DWORD *)DeviceExtension + 20) = a2;
      *((_DWORD *)DeviceExtension + 560) = 1;
      KeInitializeSpinLock(DeviceExtension + 275);
      *((_DWORD *)DeviceExtension + 1) = 0;
      *((_DWORD *)DeviceExtension + 2) = 0;
      v11 = IoAttachDeviceToDeviceStack(SourceDevice, a4);
      DeviceExtension[5] = v11;
      if ( v11 )
      {
        v13 = PciRcecLink(a1, DeviceExtension);
        HwInformation = v13;
        if ( v13 >= 0 )
        {
          HwInformation = PciRcecQueryHwInformation((__int64)DeviceExtension);
          if ( HwInformation >= 0 )
          {
            PciRcecInitErrorReporting((__int64)DeviceExtension);
            SourceDevice->Flags &= ~0x80u;
            return 0LL;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          {
            LODWORD(v16) = HwInformation;
            WPP_RECORDER_SF_qD(
              a1[27].Common.RemoveEvent.Header.WaitListHead.Flink,
              2u,
              2u,
              0xEu,
              (LPGUID)&WPP_593d6b76df41336c1c73abbed1c6a53e_Traceguids,
              DeviceExtension,
              v16);
          }
          PciRcecUnlink(DeviceExtension);
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          LODWORD(v16) = v13;
          WPP_RECORDER_SF_qD(
            a1[27].Common.RemoveEvent.Header.WaitListHead.Flink,
            2u,
            2u,
            0xDu,
            (LPGUID)&WPP_593d6b76df41336c1c73abbed1c6a53e_Traceguids,
            DeviceExtension,
            v16);
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          WPP_RECORDER_SF_q(
            a1[27].Common.RemoveEvent.Header.WaitListHead.Flink,
            2u,
            2u,
            0xCu,
            (LPGUID)&WPP_593d6b76df41336c1c73abbed1c6a53e_Traceguids,
            a4);
        }
        HwInformation = -1073741810;
      }
      v14 = (_DEVICE_OBJECT *)DeviceExtension[5];
      if ( v14 )
      {
        IoDetachDevice(v14);
        DeviceExtension[5] = 0LL;
      }
      if ( SourceDevice )
      {
        IoDeleteDevice(SourceDevice);
      }
      return (unsigned int)HwInformation;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        LODWORD(v16) = v7;
        WPP_RECORDER_SF_qD(
          a1[27].Common.RemoveEvent.Header.WaitListHead.Flink,
          2u,
          2u,
          0xBu,
          (LPGUID)&WPP_593d6b76df41336c1c73abbed1c6a53e_Traceguids,
          a4,
          v16);
      }
      return v8;
    }
  }
}
