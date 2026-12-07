/*
 * XREFs of EtwTraceDCompSyncInfoDereferenceBatchEvent
 * Callers:
 *     ?GetReadyBatches@CConnection@DirectComposition@@QEAAJ_KPEAPEAVCBatch@2@@Z
 * Callees:
 *     McTemplateK0pd_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceDCompSyncInfoDereferenceBatchEvent(__int64 a1, int a2, __int64 a3)
{
  NTSTATUS result; // eax

  if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
  {
    return McTemplateK0pd_EtwWriteTransfer(a1, &DCompSyncInfoDereferenceBatchEvent, a3, a1, a2);
  }
  return result;
}
