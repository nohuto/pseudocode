/*
 * XREFs of PciRcecAddDevice @ 0x14006428C
 * Callers:
 *     PciAddDevice @ 0x140086CB0 (PciAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x14000528C (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qD @ 0x14001BA2C (WPP_RECORDER_SF_qD.c)
 *     PciRcecUnlink @ 0x14003047C (PciRcecUnlink.c)
 *     memset @ 0x140034840 (memset.c)
 *     PciRcecInitErrorReporting @ 0x140064594 (PciRcecInitErrorReporting.c)
 *     PciRcecLink @ 0x1400647B0 (PciRcecLink.c)
 *     PciRcecQueryHwInformation @ 0x14006488C (PciRcecQueryHwInformation.c)
 */

__int64 __fastcall PciRcecAddDevice(__int64 a1, __int64 a2, struct _DRIVER_OBJECT *a3, _DEVICE_OBJECT *a4)
{
  int v5; // ebx
  NTSTATUS v7; // eax
  unsigned __int32 v8; // edi
  char *DeviceExtension; // rdi
  PDEVICE_OBJECT v11; // rax
  int v12; // edx
  int HwInformation; // ebx
  int v14; // eax
  _DEVICE_OBJECT *v15; // rcx
  int Default; // eax
  int v17; // edx
  __int64 v18; // [rsp+30h] [rbp-18h]
  PDEVICE_OBJECT SourceDevice; // [rsp+50h] [rbp+8h] BYREF

  v5 = a2;
  if ( !a1 || *(_QWORD *)(a1 + 144) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2, a3);
      LOBYTE(v17) = 2;
      WPP_RECORDER_SF_q(Default, v17, 2, 10, (__int64)&WPP_593d6b76df41336c1c73abbed1c6a53e_Traceguids, (char)a4);
    }
    return 3221225701LL;
  }
  else
  {
    SourceDevice = 0LL;
    v7 = IoCreateDevice(a3, 0x8C8u, 0LL, 0x5Fu, 0, 0, &SourceDevice);
    v8 = v7;
    if ( v7 >= 0 )
    {
      DeviceExtension = (char *)SourceDevice->DeviceExtension;
      memset(DeviceExtension + 4, 0, 0x8C4uLL);
      *(_DWORD *)DeviceExtension = 1382638416;
      *((_QWORD *)DeviceExtension + 4) = SourceDevice;
      *((_QWORD *)DeviceExtension + 6) = a4;
      *((_DWORD *)DeviceExtension + 20) = v5;
      *((_DWORD *)DeviceExtension + 560) = 1;
      KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 275);
      *((_DWORD *)DeviceExtension + 1) = 0;
      *((_DWORD *)DeviceExtension + 2) = 0;
      v11 = IoAttachDeviceToDeviceStack(SourceDevice, a4);
      *((_QWORD *)DeviceExtension + 5) = v11;
      if ( v11 )
      {
        v14 = PciRcecLink(a1, DeviceExtension);
        HwInformation = v14;
        if ( v14 >= 0 )
        {
          HwInformation = PciRcecQueryHwInformation(DeviceExtension);
          if ( HwInformation >= 0 )
          {
            PciRcecInitErrorReporting(DeviceExtension);
            SourceDevice->Flags &= ~0x80u;
            return 0LL;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
          {
            LODWORD(v18) = HwInformation;
            WPP_RECORDER_SF_qD(
              *(_QWORD *)(a1 + 880),
              2u,
              2u,
              0xEu,
              (__int64)&WPP_593d6b76df41336c1c73abbed1c6a53e_Traceguids,
              DeviceExtension,
              v18);
          }
          PciRcecUnlink(DeviceExtension);
        }
        else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          LODWORD(v18) = v14;
          WPP_RECORDER_SF_qD(
            *(_QWORD *)(a1 + 880),
            2u,
            2u,
            0xDu,
            (__int64)&WPP_593d6b76df41336c1c73abbed1c6a53e_Traceguids,
            DeviceExtension,
            v18);
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
        {
          LOBYTE(v12) = 2;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(a1 + 880),
            v12,
            2,
            12,
            (__int64)&WPP_593d6b76df41336c1c73abbed1c6a53e_Traceguids,
            (char)a4);
        }
        HwInformation = -1073741810;
      }
      v15 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 5);
      if ( v15 )
      {
        IoDetachDevice(v15);
        *((_QWORD *)DeviceExtension + 5) = 0LL;
      }
      if ( SourceDevice )
        IoDeleteDevice(SourceDevice);
      return (unsigned int)HwInformation;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      {
        LODWORD(v18) = v7;
        WPP_RECORDER_SF_qD(
          *(_QWORD *)(a1 + 880),
          2u,
          2u,
          0xBu,
          (__int64)&WPP_593d6b76df41336c1c73abbed1c6a53e_Traceguids,
          a4,
          v18);
      }
      return v8;
    }
  }
}
