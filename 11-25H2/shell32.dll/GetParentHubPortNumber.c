/*
 * XREFs of ?GetParentHubPortNumber@@YAKPEAXPEAU_DO_DEVINFO_DATA@@PEAG@Z
 * Callers:
 *     GetUSBDiskSpeedInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall GetParentHubPortNumber(__int64 a1, struct _DO_DEVINFO_DATA *a2, unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  __int64 v6; // [rsp+28h] [rbp-30h]
  __int64 v7; // [rsp+38h] [rbp-20h]
  _DWORD v8[6]; // [rsp+40h] [rbp-18h] BYREF
  int v9; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  LODWORD(v7) = 0;
  LODWORD(v6) = 4;
  v9 = 0;
  v8[0] = 0;
  if ( (unsigned int)DevObjGetDeviceProperty(
                       a1,
                       (__int64)a2,
                       (__int64)&DEVPKEY_Device_Address,
                       (__int64)v8,
                       (__int64)&v9,
                       v6,
                       0LL,
                       v7) )
  {
    *a3 = v9;
  }
  else
  {
    return GetLastError();
  }
  return v3;
}
