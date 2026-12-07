/*
 * XREFs of DxgkDdiEndLiveMigration
 * Callers:
 *     DpiFdoDispatchIoctl
 * Callees:
 *     ?EndLiveMigration@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_LUID@@@Z
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkDdiEndLiveMigration(_QWORD *a1, int a2, struct _LUID *a3)
{
  __int64 v5; // rbx
  LONG HighPart; // [rsp+28h] [rbp-30h]
  ULONG LowPart; // [rsp+30h] [rbp-28h]

  v5 = (int)ADAPTER_RENDER::EndLiveMigration(a1[397], a2, a3);
  if ( bTracingEnabled )
  {
    LowPart = a3->LowPart;
    HighPart = a3->HighPart;
    VgpuTrace(1LL, v5, a1, L"DxgkDdiEndLiveMigration", (wchar_t *)L"LUID: %d %d", HighPart, LowPart);
    DxgkLogInternalTriageEvent(
      (__int64)a1,
      196620LL,
      0xFFFFFFFFLL,
      L"EndLiveMigration called with status %1",
      v5,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v5;
}
