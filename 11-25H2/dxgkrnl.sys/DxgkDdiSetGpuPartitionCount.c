/*
 * XREFs of DxgkDdiSetGpuPartitionCount
 * Callers:
 *     DpiFdoDispatchIoctl
 * Callees:
 *     ?SetGpuPartitionCount@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_SETGPUPARTITIONCOUNT@@E@Z
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkDdiSetGpuPartitionCount(ADAPTER_RENDER **a1, int a2, unsigned int *a3)
{
  __int64 v5; // rbx
  unsigned int v7; // [rsp+28h] [rbp-30h]

  v5 = (int)ADAPTER_RENDER::SetGpuPartitionCount(a1[397], a2, (__int64)a3, 0);
  if ( bTracingEnabled )
  {
    v7 = *a3;
    VgpuTrace(1LL, v5, a1, L"DxgkDdiSetGpuPartitionCount", (wchar_t *)L"%d", v7);
    DxgkLogInternalTriageEvent(
      (__int64)a1,
      0x20000LL,
      0xFFFFFFFFLL,
      L"Setting partition count to %1 returns %2.",
      *a3,
      v5,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v5;
}
