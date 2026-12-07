/*
 * XREFs of ?AddDeviceInterface@@YAKPEAXPEBU_GUID@@@Z
 * Callers:
 *     GetUSBDiskSpeedInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall AddDeviceInterface(__int64 a1, const struct _GUID *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)DevObjGetClassDevs(a1, (__int64)a2, 0LL, 18LL, 0LL, 0LL) )
  {
    return GetLastError();
  }
  return v2;
}
