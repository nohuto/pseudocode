/*
 * XREFs of ?GetParentHubPortNumber@@YAKPEAXPEAU_DO_DEVINFO_DATA@@PEAG@Z @ 0x180583680
 * Callers:
 *     GetUSBDiskSpeedInformation @ 0x180583B70 (GetUSBDiskSpeedInformation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetParentHubPortNumber(void *a1, struct _DO_DEVINFO_DATA *a2, unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  _DWORD v6[6]; // [rsp+40h] [rbp-18h] BYREF
  int v7; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  v7 = 0;
  v6[0] = 0;
  if ( (unsigned int)DevObjGetDeviceProperty(a1, a2, &DEVPKEY_Device_Address, v6, &v7, 4, 0LL, 0) )
    *a3 = v7;
  else
    return GetLastError();
  return v3;
}
