/*
 * XREFs of ?DpiDdiQueryProbedBars2@@YAJPEAXGPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInterfaceCallContext@@QEAA@PEAXPEAU_IRP@@EEE@Z
 *     ??1CInterfaceCallContext@@QEAA@XZ
 *     ?DpiGetVirtualGpuType@@YA?AW4DXG_VIRTUAL_GPU_TYPE@@PEAXPEAPEAU_DEVICE_OBJECT@@@Z
 *     DxgkDdiQueryProbedBars
 */

__int64 __fastcall DpiDdiQueryProbedBars2(_DWORD *a1, unsigned __int16 a2, unsigned int *a3)
{
  int VirtualGpuType; // ebp
  unsigned int ProbedBars; // ebx
  _BYTE v8[16]; // [rsp+30h] [rbp-38h] BYREF
  void *v9; // [rsp+40h] [rbp-28h]
  int v10; // [rsp+50h] [rbp-18h]
  void *v11; // [rsp+88h] [rbp+20h] BYREF

  v11 = 0LL;
  VirtualGpuType = DpiGetVirtualGpuType(a1, &v11);
  CInterfaceCallContext::CInterfaceCallContext((CInterfaceCallContext *)v8, (__int64)v11, 0LL, 1, 0, 0);
  ProbedBars = v10;
  if ( v10 >= 0 )
  {
    ProbedBars = DxgkDdiQueryProbedBars(v9, VirtualGpuType, a2, (int *)a3);
  }
  CInterfaceCallContext::~CInterfaceCallContext((CInterfaceCallContext *)v8);
  return ProbedBars;
}
