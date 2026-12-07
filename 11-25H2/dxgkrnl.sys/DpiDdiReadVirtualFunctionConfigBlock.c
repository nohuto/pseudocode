/*
 * XREFs of ?DpiDdiReadVirtualFunctionConfigBlock@@YAJPEAXGK0K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?DpiGetVirtualGpuType@@YA?AW4DXG_VIRTUAL_GPU_TYPE@@PEAXPEAPEAU_DEVICE_OBJECT@@@Z
 *     DxgkDdiReadVirtualFunctionConfigBlock
 */

__int64 __fastcall DpiDdiReadVirtualFunctionConfigBlock(
        _DWORD *a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        unsigned int a5)
{
  int VirtualGpuType; // r14d
  unsigned int VirtualFunctionConfigBlock; // ebx
  void *v11; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v12[16]; // [rsp+38h] [rbp-40h] BYREF
  void *v13; // [rsp+48h] [rbp-30h]
  int v14; // [rsp+58h] [rbp-20h]

  v11 = 0LL;
  VirtualGpuType = DpiGetVirtualGpuType(a1, &v11);
  CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v12, (__int64)v11, 0LL, 1, 0, 0);
  VirtualFunctionConfigBlock = v14;
  if ( v14 >= 0 )
  {
    VirtualFunctionConfigBlock = DxgkDdiReadVirtualFunctionConfigBlock(v13, VirtualGpuType, a2, a3, a4, a5);
  }
  CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v12);
  return VirtualFunctionConfigBlock;
}
