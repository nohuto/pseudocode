/*
 * XREFs of IommuDeviceCreate
 * Callers:
 *     <none>
 * Callees:
 *     HalpIommuCreateDevice
 *     HalpIommuDeleteDevice
 *     HalpIommuFreeDeviceId
 *     IommupCreateDeviceId
 */

__int64 __fastcall IommuDeviceCreate(_QWORD *a1, __int64 *a2, _QWORD *a3)
{
  int DeviceId; // edi
  void *v8; // [rsp+60h] [rbp+18h] BYREF
  __int64 *v9; // [rsp+68h] [rbp+20h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  DeviceId = IommupCreateDeviceId(a1, (__int64)a2, (__int64 *)&v8);
  if ( DeviceId >= 0 )
  {
    DeviceId = HalpIommuCreateDevice(v8, a1, a2, 0, (__int64 *)&v9);
    if ( DeviceId >= 0 )
    {
      *a3 = v9;
      return (unsigned int)DeviceId;
    }
    if ( v9 )
    {
      HalpIommuDeleteDevice(v9);
    }
  }
  if ( v8 )
  {
    HalpIommuFreeDeviceId((__int64)v8);
  }
  return (unsigned int)DeviceId;
}
