/*
 * XREFs of DpiIovGetMmioRanges
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?DpiGetVirtualGpuType@@YA?AW4DXG_VIRTUAL_GPU_TYPE@@PEAXPEAPEAU_DEVICE_OBJECT@@@Z
 *     DxgkDdiGetMmioRanges
 *     DxgkDdiQueryVirtualFunctionIndexByLuid
 */

__int64 __fastcall DpiIovGetMmioRanges(
        _DWORD *a1,
        struct _LUID a2,
        unsigned __int16 a3,
        unsigned __int64 a4,
        __int64 a5)
{
  unsigned int v5; // r14d
  int VirtualGpuType; // edi
  int MmioRanges; // ebx
  unsigned __int16 v10; // [rsp+38h] [rbp-21h] BYREF
  void *v11; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v12[4]; // [rsp+48h] [rbp-11h] BYREF
  __int64 v13; // [rsp+58h] [rbp-1h]
  _BYTE v14[8]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v15; // [rsp+68h] [rbp+Fh]
  void *v16; // [rsp+70h] [rbp+17h]
  int v17; // [rsp+80h] [rbp+27h]
  struct _LUID v18; // [rsp+C0h] [rbp+67h] BYREF

  v18 = a2;
  v5 = a3;
  v11 = 0LL;
  VirtualGpuType = DpiGetVirtualGpuType(a1, &v11);
  CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v14, (__int64)v11, 0LL, 1, 0, 0);
  MmioRanges = v17;
  if ( v17 >= 0 )
  {
    if ( *(_QWORD *)(v15 + 5400) )
    {
      v10 = 0;
      MmioRanges = DxgkDdiQueryVirtualFunctionIndexByLuid(v16, VirtualGpuType, &v18, &v10);
      if ( MmioRanges >= 0 )
      {
        v12[3] = 0;
        v13 = a5;
        v12[2] = a4 / 0x18;
        v12[1] = v5;
        v12[0] = v10;
        MmioRanges = DxgkDdiGetMmioRanges(v16, VirtualGpuType, v12);
      }
    }
    else
    {
      MmioRanges = -1073741811;
    }
  }
  CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v14);
  return (unsigned int)MmioRanges;
}
