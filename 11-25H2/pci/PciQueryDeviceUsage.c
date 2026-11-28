/*
 * XREFs of PciQueryDeviceUsage @ 0x1400561D0
 * Callers:
 *     PciControl_DeviceControl @ 0x140082BC4 (PciControl_DeviceControl.c)
 * Callees:
 *     PciQueryDeviceUsageInTree @ 0x14005406C (PciQueryDeviceUsageInTree.c)
 */

__int64 __fastcall PciQueryDeviceUsage(_QWORD *a1)
{
  int *v2; // rcx
  __int64 v3; // rax
  __int64 result; // rax

  v2 = (int *)a1[3];
  if ( !v2 )
    return 3221225485LL;
  v3 = a1[23];
  if ( *(_DWORD *)(v3 + 16) < 0xCu || *(_DWORD *)(v3 + 8) < 4u )
    return 3221225485LL;
  result = PciQueryDeviceUsageInTree(*v2, v2[1], v2[2], v2);
  if ( (int)result >= 0 )
  {
    a1[7] = 4LL;
    return 0LL;
  }
  return result;
}
