/*
 * XREFs of ?ReleaseAllReferences@CWindowNodeMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     ?ReleaseAllReferences@CVisualMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 */

void __fastcall DirectComposition::CWindowNodeMarshaler::ReleaseAllReferences(
        DirectComposition::CWindowNodeMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2)
{
  void *v4; // rcx
  void *v5; // rdx
  void *v6; // rdx
  void *v7; // rdx

  v4 = (void *)*((_QWORD *)this + 56);
  if ( v4 )
  {
    DxgkReleaseCompositionObjectReference(v4);
    *((_QWORD *)this + 56) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 57);
  if ( v5 )
  {
    DirectComposition::CApplicationChannel::ReleaseResource(a2, v5);
    *((_QWORD *)this + 57) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 65);
  if ( v6 )
  {
    DirectComposition::CApplicationChannel::ReleaseResource(a2, v6);
    *((_QWORD *)this + 65) = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 66);
  if ( v7 )
  {
    DirectComposition::CApplicationChannel::ReleaseResource(a2, v7);
    *((_QWORD *)this + 66) = 0LL;
  }
  DirectComposition::CVisualMarshaler::ReleaseAllReferences(this, a2);
}
