/*
 * XREFs of ?IsDeviceAHub@@YAKPEAXPEAU_DO_DEVINFO_DATA@@PEAE@Z @ 0x180583840
 * Callers:
 *     GetUSBDiskSpeedInformation @ 0x180583B70 (GetUSBDiskSpeedInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall IsDeviceAHub(void *a1, struct _DO_DEVINFO_DATA *a2, unsigned __int8 *a3)
{
  unsigned int v4; // ebx
  unsigned __int8 v5; // al
  _OWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF

  memset(v7, 0, sizeof(v7));
  LODWORD(v7[0]) = 32;
  v4 = 0;
  if ( (unsigned int)DevObjEnumDeviceInterfaces(a1, a2, &GUID_DEVINTERFACE_USB_HUB, 0LL, v7) )
  {
    v5 = 1;
    goto LABEL_6;
  }
  if ( GetLastError() == 259 )
  {
    v5 = 0;
LABEL_6:
    *a3 = v5;
    return v4;
  }
  return GetLastError();
}
