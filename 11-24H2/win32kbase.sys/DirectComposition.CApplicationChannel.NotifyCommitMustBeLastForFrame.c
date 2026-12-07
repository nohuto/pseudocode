/*
 * XREFs of ?NotifyCommitMustBeLastForFrame@CApplicationChannel@DirectComposition@@QEAAX_N@Z
 * Callers:
 *     ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 *     ?EmitUpdate@CSnapshotMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CVisualSurfaceMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?StartNextFrameNow@CApplicationChannel@DirectComposition@@IEAAXXZ
 */

void __fastcall DirectComposition::CApplicationChannel::NotifyCommitMustBeLastForFrame(
        DirectComposition::CApplicationChannel *this,
        char a2)
{
  char v2; // al

  v2 = *((_BYTE *)this + 264) | 0x10;
  *((_BYTE *)this + 264) = v2;
  if ( a2 )
  {
    *((_BYTE *)this + 264) = v2 | 0x20;
    DirectComposition::CApplicationChannel::StartNextFrameNow(this);
  }
}
