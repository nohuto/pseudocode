/*
 * XREFs of ?CreateBatch@CApplicationChannel@DirectComposition@@QEAAJPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?BuildBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K_NAEAVCMilCommandBatchParser@12@PEAII@Z
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?GetBatchFragment@CApplicationChannel@DirectComposition@@QEAAPEAVCBatch@2@K_N00@Z
 *     ?Initialize@CApplicationChannel@DirectComposition@@IEAAJPEAIPEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall
 *     DirectComposition::Memory::AllocateAndClear_0
 */

__int64 __fastcall DirectComposition::CApplicationChannel::CreateBatch(
        DirectComposition::CApplicationChannel *this,
        struct DirectComposition::CBatch **a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r8
  __int64 v6; // rax

  v4 = 0;
  LOBYTE(v5) = (*(unsigned int (__fastcall **)(DirectComposition::CApplicationChannel *))(*(_QWORD *)this + 8LL))(this) != 2;
  v6 = DirectComposition::Memory::AllocateAndClear_0(0xA0uLL, 1633829700LL, v5);
  if ( v6 )
  {
    *(_QWORD *)(v6 + 8) = this;
    *(_DWORD *)(v6 + 20) = 7;
    *(_QWORD *)(v6 + 120) = &DirectComposition::CBatch::CBatchListProxy::`vftable';
    *(_QWORD *)(v6 + 128) = v6;
    *a2 = (struct DirectComposition::CBatch *)v6;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v4;
}
