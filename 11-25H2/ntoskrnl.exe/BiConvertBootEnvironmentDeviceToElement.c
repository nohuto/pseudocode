/*
 * XREFs of BiConvertBootEnvironmentDeviceToElement
 * Callers:
 *     BiConvertRegistryDataToElement
 * Callees:
 *     BiConvertBootEnvironmentDeviceToNt
 *     BiConvertBootEnvironmentDeviceToQualifiedPartition
 *     BiConvertBootEnvironmentDeviceToUnknown
 */

__int64 __fastcall BiConvertBootEnvironmentDeviceToElement(int *a1, int a2, char a3, PVOID *a4, _DWORD *a5)
{
  if ( (a3 & 1) != 0 )
  {
    return BiConvertBootEnvironmentDeviceToQualifiedPartition((__int64)a1, a4, a5);
  }
  if ( (a3 & 2) != 0 )
  {
    return BiConvertBootEnvironmentDeviceToUnknown(a1, a4, a5);
  }
  return BiConvertBootEnvironmentDeviceToNt(a1, a2, a3, a4, a5);
}
