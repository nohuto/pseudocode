/*
 * XREFs of ?DpiDdiQueryPhysicalFunctionLuid@@YAJPEAXPEAU_LUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?DpiGetVirtualGpuType@@YA?AW4DXG_VIRTUAL_GPU_TYPE@@PEAXPEAPEAU_DEVICE_OBJECT@@@Z
 *     DxgkDdiQueryPhysicalFunctionLuid
 */

__int64 __fastcall DpiDdiQueryPhysicalFunctionLuid(_DWORD *a1, struct _LUID *a2)
{
  int VirtualGpuType; // esi
  unsigned int v4; // ebx
  _BYTE v6[16]; // [rsp+30h] [rbp-38h] BYREF
  void *v7; // [rsp+40h] [rbp-28h]
  int v8; // [rsp+50h] [rbp-18h]
  void *v9; // [rsp+80h] [rbp+18h] BYREF

  v9 = 0LL;
  VirtualGpuType = DpiGetVirtualGpuType(a1, &v9);
  CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v6, (__int64)v9, 0LL, 1, 0, 0);
  v4 = v8;
  if ( v8 >= 0 )
  {
    DxgkDdiQueryPhysicalFunctionLuid((char *)v7, VirtualGpuType, a2);
    v4 = 0;
  }
  CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v6);
  return v4;
}
