/*
 * XREFs of ?GetAnimationResource@CAnimationBinding@DirectComposition@@QEAAPEAVCResourceMarshaler@2@XZ
 * Callers:
 *     ?BuildBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K_NAEAVCMilCommandBatchParser@12@PEAII@Z
 *     ?EmitBindingRemovalCommands@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

struct DirectComposition::CResourceMarshaler *__fastcall DirectComposition::CAnimationBinding::GetAnimationResource(
        DirectComposition::CAnimationBinding *this)
{
  return (struct DirectComposition::CResourceMarshaler *)(***((__int64 (__fastcall ****)(_QWORD))this + 3))(*((_QWORD *)this + 3));
}
