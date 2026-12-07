/*
 * XREFs of ?NotifyBatchDeferred@CBatch@DirectComposition@@QEAAXW4DeferReason@12@_K@Z
 * Callers:
 *     ?GetReadyBatches@CConnection@DirectComposition@@QEAAJ_KPEAPEAVCBatch@2@@Z
 * Callees:
 *     McTemplateK0qpqxxq_EtwWriteTransfer
 */

__int64 __fastcall DirectComposition::CBatch::NotifyBatchDeferred(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( (Microsoft_Windows_Win32kEnableBits & 1) != 0 )
  {
    McTemplateK0qpqxxq_EtwWriteTransfer(
      a1,
      a2,
      a3,
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL),
      a1,
      *(_DWORD *)(a1 + 16),
      *(_QWORD *)(a1 + 56),
      a3,
      a2);
  }
  *(_QWORD *)(a1 + 48) = 0LL;
  result = *(_QWORD *)(a1 + 8);
  *(_BYTE *)(result + 49) = 1;
  return result;
}
