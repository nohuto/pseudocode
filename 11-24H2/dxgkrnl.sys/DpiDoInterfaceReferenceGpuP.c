/*
 * XREFs of DpiDoInterfaceReferenceGpuP
 * Callers:
 *     DpiFdoHandleQueryFlexibleIovInterface
 *     DpiFdoHandleQueryPartitioningDeviceInterface
 *     DpiFdoHandleQuerySrIovInterface
 * Callees:
 *     ?DpiGetVirtualGpuType@@YA?AW4DXG_VIRTUAL_GPU_TYPE@@PEAXPEAPEAU_DEVICE_OBJECT@@@Z
 */

LONG_PTR __fastcall DpiDoInterfaceReferenceGpuP(_DWORD *a1)
{
  PVOID Object; // [rsp+38h] [rbp+10h] BYREF

  Object = 0LL;
  DpiGetVirtualGpuType(a1, &Object);
  return ObfReferenceObject(Object);
}
