/*
 * XREFs of DpiIovGetMmioRangeCount
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?DpiGetVirtualGpuType@@YA?AW4DXG_VIRTUAL_GPU_TYPE@@PEAXPEAPEAU_DEVICE_OBJECT@@@Z
 *     __security_check_cookie
 *     DxgkDdiGetMmioRangeCount
 *     DxgkDdiQueryVirtualFunctionIndexByLuid
 */

__int64 __fastcall DpiIovGetMmioRangeCount(_DWORD *a1, struct _LUID a2, __int64 a3)
{
  int VirtualGpuType; // esi
  int MmioRangeCount; // edi
  __int64 v6; // xmm1_8
  unsigned __int16 v8; // [rsp+30h] [rbp-39h] BYREF
  void *v9; // [rsp+38h] [rbp-31h] BYREF
  struct _LUID v10; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v11[8]; // [rsp+48h] [rbp-21h] BYREF
  __int64 v12; // [rsp+50h] [rbp-19h]
  void *v13; // [rsp+58h] [rbp-11h]
  int v14; // [rsp+68h] [rbp-1h]
  unsigned int v15; // [rsp+78h] [rbp+Fh] BYREF
  __int128 v16; // [rsp+7Ch] [rbp+13h]
  __int64 v17; // [rsp+8Ch] [rbp+23h]

  v10 = a2;
  v9 = 0LL;
  VirtualGpuType = DpiGetVirtualGpuType(a1, &v9);
  CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v11, (__int64)v9, 0LL, 1, 0, 0);
  MmioRangeCount = v14;
  if ( v14 >= 0 )
  {
    if ( *(_QWORD *)(v12 + 5392) )
    {
      v8 = 0;
      MmioRangeCount = DxgkDdiQueryVirtualFunctionIndexByLuid(v13, VirtualGpuType, &v10, &v8);
      if ( MmioRangeCount >= 0 )
      {
        v15 = v8;
        v16 = 0LL;
        v17 = 0LL;
        MmioRangeCount = DxgkDdiGetMmioRangeCount(v13, VirtualGpuType, &v15);
        if ( MmioRangeCount >= 0 )
        {
          v6 = v17;
          *(_OWORD *)a3 = v16;
          *(_QWORD *)(a3 + 16) = v6;
        }
      }
    }
    else
    {
      *(_OWORD *)a3 = 0LL;
      *(_QWORD *)(a3 + 16) = 0LL;
    }
  }
  CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v11);
  return (unsigned int)MmioRangeCount;
}
