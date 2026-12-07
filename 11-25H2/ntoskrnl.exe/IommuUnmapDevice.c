/*
 * XREFs of IommuUnmapDevice
 * Callers:
 *     <none>
 * Callees:
 *     HalpIommuDeleteDevice
 *     IommupUnmapDeviceInternal
 */

__int64 __fastcall IommuUnmapDevice(__int64 *a1, __int64 *a2)
{
  unsigned int v3; // ebx

  v3 = IommupUnmapDeviceInternal(*a1, (__int64)a2);
  HalpIommuDeleteDevice(a2);
  return v3;
}
