/*
 * XREFs of ACPIEcRemoveOpRegionHandler
 * Callers:
 *     ACPIEcStopRemoveDeviceCommon
 * Callees:
 *     OSConvertDeviceHandleToNSHANDLE
 *     UnRegisterOperationRegionHandler
 */

__int64 __fastcall ACPIEcRemoveOpRegionHandler(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 *v3; // rax

  v2 = 0;
  v3 = (__int64 *)OSConvertDeviceHandleToNSHANDLE(*(_QWORD *)a1);
  if ( v3 )
  {
    return (unsigned int)UnRegisterOperationRegionHandler(v3, *(__int64 **)(a1 + 80));
  }
  return v2;
}
