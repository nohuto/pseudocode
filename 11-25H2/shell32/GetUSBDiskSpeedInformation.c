/*
 * XREFs of GetUSBDiskSpeedInformation @ 0x180594120
 * Callers:
 *     GetUSB3DiskSpeedDisplayInformation @ 0x180594070 (GetUSB3DiskSpeedDisplayInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     free @ 0x180234088 (free.c)
 *     ?AddDeviceInterface@@YAKPEAXPEBU_GUID@@@Z @ 0x180593A40 (-AddDeviceInterface@@YAKPEAXPEBU_GUID@@@Z.c)
 *     ?GetParentDevice@@YAKPEAXPEAU_DO_DEVINFO_DATA@@1@Z @ 0x180593B7C (-GetParentDevice@@YAKPEAXPEAU_DO_DEVINFO_DATA@@1@Z.c)
 *     ?GetParentHubPortNumber@@YAKPEAXPEAU_DO_DEVINFO_DATA@@PEAG@Z @ 0x180593C30 (-GetParentHubPortNumber@@YAKPEAXPEAU_DO_DEVINFO_DATA@@PEAG@Z.c)
 *     ?GetSymbolicLinkDevice@@YAKPEAXPEBU_GUID@@PEAU_DO_DEVINFO_DATA@@PEAPEAG@Z @ 0x180593CA8 (-GetSymbolicLinkDevice@@YAKPEAXPEBU_GUID@@PEAU_DO_DEVINFO_DATA@@PEAPEAG@Z.c)
 *     ?IsDeviceAHub@@YAKPEAXPEAU_DO_DEVINFO_DATA@@PEAE@Z @ 0x180593DF0 (-IsDeviceAHub@@YAKPEAXPEAU_DO_DEVINFO_DATA@@PEAE@Z.c)
 *     ?FindMatchingDeviceInfoData@@YAKPEAXKPEAU_DO_DEVINFO_DATA@@@Z @ 0x1805944B0 (-FindMatchingDeviceInfoData@@YAKPEAXKPEAU_DO_DEVINFO_DATA@@@Z.c)
 *     ?UsbHelper_GetDeviceSpeed@@YAKPEAGGPEAW4_USB_DEVICE_SPEED@@@Z @ 0x1805949EC (-UsbHelper_GetDeviceSpeed@@YAKPEAGGPEAW4_USB_DEVICE_SPEED@@@Z.c)
 *     ?UsbHelper_GetDeviceSpeedInformation@@YAKPEAGGPEAT_USB_NODE_CONNECTION_INFORMATION_EX_V2_FLAGS@@@Z @ 0x180594ADC (-UsbHelper_GetDeviceSpeedInformation@@YAKPEAGGPEAT_USB_NODE_CONNECTION_INFORMATION_EX_V2_FLAGS@@.c)
 */

__int64 __fastcall GetUSBDiskSpeedInformation(unsigned int a1, __int64 a2)
{
  unsigned __int16 *v4; // rsi
  void *DeviceInfoList; // rax
  void *v6; // rdi
  unsigned int LastError; // ebx
  const struct _GUID *v8; // rdx
  unsigned int SymbolicLinkDevice; // eax
  unsigned __int16 v10; // dx
  char v11; // al
  unsigned __int8 v13[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v14[2]; // [rsp+34h] [rbp-CCh] BYREF
  _USB_DEVICE_SPEED v15; // [rsp+38h] [rbp-C8h] BYREF
  int v16; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned __int16 *v17; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v18; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v19; // [rsp+58h] [rbp-A8h]
  __int128 v20; // [rsp+68h] [rbp-98h]
  __int128 v21; // [rsp+78h] [rbp-88h] BYREF
  __int128 v22; // [rsp+88h] [rbp-78h]
  __int128 v23; // [rsp+98h] [rbp-68h]
  _BYTE v24[48]; // [rsp+A8h] [rbp-58h] BYREF
  _OWORD v25[3]; // [rsp+D8h] [rbp-28h] BYREF

  v13[0] = 0;
  v15 = UsbLowSpeed;
  v16 = 0;
  v14[0] = 0;
  v17 = 0LL;
  v4 = 0LL;
  memset(v25, 0, sizeof(v25));
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  memset(v24, 0, sizeof(v24));
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  DeviceInfoList = (void *)DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  v6 = DeviceInfoList;
  if ( DeviceInfoList == (void *)-1LL )
  {
    LastError = GetLastError();
    goto LABEL_19;
  }
  LastError = AddDeviceInterface(DeviceInfoList, &GUID_DEVINTERFACE_DISK);
  if ( !LastError )
  {
    LastError = AddDeviceInterface(v6, &GUID_DEVINTERFACE_USB_HUB);
    if ( !LastError )
    {
      LastError = FindMatchingDeviceInfoData(v6, a1, (struct _DO_DEVINFO_DATA *)v25);
      if ( !LastError )
      {
        LastError = GetParentDevice(v6, (struct _DO_DEVINFO_DATA *)v25, (struct _DEVPROPKEY *)v24);
        if ( !LastError )
        {
          LastError = GetParentDevice(v6, (struct _DO_DEVINFO_DATA *)v24, (struct _DEVPROPKEY *)&v18);
          if ( !LastError )
          {
            LastError = IsDeviceAHub(v6, (struct _DO_DEVINFO_DATA *)&v18, v13);
            if ( !LastError )
            {
              if ( v13[0] )
              {
                LastError = GetParentHubPortNumber(v6, (struct _DO_DEVINFO_DATA *)v24, v14);
                if ( LastError )
                  goto LABEL_19;
                v21 = v18;
                v22 = v19;
                v23 = v20;
              }
              else
              {
                LastError = GetParentHubPortNumber(v6, (struct _DO_DEVINFO_DATA *)&v18, v14);
                if ( LastError )
                  goto LABEL_19;
                LastError = GetParentDevice(v6, (struct _DO_DEVINFO_DATA *)&v18, (struct _DEVPROPKEY *)&v21);
                if ( LastError )
                  goto LABEL_19;
              }
              SymbolicLinkDevice = GetSymbolicLinkDevice(v6, v8, (struct _DO_DEVINFO_DATA *)&v21, &v17);
              v4 = v17;
              LastError = SymbolicLinkDevice;
              if ( !SymbolicLinkDevice )
              {
                LastError = UsbHelper_GetDeviceSpeed(v17, v14[0], &v15);
                if ( !LastError )
                {
                  v10 = v14[0];
                  *(_DWORD *)(a2 + 4) = v15;
                  LastError = UsbHelper_GetDeviceSpeedInformation(
                                v4,
                                v10,
                                (union _USB_NODE_CONNECTION_INFORMATION_EX_V2_FLAGS *)&v16);
                  if ( !LastError )
                  {
                    v11 = v16;
                    *(_BYTE *)a2 = (v16 & 2) != 0;
                    if ( (v11 & 1) != 0 )
                      *(_DWORD *)(a2 + 4) = 3;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_19:
  free(v4);
  if ( v6 != (void *)-1LL )
    DevObjDestroyDeviceInfoList(v6);
  return LastError;
}
