/*
 * XREFs of ?ReleaseResourceAndOwnership@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 * Callers:
 *     ?ReleaseAllReferences@CDesktopTreeMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleaseAllReferences@CVisualTargetMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 * Callees:
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CApplicationChannel::ReleaseResourceAndOwnership(
        DirectComposition::CApplicationChannel *this,
        DirectComposition::CResourceMarshaler *Buffer)
{
  if ( Buffer )
  {
    (*(void (__fastcall **)(DirectComposition::CResourceMarshaler *, DirectComposition::CApplicationChannel *))(*(_QWORD *)Buffer + 16LL))(
      Buffer,
      this);
  }
  return DirectComposition::CApplicationChannel::ReleaseResource(this, Buffer);
}
