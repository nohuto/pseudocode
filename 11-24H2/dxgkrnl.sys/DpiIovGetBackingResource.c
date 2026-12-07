/*
 * XREFs of DpiIovGetBackingResource
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?DpiGetVirtualGpuType@@YA?AW4DXG_VIRTUAL_GPU_TYPE@@PEAXPEAPEAU_DEVICE_OBJECT@@@Z
 *     ?GetBackingResource@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_GETBACKINGRESOURCE@@@Z
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DxgkDdiGetResourceForBar
 *     DxgkDdiQueryVirtualFunctionIndexByLuid
 */

__int64 __fastcall DpiIovGetBackingResource(_DWORD *a1, struct _LUID a2, unsigned __int16 a3, __int64 a4, void *a5)
{
  _QWORD *v5; // r14
  int VirtualGpuType; // r15d
  int ResourceForBar; // ebx
  _QWORD *v10; // rsi
  int BackingResource; // eax
  __int64 v13; // [rsp+30h] [rbp-39h]
  int v14; // [rsp+38h] [rbp-31h]
  unsigned int v15; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int16 v16; // [rsp+4Ch] [rbp-1Dh]
  __int16 v17; // [rsp+4Eh] [rbp-1Bh]
  __int64 v18; // [rsp+50h] [rbp-19h]
  __int64 v19; // [rsp+58h] [rbp-11h]
  _BYTE v20[8]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v21; // [rsp+68h] [rbp-1h]
  void *v22; // [rsp+70h] [rbp+7h]
  int v23; // [rsp+80h] [rbp+17h]
  struct _LUID v24; // [rsp+D0h] [rbp+67h] BYREF

  v24 = a2;
  v5 = a5;
  a5 = 0LL;
  *(_OWORD *)a4 = 0LL;
  *(_DWORD *)(a4 + 16) = 0;
  *v5 = 0LL;
  VirtualGpuType = DpiGetVirtualGpuType(a1, &a5);
  CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v20, (__int64)a5, 0LL, 1, 0, 0);
  ResourceForBar = v23;
  if ( v23 < 0 )
  {
    goto LABEL_12;
  }
  v10 = v22;
  LOWORD(a5) = 0;
  ResourceForBar = DxgkDdiQueryVirtualFunctionIndexByLuid(v22, VirtualGpuType, &v24, &a5);
  if ( ResourceForBar < 0 )
  {
    goto LABEL_12;
  }
  if ( *(_BYTE *)(v21 + 2716) )
  {
    if ( !*(_QWORD *)(v21 + 5384) )
    {
      ResourceForBar = DxgkDdiGetResourceForBar(v10, VirtualGpuType, (unsigned __int16)a5, a3, a4);
      if ( ResourceForBar >= 0 )
      {
        *v5 = *(_QWORD *)(a4 + 4);
        *(_OWORD *)a4 = 0LL;
        *(_DWORD *)(a4 + 16) = 0;
      }
      goto LABEL_12;
    }
  }
  else if ( !*(_QWORD *)(v21 + 5384) )
  {
    goto LABEL_12;
  }
  v15 = (unsigned __int16)a5;
  v17 = 0;
  v19 = 0LL;
  v16 = a3;
  v18 = a4;
  BackingResource = ADAPTER_RENDER::GetBackingResource(v10[397], VirtualGpuType, &v15);
  ResourceForBar = BackingResource;
  if ( bTracingEnabled )
  {
    v14 = v16;
    LODWORD(v13) = v15;
    VgpuTrace(1LL, BackingResource, v10, L"DxgkDdiGetBackingResource", (wchar_t *)L"%d %d", v13, v14);
  }
  if ( ResourceForBar >= 0 )
  {
    *v5 = v19;
  }
LABEL_12:
  CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v20);
  return (unsigned int)ResourceForBar;
}
