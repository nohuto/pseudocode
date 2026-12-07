/*
 * XREFs of ?StartNextFrameNow@CApplicationChannel@DirectComposition@@IEAAXXZ
 * Callers:
 *     ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 *     ?NotifyCommitMustBeLastForFrame@CApplicationChannel@DirectComposition@@QEAAX_N@Z
 * Callees:
 *     ?AcquireShared@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?StartNextFrameNow@CConnection@DirectComposition@@QEAAXXZ
 */

void __fastcall DirectComposition::CApplicationChannel::StartNextFrameNow(DirectComposition::CApplicationChannel *this)
{
  DirectComposition::CCriticalSection::AcquireShared(*(PERESOURCE *)(*((_QWORD *)this + 5) + 16LL));
  DirectComposition::CConnection::StartNextFrameNow(*((DirectComposition::CConnection **)this + 5));
  ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)this + 5) + 16LL));
  KeLeaveCriticalRegion();
}
