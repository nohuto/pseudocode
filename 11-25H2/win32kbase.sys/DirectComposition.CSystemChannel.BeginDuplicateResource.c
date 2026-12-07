/*
 * XREFs of ?BeginDuplicateResource@CSystemChannel@DirectComposition@@QEAAJVResourceHandle@@I@Z
 * Callers:
 *     ?BeginDuplicateResource@CConnection@DirectComposition@@QEAAJVResourceHandle@@I@Z
 * Callees:
 *     ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 *     ?GetBatchFragment@CApplicationChannel@DirectComposition@@QEAAPEAVCBatch@2@K_N00@Z
 */

__int64 __fastcall DirectComposition::CSystemChannel::BeginDuplicateResource(__int64 a1, int a2, int a3)
{
  struct DirectComposition::CBatch *BatchFragment; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  _DWORD *v10; // rcx

  BatchFragment = *(struct DirectComposition::CBatch **)(a1 + 176);
  if ( !BatchFragment )
  {
    BatchFragment = DirectComposition::CApplicationChannel::GetBatchFragment(
                      (DirectComposition::CApplicationChannel *)a1,
                      *(_DWORD *)(a1 + 424) + 1,
                      0,
                      0,
                      1);
    *(_QWORD *)(a1 + 176) = BatchFragment;
  }
  v7 = *((_QWORD *)BatchFragment + 17);
  v8 = *(_QWORD *)(v7 + 40);
  if ( (unsigned __int64)(4096 - v8) < 0x10 )
  {
    return 3221225495LL;
  }
  v9 = *(_QWORD *)(v7 + 56);
  *(_QWORD *)(v7 + 40) = v8 + 16;
  v10 = (_DWORD *)(v8 + v9);
  if ( !v10 )
  {
    return 3221225495LL;
  }
  *((_QWORD *)BatchFragment + 19) += 16LL;
  *v10 = 16;
  v10[2] = a2;
  v10[3] = a3;
  v10[1] = 38;
  return DirectComposition::CApplicationChannel::Commit(
           (DirectComposition::CApplicationChannel *)a1,
           0LL,
           1,
           0,
           0LL,
           0LL,
           0LL,
           0);
}
