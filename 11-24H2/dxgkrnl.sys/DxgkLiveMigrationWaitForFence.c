/*
 * XREFs of DxgkLiveMigrationWaitForFence
 * Callers:
 *     DpiLiveMigrationWaitForFence
 * Callees:
 *     ?LiveMigrationWaitForFence@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_LUID@@_KPEAU_KEVENT@@W4_DXGK_GPUP_MIGRATIONTYPE@@@Z
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkLiveMigrationWaitForFence(
        _QWORD *a1,
        int a2,
        struct _LUID *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6)
{
  __int64 v8; // rbx
  __int64 v10; // [rsp+28h] [rbp-30h]
  ULONG LowPart; // [rsp+30h] [rbp-28h]

  v8 = (int)ADAPTER_RENDER::LiveMigrationWaitForFence(a1[397], a2, a3, a4, a5, a6);
  if ( bTracingEnabled )
  {
    LowPart = a3->LowPart;
    LODWORD(v10) = a3->HighPart;
    VgpuTrace(1LL, v8, a1, L"DxgkLiveMigrationWaitForFence", (wchar_t *)L"LUID: %d %d", v10, LowPart);
    DxgkLogInternalTriageEvent(
      (__int64)a1,
      196626LL,
      0xFFFFFFFFLL,
      L"DxgkLiveMigrationWaitForFence called with status %1",
      v8,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v8;
}
