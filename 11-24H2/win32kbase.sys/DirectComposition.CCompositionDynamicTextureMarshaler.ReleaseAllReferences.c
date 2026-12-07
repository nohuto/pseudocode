/*
 * XREFs of ?ReleaseAllReferences@CCompositionDynamicTextureMarshaler@DirectComposition@@UEAAXPEAVCApplicationChannel@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@?$CMarshaledArray@UD2D_POINT_2F@@$0GHGNEDEE@$0IA@$0CDC@$0CDD@@DirectComposition@@QEAAXXZ
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 */

void __fastcall DirectComposition::CCompositionDynamicTextureMarshaler::ReleaseAllReferences(
        DirectComposition::CCompositionDynamicTextureMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2)
{
  DirectComposition::CResourceMarshaler *v4; // rdx

  DirectComposition::CMarshaledArray<D2D_POINT_2F,1735213892,128,562,563>::Clear((DirectComposition::CCompositionDynamicTextureMarshaler *)((char *)this + 56));
  v4 = (DirectComposition::CResourceMarshaler *)*((_QWORD *)this + 10);
  if ( v4 )
  {
    DirectComposition::CApplicationChannel::ReleaseResource(a2, v4);
    *((_QWORD *)this + 10) = 0LL;
  }
}
