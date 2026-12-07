/*
 * XREFs of DxgkDdiQueryVirtualFunctionLuid
 * Callers:
 *     ?DpiQueryVirtualFunctionLuid@@YAJPEAXGPEAU_LUID@@@Z
 *     DpiMitigatedRangeUpdate
 * Callees:
 *     ?QueryVirtualFunctionLuid@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_QUERYVIRTUALFUNCTIONLUID@@@Z
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 */

__int64 __fastcall DxgkDdiQueryVirtualFunctionLuid(_QWORD *a1, int a2, unsigned int a3, __int64 a4)
{
  __int64 v6; // rcx
  unsigned int VirtualFunctionLuid; // ebx
  unsigned int v9; // [rsp+28h] [rbp-20h]
  unsigned int v10[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+38h] [rbp-10h]

  v10[1] = 0;
  v10[0] = a3;
  v6 = a1[397];
  v11 = a4;
  VirtualFunctionLuid = ADAPTER_RENDER::QueryVirtualFunctionLuid(v6, a2, v10);
  if ( bTracingEnabled )
  {
    v9 = a3;
    VgpuTrace(1LL, VirtualFunctionLuid, a1, L"DxgkDdiQueryVirtualFunctionLuid", (wchar_t *)L"%d", v9);
  }
  return VirtualFunctionLuid;
}
