/*
 * XREFs of DpiIovGetVirtualizationFlags
 * Callers:
 *     DpiGetVirtualizationFlags
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?DpiGetVirtualGpuType@@YA?AW4DXG_VIRTUAL_GPU_TYPE@@PEAXPEAPEAU_DEVICE_OBJECT@@@Z
 *     __security_check_cookie
 *     DxgkDdiGetVirtualGpuProfile
 *     memset
 */

__int64 __fastcall DpiIovGetVirtualizationFlags(_DWORD *a1, __int64 a2, _DWORD *a3)
{
  int VirtualGpuProfile; // ebx
  int VirtualGpuType; // esi
  void *v7; // [rsp+30h] [rbp-108h] BYREF
  _BYTE v8[16]; // [rsp+38h] [rbp-100h] BYREF
  void *v9; // [rsp+48h] [rbp-F0h]
  int v10; // [rsp+58h] [rbp-E0h]
  unsigned int v11[44]; // [rsp+70h] [rbp-C8h] BYREF

  *a3 = 0;
  if ( a2 )
  {
    VirtualGpuProfile = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1405;
  }
  else
  {
    v7 = 0LL;
    VirtualGpuType = DpiGetVirtualGpuType(a1, &v7);
    CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v8, (__int64)v7, 0LL, 1, 0, 0);
    VirtualGpuProfile = v10;
    if ( v10 >= 0 )
    {
      memset(v11, 0, 0xA8uLL);
      VirtualGpuProfile = DxgkDdiGetVirtualGpuProfile((ADAPTER_RENDER **)v9, VirtualGpuType, v11);
      if ( VirtualGpuProfile >= 0 )
      {
        *a3 = v11[1];
      }
    }
    CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v8);
  }
  return (unsigned int)VirtualGpuProfile;
}
