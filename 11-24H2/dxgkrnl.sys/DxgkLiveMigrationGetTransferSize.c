/*
 * XREFs of DxgkLiveMigrationGetTransferSize
 * Callers:
 *     DpiFdoDispatchIoctl
 * Callees:
 *     ?LiveMigrationGetTransferSize@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_LUID@@PEA_K@Z
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkLiveMigrationGetTransferSize(_QWORD *a1, int a2, struct _LUID *a3, __int64 *a4)
{
  __int64 TransferSize; // rbx
  LONG HighPart; // [rsp+28h] [rbp-30h]
  ULONG LowPart; // [rsp+30h] [rbp-28h]

  TransferSize = (int)ADAPTER_RENDER::LiveMigrationGetTransferSize(a1[397], a2, a3, (__int64)a4);
  if ( bTracingEnabled )
  {
    LowPart = a3->LowPart;
    HighPart = a3->HighPart;
    VgpuTrace(1LL, TransferSize, a1, L"DxgkLiveMigrationGetTransferSize", (wchar_t *)L"LUID: %d %d", HighPart, LowPart);
    DxgkLogInternalTriageEvent(
      (__int64)a1,
      196629LL,
      0xFFFFFFFFLL,
      L"DxgkLiveMigrationGetTransferSize called with status %1 and transfer size %2",
      TransferSize,
      *a4,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)TransferSize;
}
