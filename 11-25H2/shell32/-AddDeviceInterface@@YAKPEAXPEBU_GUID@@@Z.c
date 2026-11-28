/*
 * XREFs of ?AddDeviceInterface@@YAKPEAXPEBU_GUID@@@Z @ 0x180593A40
 * Callers:
 *     GetUSBDiskSpeedInformation @ 0x180594120 (GetUSBDiskSpeedInformation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AddDeviceInterface(void *a1, const struct _GUID *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)DevObjGetClassDevs(a1, a2, 0LL, 18LL, 0LL, 0LL) )
    return GetLastError();
  return v2;
}
