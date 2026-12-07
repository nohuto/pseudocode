/*
 * XREFs of ?DpiIovUpdateInterruptMapping@@YAJPEAXU_LUID@@KPEAU_FIOV_MSI@@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?DpiGetVirtualGpuType@@YA?AW4DXG_VIRTUAL_GPU_TYPE@@PEAXPEAPEAU_DEVICE_OBJECT@@@Z
 *     DxgkUpdateInterruptMappings
 */

__int64 __fastcall DpiIovUpdateInterruptMapping(
        _DWORD *a1,
        struct _LUID a2,
        unsigned int a3,
        struct _FIOV_MSI *a4,
        struct _FIOV_MSI *a5)
{
  int VirtualGpuType; // ebp
  unsigned int updated; // ebx
  void *v10; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v11[16]; // [rsp+38h] [rbp-40h] BYREF
  void *v12; // [rsp+48h] [rbp-30h]
  int v13; // [rsp+58h] [rbp-20h]
  struct _LUID v14; // [rsp+88h] [rbp+10h] BYREF

  v14 = a2;
  v10 = 0LL;
  VirtualGpuType = DpiGetVirtualGpuType(a1, &v10);
  CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v11, (__int64)v10, 0LL, 1, 0, 0);
  updated = v13;
  if ( v13 >= 0 )
  {
    updated = DxgkUpdateInterruptMappings(v12, VirtualGpuType, &v14, a3, (__int64)a4, (__int64)a5);
  }
  CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v11);
  return updated;
}
