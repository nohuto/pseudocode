/*
 * XREFs of DxgkUpdateInterruptMappings
 * Callers:
 *     ?DpiIovUpdateInterruptMapping@@YAJPEAXU_LUID@@KPEAU_FIOV_MSI@@2@Z
 * Callees:
 *     ?UpdateInterruptMappings@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_LUID@@KPEAU_FIOV_MSI@@2@Z
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkUpdateInterruptMappings(
        _QWORD *a1,
        int a2,
        struct _LUID *a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 updated; // rbx
  __int64 v10; // [rsp+28h] [rbp-30h]
  ULONG LowPart; // [rsp+30h] [rbp-28h]

  updated = (int)ADAPTER_RENDER::UpdateInterruptMappings(a1[397], a2, a3, a4, a5, a6);
  if ( bTracingEnabled )
  {
    LowPart = a3->LowPart;
    LODWORD(v10) = a3->HighPart;
    VgpuTrace(1LL, updated, a1, L"DxgkUpdateInterruptMappings", (wchar_t *)L"LUID: %d %d", v10, LowPart);
    DxgkLogInternalTriageEvent(
      (__int64)a1,
      196630LL,
      0xFFFFFFFFLL,
      L"UpdateInterruptMappings called with status %1",
      updated,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)updated;
}
