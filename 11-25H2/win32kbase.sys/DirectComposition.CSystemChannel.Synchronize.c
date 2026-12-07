/*
 * XREFs of ?Synchronize@CSystemChannel@DirectComposition@@QEAAJPEAX_N@Z
 * Callers:
 *     ?Synchronize@CConnection@DirectComposition@@QEAAJPEAX_N@Z
 * Callees:
 *     ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 *     ?GetBatchFragment@CApplicationChannel@DirectComposition@@QEAAPEAVCBatch@2@K_N00@Z
 *     ?UseSpace@CBatchSharedMemoryPool@DirectComposition@@QEAAPEAX_K@Z
 */

__int64 __fastcall DirectComposition::CSystemChannel::Synchronize(
        DirectComposition::CSystemChannel *this,
        void *a2,
        char a3)
{
  struct DirectComposition::CBatch *BatchFragment; // r10
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // r10
  __int64 v10; // r11

  BatchFragment = (struct DirectComposition::CBatch *)*((_QWORD *)this + 22);
  if ( !BatchFragment )
  {
    BatchFragment = DirectComposition::CApplicationChannel::GetBatchFragment(this, *((_DWORD *)this + 106) + 1, 0, 0, 1);
    *((_QWORD *)this + 22) = BatchFragment;
  }
  v7 = DirectComposition::CBatchSharedMemoryPool::UseSpace(
         *((DirectComposition::CBatchSharedMemoryPool **)BatchFragment + 17),
         0x1CuLL);
  if ( !v7 )
  {
    return 3221225473LL;
  }
  *(_QWORD *)(v9 + 152) += v10;
  LOBYTE(v8) = 1;
  *(_DWORD *)v7 = v10;
  *(_DWORD *)(v7 + 4) = 283;
  *(_QWORD *)(v7 + 12) = a2;
  *(_BYTE *)(v7 + 20) = a3;
  return DirectComposition::CApplicationChannel::Commit(this, 0LL, v8, 0, 0LL, 0LL, 0LL, 0);
}
