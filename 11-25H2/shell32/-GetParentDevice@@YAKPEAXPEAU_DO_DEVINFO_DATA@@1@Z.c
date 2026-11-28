/*
 * XREFs of ?GetParentDevice@@YAKPEAXPEAU_DO_DEVINFO_DATA@@1@Z @ 0x180593B7C
 * Callers:
 *     GetUSBDiskSpeedInformation @ 0x180594120 (GetUSBDiskSpeedInformation.c)
 * Callees:
 *     free @ 0x180234088 (free.c)
 *     ?GetDeviceProperty@@YAKPEAXPEAU_DO_DEVINFO_DATA@@AEBU_DEVPROPKEY@@PEAK3PEAPEAE@Z @ 0x180593A88 (-GetDeviceProperty@@YAKPEAXPEAU_DO_DEVINFO_DATA@@AEBU_DEVPROPKEY@@PEAK3PEAPEAE@Z.c)
 */

__int64 __fastcall GetParentDevice(void *a1, struct _DO_DEVINFO_DATA *a2, struct _DEVPROPKEY *a3)
{
  DWORD DeviceProperty; // eax
  void *v6; // rdi
  DWORD LastError; // ebx
  void *v8; // rdx
  unsigned int v10; // [rsp+30h] [rbp-28h] BYREF
  void *Block; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = 0;
  v10 = 0;
  Block = 0LL;
  DeviceProperty = GetDeviceProperty(a1, a2, a3, &v10, &v12, (unsigned __int8 **)&Block);
  v6 = Block;
  LastError = DeviceProperty;
  if ( !DeviceProperty )
  {
    v8 = Block;
    *((_WORD *)Block + ((unsigned __int64)v12 >> 1) - 1) = 0;
    a3->fmtid.Data1 = 48;
    if ( !(unsigned int)DevObjOpenDeviceInfo(a1, v8, 0LL, 0LL, a3) )
      LastError = GetLastError();
  }
  free(v6);
  return LastError;
}
