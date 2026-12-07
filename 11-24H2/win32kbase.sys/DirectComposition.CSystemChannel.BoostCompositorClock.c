/*
 * XREFs of ?BoostCompositorClock@CSystemChannel@DirectComposition@@QEAAJ_N@Z
 * Callers:
 *     ?BeginFrame@CConnection@DirectComposition@@QEAAJAEBUCOMPOSITION_FRAME_INFO@@PEA_K@Z
 *     ?BoostCompositorClock@CConnection@DirectComposition@@QEAAJH@Z
 *     ?Connect@CConnection@DirectComposition@@QEAAJ_NPEAX@Z
 * Callees:
 *     ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 *     ?GetBatchFragment@CApplicationChannel@DirectComposition@@QEAAPEAVCBatch@2@K_N00@Z
 *     ?UseSpace@CBatchSharedMemoryPool@DirectComposition@@QEAAPEAX_K@Z
 */

__int64 __fastcall DirectComposition::CSystemChannel::BoostCompositorClock(
        DirectComposition::CSystemChannel *this,
        char a2)
{
  struct DirectComposition::CBatch *BatchFragment; // r10
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 v7; // r10
  __int64 v8; // r11

  BatchFragment = (struct DirectComposition::CBatch *)*((_QWORD *)this + 22);
  if ( !BatchFragment )
  {
    BatchFragment = DirectComposition::CApplicationChannel::GetBatchFragment(this, *((_DWORD *)this + 106) + 1, 0, 0, 1);
    *((_QWORD *)this + 22) = BatchFragment;
  }
  v5 = DirectComposition::CBatchSharedMemoryPool::UseSpace(
         *((DirectComposition::CBatchSharedMemoryPool **)BatchFragment + 17),
         0xCuLL);
  if ( !v5 )
  {
    return 3221225473LL;
  }
  *(_QWORD *)(v7 + 152) += v8;
  LOBYTE(v6) = 1;
  *(_DWORD *)v5 = v8;
  *(_DWORD *)(v5 + 4) = 268;
  *(_BYTE *)(v5 + 8) = a2;
  return DirectComposition::CApplicationChannel::Commit(this, 0LL, v6, 0, 0LL, 0LL, 0LL, 0);
}
